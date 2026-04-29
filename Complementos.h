ImVec4 colorTop(255, 0, 0, 255);
ImVec4 colorBottom(0, 0, 0, 255);
ImVec4 boxColor(25 / 255.f, 215 / 255.f, 130 / 255.f, 1.0f);
ImVec4 lineColorTeam(0.0f, 1.0f, 0.0f, 1.0f);
ImVec4 lineColorEnemy(25 / 255.f, 215 / 255.f, 130 / 255.f, 1.0f);
ImVec4 nameColor(1.f, 1.f, 1.f, 1.0f);
ImVec4 distanceColor(25 / 255.f, 215 / 255.f, 130 / 255.f, 1.0f);
ImVec4 bonesColor(25 / 255.f, 215 / 255.f, 130 / 255.f, 1.0f);
ImVec4 fovColor(1.0f, 1.0f, 1.0f, 1.0f);
ImVec4 fovColor2(255, 0, 0, 255);
ImVec4 boxColorFilled = ImVec4(25 / 255.f, 215 / 255.f, 130 / 255.f, 1.0f);
ImVec4 healthcolor = ImVec4(0.0f, 1.0f, 0.f, 1.0f); // Verde neón de la imagen
ImVec4 lowHealthColor = ImVec4(1.0f, 0.0f, 0.f, 1.0f); // Rojo neón de la imagen
static ImVec4 linecolor(1, 0.65f, 0, 1);
static ImVec4 glowcolorfirst(255, 0, 0, 255);
float rgbSpeed = 1.0f;        // Velocidad del Rainbow
float smoothFactor = 0.1f;

int fov2 = 100;

static auto lastCleanTime = std::chrono::steady_clock::now();
std::mutex cacheMutex;  // Protección para acceso concurrente al caché
int entitiesCount = 0;
std::atomic<bool> runningxd2(true);
const size_t MAX_CACHE_SIZE = 11200;  // Tamaño máximo del caché antes de limpieza
//int memoryespbyfenix = 6000;
const std::chrono::seconds CACHE_RESET_INTERVAL(1);

std::unordered_map<uintptr_t, uintptr_t> CacheZ;

enum class AimKey { RightMouseButton, LeftMouseButton, MiddleMouseButton, ShiftKey, ControlKey, AltKey };


static int SelectedGame = 0;

static bool ActiveADB = false;
void* vmPtr = nullptr;

typedef int(__cdecl* PGMPhysReadFunc)(void*, uintptr_t, void*, size_t);
typedef int(__cdecl* PGMPhysSimpleWriteGCPhysFunc)(void*, uintptr_t, void*, size_t);
typedef int(__cdecl* PGMPhysGCPtr2GCPhysFunc)(void*, uintptr_t, uintptr_t*);
typedef void* (__cdecl* VMMGetCpuByIdFunc)(void*, int);

PGMPhysReadFunc ogPhysRead = nullptr;
VMMGetCpuByIdFunc ogCPU = nullptr;
PGMPhysGCPtr2GCPhysFunc ogCast = nullptr;
PGMPhysSimpleWriteGCPhysFunc ogWrite = nullptr;

size_t WriteCallback(void* contents, size_t size, size_t nmemb, std::string* buffer) {
    buffer->append((char*)contents, size * nmemb);
    return size * nmemb;
}

int __cdecl HookedPGMPhysRead(void* pVM, uintptr_t GCPhys, void* pvBuf, size_t cbRead) {
    if (!vmPtr) vmPtr = pVM;
    return ogPhysRead(pVM, GCPhys, pvBuf, cbRead);
}

int zHookWrite(void* pVM, uintptr_t GCPhys, void* pvBuf, size_t cbRead) {
    return ogWrite(pVM, GCPhys, pvBuf, cbRead);
}

int zHookRead(void* pVM, uintptr_t GCPhys, void* pvBuf, size_t cbRead) {
    return ogPhysRead(pVM, GCPhys, pvBuf, cbRead);
}

void* CPU(void* pVM, int cpuId) {
    return ogCPU(pVM, cpuId);
}

int Cast(void* pVCpu, uintptr_t address, uintptr_t* physAddress) {
    return ogCast(pVCpu, address, physAddress);
}

void* pVMAddr = nullptr;
void* cpuAddr = nullptr;
void* pVM = nullptr;

void InitializeZ(void* pVM) {
    pVMAddr = pVM;
    cpuAddr = CPU(pVM, 0);
    CacheZ.clear();
}

static int rgbvelocidad = 10;
static int linexd = 2;

static constexpr uint32_t MAX_CPU = 4U;
std::unordered_map<uintptr_t, uintptr_t> NewCacheZ;
std::unordered_map<uintptr_t, uintptr_t> TempZ;

static constexpr uintptr_t MIN_VALID_ADDRESS = 0x1000;
std::unordered_map<uintptr_t, uintptr_t> fallbackCache;
bool ConvertZ(uintptr_t address, uintptr_t& phys) {
    if (address <= MIN_VALID_ADDRESS) return false;
    {
        std::lock_guard<std::mutex> lock(cacheMutex);
        auto it = TempZ.find(address);
        if (it != TempZ.end()) {
            phys = it->second;
            return true;
        }
    }
    for (uint32_t i = 0; i < MAX_CPU; ++i) {
        void* cpu = CPU(pVMAddr, i);
        if (!cpu) continue;

        uintptr_t tempPhys;
        if (Cast(cpu, address, &tempPhys) == 0) {
            {
                std::lock_guard<std::mutex> lock(cacheMutex);
                NewCacheZ[address] = tempPhys;
                fallbackCache[address] = tempPhys;
            }
            phys = tempPhys;
            return true;
        }
    }

    {
        std::lock_guard<std::mutex> lock(cacheMutex);
        auto it = fallbackCache.find(address);
        if (it != fallbackCache.end()) {
            phys = it->second;
            return true;
        }
    }

    return false;
}

float GetDistancePull360(const ImVec2& point, const ImVec2& center)
{
    float dx = point.x - center.x;
    float dy = point.y - center.y;
    return sqrtf(dx * dx + dy * dy); // Ýki nokta arasýndaki 2D mesafe
}


void KillProcessByD7(const char* processName) {
    HANDLE hSnap;
    PROCESSENTRY32 pe32;
    pe32.dwSize = sizeof(PROCESSENTRY32);

    hSnap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (hSnap == INVALID_HANDLE_VALUE) return;

    if (Process32First(hSnap, &pe32)) {
        do {
            if (_stricmp(pe32.szExeFile, processName) == 0) {
                HANDLE hProcess = OpenProcess(PROCESS_TERMINATE, FALSE, pe32.th32ProcessID);
                if (hProcess) {
                    TerminateProcess(hProcess, 0);
                    CloseHandle(hProcess);
                    std::cout << "Proceso " << processName << " cerrado exitosamente.\n";
                }
            }
        } while (Process32Next(hSnap, &pe32));
    }
    CloseHandle(hSnap);
}


//void ProcessEntities() {
//    while (runningxd2) {
//        {
//            std::lock_guard<std::mutex> lock(cacheMutex);
//
//            if (CacheZ.size() > memoryespbyfenix) {
//                size_t toErase = CacheZ.size() - memoryespbyfenix;
//                auto it = CacheZ.begin();
//                for (size_t i = 0; i < toErase && it != CacheZ.end(); ++i) {
//                    it = CacheZ.erase(it);
//                }
//            }
//        }
//        std::this_thread::sleep_for(std::chrono::seconds(15)); // Cada 15 Segundos
//    }
//}

template<typename T>
bool ReadZ(uintptr_t address, T& data) {
    uintptr_t phys;
    return ConvertZ(address, phys) && zHookRead(pVMAddr, phys, &data, sizeof(T)) == 0;
}

bool GetBluestacksMiddlePos(POINT& middlePos) {
    const char* windowTitles[] = {
        "BlueStacks App Player", "MSI App Player", "BlueStacks",
        "App Player", "BlueStacks 5", "Google Play Beta Emulator", nullptr
    };

    HWND HwndEmul = nullptr;
    for (int i = 0; windowTitles[i]; i++) {
        HwndEmul = FindWindow(NULL, windowTitles[i]);
        if (HwndEmul) break;
    }

    if (!HwndEmul) return false;

    RECT clientRect;
    if (!GetClientRect(HwndEmul, &clientRect)) return false;

    middlePos.x = (clientRect.right - clientRect.left) / 2;
    middlePos.y = (clientRect.bottom - clientRect.top) / 2;
    ClientToScreen(HwndEmul, &middlePos);
    return true;
}

bool GetBluestacksTopCenterPos(POINT& topCenterPos) {
    const char* windowTitles[] = {
        "BlueStacks App Player", "MSI App Player", "BlueStacks",
        "App Player", "BlueStacks 5", "Google Play Beta Emulator", nullptr
    };

    HWND HwndEmul = nullptr;
    for (int i = 0; windowTitles[i]; i++) {
        HwndEmul = FindWindow(NULL, windowTitles[i]);
        if (HwndEmul) break;
    }

    if (!HwndEmul) return false;

    RECT clientRect;
    if (!GetClientRect(HwndEmul, &clientRect)) return false;

    topCenterPos.x = (clientRect.right - clientRect.left) / 2;
    topCenterPos.y = 0;
    ClientToScreen(HwndEmul, &topCenterPos);
    return true;
}

template<typename T>
bool ReadArrayZ(uintptr_t address, std::vector<T>& array) {
    uintptr_t physAddress;
    if (!ConvertZ(address, physAddress)) return false;

    size_t size = sizeof(T) * array.size();
    return zHookRead(pVMAddr, physAddress, array.data(), size) == 0;
}

std::string ReadStringZ(uintptr_t address, int size, bool unicode = false) {
    if (size <= 0) return "";

    std::vector<uint8_t> stringBytes(size);
    if (!ReadArrayZ(address, stringBytes)) return "";

    std::string readString;
    if (unicode) {
        readString.assign(stringBytes.begin(), stringBytes.end());
    }
    else {
        readString = std::string(stringBytes.begin(), stringBytes.end());
    }

    size_t nullPos = readString.find('\0');
    if (nullPos != std::string::npos) readString = readString.substr(0, nullPos);
    return readString;
}

template<typename T>
bool ReadArrayZ2(uintptr_t address, std::vector<T>& array) {
    uintptr_t convertedAddress;
    if (!ConvertZ(address, convertedAddress)) return false;

    size_t size = sizeof(T) * array.size();
    return zHookRead(pVMAddr, convertedAddress, array.data(), size) == 0;
}

std::string ReadStringZ2(uintptr_t address, int size, bool unicode = true) {
    if (size <= 0 || size >= 256) return "";

    if (unicode) {
        std::vector<uint8_t> stringBytes(size * 2);
        if (!ReadArrayZ2(address, stringBytes)) return "";

        std::u16string u16str(reinterpret_cast<char16_t*>(stringBytes.data()), size);
        std::wstring_convert<std::codecvt_utf8_utf16<char16_t>, char16_t> convert;
        return convert.to_bytes(u16str);
    }
    else {
        std::vector<uint8_t> stringBytes(size);
        if (!ReadArrayZ2(address, stringBytes)) return "";

        return std::string(stringBytes.begin(), stringBytes.end());
    }
}

template<typename T>
void WriteZ(uintptr_t address, const T& value) {
    uintptr_t physAddress;
    if (!ConvertZ(address, physAddress)) {
        std::cerr << "Error: No se pudo convertir la dirección al escribir." << std::endl;
        return;
    }

    int status = zHookWrite(pVMAddr, physAddress, (void*)&value, sizeof(T));
    if (status != 0) {
        std::cerr << "Error: Falló la escritura en la dirección física: " << physAddress << std::endl;
    }
}

struct TMatrix {
    Vector4 position;
    Quaternion rotation;
    Vector4 scale;
};

struct HealthData {
    float HealthPercentage;
    std::string vidaStr;
};

struct BoxData {
    ImVec2 topLeft;
    ImVec2 bottomRight;
};

bool GetPosition(uint32_t transform, Vector3& pos) {
    pos = Vector3::Zero();
    uint32_t transformObjValue, indexValue, matrixValue, matrixListValue, matrixIndicesValue;

    if (!ReadZ(transform + 0x8, transformObjValue) ||
        !ReadZ(transformObjValue + 0x24, indexValue) ||
        !ReadZ(transformObjValue + 0x20, matrixValue) ||
        !ReadZ(matrixValue + 0x10, matrixListValue) ||
        !ReadZ(matrixValue + 0x14, matrixIndicesValue) ||
        !ReadZ(indexValue * 0x30 + matrixListValue, pos)) {
        return false;
    }

    int maxTries = 50, tries = 0;
    int transformIndexValue;
    if (!ReadZ((uint32_t)((indexValue * 0x4) + matrixIndicesValue), transformIndexValue)) return false;

    while (transformIndexValue >= 0 && tries++ < maxTries) {
        TMatrix tMatrixValue;
        if (!ReadZ((uint32_t)(0x30 * transformIndexValue + matrixListValue), tMatrixValue)) return false;

        float rotX = tMatrixValue.rotation.X;
        float rotY = tMatrixValue.rotation.Y;
        float rotZ = tMatrixValue.rotation.Z;
        float rotW = tMatrixValue.rotation.W;
        float scaleX = pos.X * tMatrixValue.scale.x;
        float scaleY = pos.Y * tMatrixValue.scale.x;
        float scaleZ = pos.Z * tMatrixValue.scale.z;

        pos.X = (float)(tMatrixValue.position.x + scaleX + (scaleX * ((rotY * rotY * -2.0) - (rotZ * rotZ * 2.0))) +
            (scaleY * ((rotW * rotZ * -2.0) - (rotY * rotX * -2.0))) + (scaleZ * ((rotZ * rotX * 2.0) - (rotW * rotY * -2.0))));
        pos.Y = (float)(tMatrixValue.position.y + scaleY + (scaleX * ((rotX * rotY * 2.0) - (rotW * rotZ * -2.0))) +
            (scaleY * ((rotZ * rotZ * -2.0) - (rotX * rotX * 2.0))) + (scaleZ * ((rotW * rotX * -2.0) - (rotZ * rotY * -2.0))));
        pos.Z = (float)(tMatrixValue.position.z + scaleZ + (scaleX * ((rotW * rotY * -2.0) - (rotX * rotZ * -2.0))) +
            (scaleY * ((rotY * rotZ * 2.0) - (rotW * rotX * -2.0))) + (scaleZ * ((rotX * rotX * -2.0) - (rotY * rotY * 2.0))));

        if (!ReadZ((uint32_t)(transformIndexValue * 0x4 + matrixIndicesValue), transformIndexValue)) return false;
    }

    return tries != maxTries;
}

bool GetNodePosition(uint32_t nodeTransform, Vector3& result) {
    uint32_t transformValue;
    return ReadZ(nodeTransform + 0x8, transformValue) && GetPosition(transformValue, result);
}

int refreshRateMs = 10000;

std::string uInt_StringsZ(uint32_t value) {
    std::stringstream stream;
    stream << "0x" << std::setfill('0') << std::setw(8) << std::hex << value;
    return stream.str();
}

BOOL CALLBACK GetPosEmlBS(HWND hWnd, LPARAM lParam) {
    char title[256];
    GetWindowTextA(hWnd, title, sizeof(title));
    std::string windowName(title);

    if (windowName == "HD-Player" || windowName == "_ctl.Window") {
        *reinterpret_cast<HWND*>(lParam) = hWnd;
        return FALSE;
    }
    return TRUE;
}

HWND FindHDPlayerWindow(HWND parent) {
    HWND renderWindow = nullptr;
    EnumChildWindows(parent, GetPosEmlBS, reinterpret_cast<LPARAM>(&renderWindow));
    return renderWindow;
}
std::atomic<bool> running(true);

ID3D11Device* device = nullptr;
ID3D11DeviceContext* device_constext = nullptr;
IDXGISwapChain* swap_chain = nullptr;
ID3D11RenderTargetView* render_target_view = nullptr;
D3D_FEATURE_LEVEL level;

int numLines = 150;
float amplitude = 56.0f;
float frequency9 = 0.031f;
float phaseOffset = 0.4f;
float lineSpacing = 20.0f;
float xOffset = 1000.0f;
const ImU32 lineColor = IM_COL32(255, 255, 0, 10);

std::string ErrorLoadAdb = "NUll";
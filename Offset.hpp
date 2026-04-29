class Offsets {
public:
    static inline uintptr_t Il2Cpp;
    static inline uintptr_t Neck;
    static inline uintptr_t WeaponPointer;
    static inline uintptr_t ViewMatrixV2;
    static inline uintptr_t Camera_Position;
    static inline uintptr_t playerWeaponInfoClass;
    static inline uintptr_t Libunity;
    static inline uintptr_t CurrentGame;
    static inline uintptr_t PlayerID;
    static inline uintptr_t IsClientBot;
    static inline uintptr_t Player_Data_Pool;
    static inline uintptr_t Player_Data_PoolObj;
    static inline uintptr_t Player_Health;
    static inline uintptr_t Player_MaxHealth;
    static inline uintptr_t Player_Armor;
    static inline uintptr_t HealthSystemChain;
    static inline uintptr_t ViewMatrixV1;
    static inline uintptr_t InitBase;
    static inline uintptr_t Timer;
    static inline uintptr_t TimerPtr;
    static inline uintptr_t NoReload;
    static inline uintptr_t WeaponInfo;
    static inline uintptr_t WeaponID;
    static inline uintptr_t WeaponOnHand;
    static inline uintptr_t UnkPlayerWeaponInfoClass;
    static inline uintptr_t IS_FIRING;
    static inline uintptr_t weaponinfo;
    static inline uintptr_t m_FireIntervalScale;
    static inline uintptr_t m_FireIntervalScaleSkill;
    static inline uintptr_t m_FireIntervalScaleTwo;

    static inline uintptr_t BotOffset;
    static inline uintptr_t bullet_hit;
    static inline uintptr_t guntipposition;
    static inline uintptr_t knockdown_real_damage;
    static inline uintptr_t SilentAimV1;
    static inline uintptr_t ObserverPlayer;
    static inline uintptr_t sAim3;
    static inline uintptr_t sAim4;
    static inline uintptr_t Camera_State;
    static inline uintptr_t LocalPlayerAttributes;
    static inline uintptr_t CurrentObserver;
    static inline uintptr_t sAim2;
    static inline uintptr_t sAim1;
    static inline uintptr_t WeaponName;
    static inline uintptr_t GameTimer;
    static inline uintptr_t FixedDeltaTime;
    static inline uintptr_t pomba;
    static inline uintptr_t bisteca;
    static inline uintptr_t arma;
    static inline uintptr_t tiro;
    static inline uintptr_t RunSpeedUpScale;
    static inline uintptr_t FallingSpeedUpScale;
    static inline uintptr_t WalkDownSpeedScale;
    static inline uintptr_t EnemyfordwerEnabled;
    static inline uintptr_t EnemyfordwerStrength;
    static inline uintptr_t EnemyfordwerMaxDistance;
    static inline uintptr_t EnemyfordwerTickMs;
    static inline uintptr_t SmoothnessX;
    static inline uintptr_t AimbotVisible;
    static inline uintptr_t StaticClass;
    static inline uintptr_t CurrentMatch;
    static inline uintptr_t MatchStatus;
    static inline uintptr_t LocalPlayer;
    static inline uintptr_t DictionaryEntities;
    static inline uintptr_t Player_IsDead;
    static inline uintptr_t Player_Name;
    static inline uintptr_t Player_Data;
    static inline uintptr_t Player_ShadowBase;
    static inline uintptr_t XPose;
    static inline uintptr_t AvatarManager;
    static inline uintptr_t Avatar;
    static inline uintptr_t Avatar_IsVisible;
    static inline uintptr_t Avatar_Data;
    static inline uintptr_t Avatar_Data_IsTeam;
    static inline uintptr_t HeadCollider;
    static inline uintptr_t FollowCamera;
    static inline uintptr_t Camera;
    static inline uintptr_t AimRotation;
    static inline uintptr_t MainCameraTransform;
    static inline uintptr_t Weapon;
    static inline uintptr_t WeaponData;
    static inline uintptr_t WeaponRecoil;
    static inline uintptr_t ViewMatrix;
    static inline uintptr_t isBotOffs;
    static inline uintptr_t Silent1;
    static inline uintptr_t Silent2;
    static inline uintptr_t Silent3;
    static inline uintptr_t Silent4;
    static inline uintptr_t PlayerAttributes;
    static inline uintptr_t NoReload2;
    static inline uintptr_t isBot;
    static inline uintptr_t PlayerRotation;

    static inline uintptr_t AmmoInClipOffset;
    static inline uintptr_t BulletHit;
    static inline uintptr_t GunTipPosition;

    // ...
    class Bones {
    public:
        static inline uintptr_t Head;
        static inline uintptr_t Root;
        static inline uintptr_t LeftWrist;
        static inline uintptr_t Spine;
        static inline uintptr_t Neck;
        static inline uintptr_t Hip;
        static inline uintptr_t RightCalf;
        static inline uintptr_t LeftCalf;
        static inline uintptr_t RightFoot;
        static inline uintptr_t LeftFoot;
        static inline uintptr_t RightWrist;
        static inline uintptr_t LeftHand;
        static inline uintptr_t LeftShoulder;
        static inline uintptr_t RightShoulder;
        static inline uintptr_t RightWristJoint;
        static inline uintptr_t LeftWristJoint;
        static inline uintptr_t LeftElbow;
        static inline uintptr_t LeftAnkle;
        static inline uintptr_t RightHand;
        static inline uintptr_t RightElbow;
        static inline uintptr_t RightAnkle;
        static inline uintptr_t Breast;
        // ...
    };
};

void LoadFFIndia()
{
    Offsets::Il2Cpp;  // ما زال موجود أو يُستدعى خارجيًا
    Offsets::InitBase = 0xA57115C;           // تغير كبير (كان 0x99B7E90)
    Offsets::StaticClass = 0x5C;             // ما تغير
    Offsets::CurrentMatch = 0x50;            // ما تغير
    Offsets::MatchStatus = 0x74;             // كان 0x3C
    Offsets::LocalPlayer = 0x7C;             // كان 0x44
    //Player
    Offsets::DictionaryEntities = 0x68;      // ما تغير
    Offsets::Player_IsDead = 0x4C;           // ما تغير
    Offsets::Player_Name = 0x294;            // كان 0x254
    Offsets::Player_Data = 0x44;             // ما تغير
    Offsets::Player_ShadowBase = 0x15F0;     // كان 0x14AC
    Offsets::AvatarManager = 0x468;          // كان 0x428
    Offsets::Avatar = 0x94;                  // ما تغير
    Offsets::Avatar_IsVisible = 0x7C;        // كان 0x7C (لاحظ small c في الجديد بس نفس القيمة)
    Offsets::Avatar_Data = 0x10;             // ما تغير
    Offsets::Avatar_Data_IsTeam = 0x51;      // ما تغير
    Offsets::HeadCollider = 0x44C;           // كان 0x40C  (ملاحظة: في الجديد مكتوب //0x444 → ربما نسخة وسطية)
    Offsets::FollowCamera = 0x3F8;           // كان 0x3B8
    //Camera
    Offsets::Camera = 0x14;                  // ما تغير
    Offsets::AimRotation = 0x3B0;            // كان 0x370
    Offsets::MainCameraTransform = 0x200;    // كان 0x1C0
    Offsets::ViewMatrix = 0x98 + 0x24;       // كان 0xBC  (طريقة كتابة مختلفة)
    //Weapon
    Offsets::Weapon = 0x3A4;                 // كان 0x364
    Offsets::WeaponData = 0x58;              // كان 0x54
    Offsets::WeaponRecoil = 0xC;             // ما تغير
    Offsets::Silent1 = 0x4E8;                // كان 0x4A8   ← غالبًا sAim1
    Offsets::Silent2 = 0x2C;                 // كان 0x87C   ← غالبًا sAim2 أو RayDir
    Offsets::IS_FIRING = 0x4E8;              // كان 0x4E0   ← صار Player_IsFiring
    Offsets::WeaponInfo = 0x8F0;             // ما زال موجود (LastAimingInfoFromWeapon بنفس القيمة)
    Offsets::BulletHit = 0x2C;               // ما تغير (RayDir / StartPosition نفس القيمة)
    Offsets::PlayerAttributes = 0x464;       // كان 0x424   ← صار LocalPlayerAttributes
    Offsets::LocalPlayerAttributes = 0x464;
    Offsets::NoReload2 = 0x464;              // كان 0x89    ← مرتبط بـ NoReload
    Offsets::PlayerRotation = 0xFC;          // ما تغير (مش موجود صراحة في الجديد)
    Offsets::isBotOffs = 0x29C;              // كان 0x25C
    Offsets::TimerPtr = 0x24;                // ما تغير (GameTimer بنفس القيمة)
    Offsets::Timer = 0x24;     
    Offsets::Silent2 = 0x17C;
    Offsets::AmmoInClipOffset = 0x458;
    Offsets::RunSpeedUpScale = 0x1C8;
    Offsets::FallingSpeedUpScale = 0x1C4;
    Offsets::GameTimer = 0x24;
    // Bones (تم تحديث معظمها)
    Offsets::Bones::Head = 0x400;
    Offsets::Bones::Root = 0x414;
    Offsets::Bones::LeftWrist = 0x42C;       // تحديث كبير
    Offsets::Bones::Spine = 0x3C8;           // ما لقيته صراحة → بقي كما هو (ممكن يكون Neck أو غيره)
    Offsets::Bones::Hip = 0x404;
    Offsets::Bones::RightCalf = 0x3D8;       // ما لقيته → بقي كما هو
    Offsets::Bones::LeftCalf = 0x3DC;        // ما لقيته → بقي كما هو
    Offsets::Bones::RightFoot = 0x428;
    Offsets::Bones::LeftFoot = 0x424;
    Offsets::Bones::RightWrist = 0x3FC;
    Offsets::Bones::LeftHand = 0x42C;        // نفس LeftWrist تقريبًا
    Offsets::Bones::LeftShoulder = 0x434;
    Offsets::Bones::RightShoulder = 0x438;
    Offsets::Bones::RightWristJoint = 0x3FC; // نفس RightWrist
    Offsets::Bones::LeftWristJoint = 0x42C;  // نفس LeftWrist
    Offsets::Bones::LeftElbow = 0x448;
    Offsets::Bones::RightElbow = 0x444;

}

void LoadNormalFF()
{
    Offsets::Il2Cpp;
    Offsets::InitBase = 0xA3F438C;

    Offsets::StaticClass = 0x5C;

    Offsets::MatchStatus = 0x74;
    Offsets::LocalPlayer = 0x7C;
    Offsets::DictionaryEntities = 0x68;

    //Player
    Offsets::Player_IsDead = 0x4C;
    Offsets::Player_Name = 0x28C;
    Offsets::Player_Data = 0x44;
    Offsets::Player_ShadowBase = 0x15E8;
    Offsets::XPose = 0x78;
    Offsets::AvatarManager = 0x460;

    Offsets::Avatar = 0x94;
    Offsets::Avatar_IsVisible = 0x7C;
    Offsets::Avatar_Data = 0x10;
    Offsets::Avatar_Data_IsTeam = 0x51;
    Offsets::CurrentMatch = 0x50;

    Offsets::HeadCollider = 0x444;

    //Camera
    Offsets::FollowCamera = 0x3F0;
    Offsets::Camera = 0x14;
    Offsets::AimRotation = 0x3A8;
    Offsets::MainCameraTransform = 0x1FC;

    //Weapon
    Offsets::Weapon = 0x39C;
    Offsets::WeaponData = 0x58;
    Offsets::WeaponRecoil = 0xC;
    Offsets::ViewMatrix = 0x98 + 0x24;


    Offsets::Silent1 = 0x4A0;
    Offsets::Silent2 = 0x87C;

    Offsets::PlayerAttributes = 0x424;
    Offsets::NoReload = 0x89;

    Offsets::isBotOffs = 0x1e8;
    // Bones

    Offsets::Bones::Head = 0x3F8;
    Offsets::Bones::Root = 0x40C;
    Offsets::Bones::LeftWrist = 0x3F4;
    Offsets::Bones::Spine = 0x400;
    Offsets::Bones::Hip = 0x408;
    Offsets::Bones::RightCalf = 0x410;
    Offsets::Bones::LeftCalf = 0x414;
    Offsets::Bones::RightFoot = 0x418;
    Offsets::Bones::LeftFoot = 0x41C;
    Offsets::Bones::RightWrist = 0x420;
    Offsets::Bones::LeftHand = 0x424;
    Offsets::Bones::LeftShoulder = 0x42C;
    Offsets::Bones::RightShoulder = 0x430;
    Offsets::Bones::RightWristJoint = 0x434;
    Offsets::Bones::LeftWristJoint = 0x438;
    Offsets::Bones::LeftElbow = 0x43C;
    Offsets::Bones::RightElbow = 0x440;

}


void LoadFFPlaystore()
{
    Offsets::Il2Cpp;
    Offsets::InitBase = 0xA3F438C;

    Offsets::StaticClass = 0x5C;

    Offsets::MatchStatus = 0x74;
    Offsets::LocalPlayer = 0x7C;
    Offsets::DictionaryEntities = 0x68;

    //Player
    Offsets::Player_IsDead = 0x4C;
    Offsets::Player_Name = 0x28C;
    Offsets::Player_Data = 0x44;
    Offsets::Player_ShadowBase = 0x15E8;
    Offsets::XPose = 0x78;
    Offsets::AvatarManager = 0x460;

    Offsets::Avatar = 0x94;
    Offsets::Avatar_IsVisible = 0x7C;
    Offsets::Avatar_Data = 0x10;
    Offsets::Avatar_Data_IsTeam = 0x51;
    Offsets::CurrentMatch = 0x50;

    Offsets::HeadCollider = 0x444;

    //Camera
    Offsets::FollowCamera = 0x3F0;
    Offsets::Camera = 0x14;
    Offsets::AimRotation = 0x3A8;
    Offsets::MainCameraTransform = 0x1FC;

    //Weapon
    Offsets::Weapon = 0x39C;
    Offsets::WeaponData = 0x58;
    Offsets::WeaponRecoil = 0xC;
    Offsets::ViewMatrix = 0x98 + 0x24;


    Offsets::Silent1 = 0x4A0;
    Offsets::Silent2 = 0x87C;

    Offsets::PlayerAttributes = 0x424;
    Offsets::NoReload = 0x89;

    Offsets::isBotOffs = 0x1e8;
    // Bones

    Offsets::Bones::Head = 0x3F8;
    Offsets::Bones::Root = 0x40C;
    Offsets::Bones::LeftWrist = 0x3F4;
    Offsets::Bones::Spine = 0x400;
    Offsets::Bones::Hip = 0x408;
    Offsets::Bones::RightCalf = 0x410;
    Offsets::Bones::LeftCalf = 0x414;
    Offsets::Bones::RightFoot = 0x418;
    Offsets::Bones::LeftFoot = 0x41C;
    Offsets::Bones::RightWrist = 0x420;
    Offsets::Bones::LeftHand = 0x424;
    Offsets::Bones::LeftShoulder = 0x42C;
    Offsets::Bones::RightShoulder = 0x430;
    Offsets::Bones::RightWristJoint = 0x434;
    Offsets::Bones::LeftWristJoint = 0x438;
    Offsets::Bones::LeftElbow = 0x43C;
    Offsets::Bones::RightElbow = 0x440;


}


void LoadFFBETA()
{
    //=========================
    // BASE
    // =========================
    Offsets::Il2Cpp;
    Offsets::InitBase = 0xB29057C;
    Offsets::StaticClass = 0x5C;


    Offsets::Libunity = 0x2514;

    // =========================
    // MATCH & GAMEBY 
    // =========================
    Offsets::CurrentMatch = 0x50;
    Offsets::MatchStatus = 0x74;
    Offsets::LocalPlayer = 0x7c;
    Offsets::DictionaryEntities = 0x68;

    Offsets::CurrentObserver = 0x98;
    Offsets::ObserverPlayer = 0x24;

    // 
    Offsets::CurrentGame = 0x0;

    // =========================
    // PLAYER
    // =========================
     // =========================
    Offsets::Player_IsDead = 0x4c; // ✅ من الأول
    Offsets::Player_Name = 0x280; // ✅ من الأول
    Offsets::Player_Data = 0x44; // ✅ من الأول
    Offsets::Player_ShadowBase = 0x15bc;
    Offsets::XPose = 0x78;

    //
    Offsets::NoReload = 0x91;
    Offsets::PlayerAttributes = 0x44C;

    // 
    Offsets::PlayerID = 0xA0;
    Offsets::IsClientBot = 0x3D8;

    // =========================
    // HEALTH SYSTEM
    // =========================
    // 
    Offsets::Player_Data_Pool = 0xD0;
    Offsets::Player_Data_PoolObj = 0x20;
    Offsets::Player_Health = 0x148;
    Offsets::Player_MaxHealth = 0x14C;
    Offsets::Player_Armor = 0x150;

    

    Offsets::AvatarManager = 0x450;
    Offsets::Avatar = 0x94;
    Offsets::Avatar_IsVisible = 0x7c;
    Offsets::Avatar_Data = 0x10;
    Offsets::Avatar_Data_IsTeam = 0x4d;

    // 
    Offsets::HeadCollider = 0x434;
    Offsets::Neck = 0x78; // ⚠️ 

    // =========================
    // CAMERA
    // =========================
    Offsets::FollowCamera = 0x3E0;
    Offsets::Camera = 0x14;
    Offsets::AimRotation = 0x398;
    Offsets::MainCameraTransform = 0x200;

    // 
    Offsets::Camera_State = 0x50;
    Offsets::Camera_Position = 0x0;

    // =========================
    // WEAPON BY DEMON TEAM
    // =========================
    Offsets::Weapon = 0x38C;
    Offsets::WeaponData = 0x58;
    Offsets::WeaponRecoil = 0xc;


    Offsets::ViewMatrixV1 = 0x98;
    Offsets::ViewMatrixV2 = 0x24;


    Offsets::WeaponName = 0x38;
    Offsets::WeaponInfo = 0x60;
    Offsets::WeaponID = 0x10;
    Offsets::WeaponOnHand = 0x54;
    Offsets::UnkPlayerWeaponInfoClass = 0x400;
    Offsets::weaponinfo = 0x8f8; // ⚠️ في الأول كانت 0x8dc
    Offsets::WeaponPointer = 0x134;
    Offsets::playerWeaponInfoClass = 0x50;

    // =========================
    // VIEW / AIM 
    // =========================

    Offsets::ViewMatrix = 0x98 + 0x24; // = 0xBC


    Offsets::Silent1 = 0x4D0;
    Offsets::Silent2 = 0x8dc;
    Offsets::sAim3 = 0x38;
    Offsets::sAim4 = 0x2c;

    // 
    Offsets::sAim1 = 0x4D0;
    Offsets::sAim2 = 0x8dc;
    Offsets::IS_FIRING = 0x4d0;

    // =========================
    // SILENT AIM 
    // =========================
    Offsets::pomba = 0x488; // 
    Offsets::bisteca = 0x8f8;
    Offsets::arma = 0x38;
    Offsets::tiro = 0x2C;

    // =========================
    // SPEED / TIME 
    // =========================
    Offsets::GameTimer = 0x10;
    Offsets::FixedDeltaTime = 0x24;

    // 
    Offsets::FallingSpeedUpScale = 0x1C0;
    Offsets::RunSpeedUpScale = 0x1C4;
    Offsets::isBotOffs = 0xc0;
    Offsets::BotOffset = 0xc0;

    // =========================
    // DAMAGE & COMBAT 
    // =========================
    // 

    Offsets::m_FireIntervalScale = 0x17C;
    Offsets::m_FireIntervalScaleSkill = 0x180;
    Offsets::m_FireIntervalScaleTwo = 0x184;

    Offsets::bullet_hit = 0x2C;
    Offsets::guntipposition = 0x38;
    Offsets::AmmoInClipOffset = 0x458;
    // 
    Offsets::knockdown_real_damage = 0x344;

    // =========================
    // Aimbot Visible 
    // =========================
    Offsets::AimbotVisible = 0x434;

    // =========================
    // BONES BY 
    // =========================
    Offsets::Bones::Root = 0x3fc;
    Offsets::Bones::Hip = 0x3f8;
    Offsets::Bones::Spine = 0x3f0;
    Offsets::Bones::Neck = 0x78;
    Offsets::Bones::Head = 0x3e8;
    Offsets::Bones::LeftShoulder = 0x41c;
    Offsets::Bones::LeftElbow = 0x42c;
    Offsets::Bones::LeftWrist = 0x3e4;
    Offsets::Bones::LeftWristJoint = 0x428;
    Offsets::Bones::LeftHand = 0x414;
    Offsets::Bones::RightShoulder = 0x420;
    Offsets::Bones::RightElbow = 0x430;
    Offsets::Bones::RightWrist = 0x410;
    Offsets::Bones::RightWristJoint = 0x424;
    Offsets::Bones::RightHand = 0x38;
    Offsets::Bones::LeftCalf = 0x404;
    Offsets::Bones::LeftAnkle = 0x248;
    Offsets::Bones::LeftFoot = 0x40c;
    Offsets::Bones::RightCalf = 0x400;
    Offsets::Bones::RightAnkle = 0x408;
    Offsets::Bones::RightFoot = 0x408;
}
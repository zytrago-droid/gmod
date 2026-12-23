// ---- live-instance prerequisites at dump time ----
// Offsets resolved from the live MethodTable, so these are
// memory-accurate - gaps are filled with explicit padding.
struct Sandbox_Connection
{
    char _pad_0000[0x8];
    void*                  System                                       // 0x0008 (size 8)
    void*                  VisibilityOrigins                            // 0x0010 (size 8)
    void*                  PreInfo                                      // 0x0018 (size 8)
    char _pad_0020[0x8];
    void*                  KeyValues                                    // 0x0028 (size 8)
    char _pad_0030[0x18];
    int                    InternalState                                // 0x0048 (size 4)
    char _pad_004C[0x8];
    void*                  Id                                           // 0x0054 (size 8)
    char _pad_005C[0x8];
    void*                  HandshakeId                                  // 0x0064 (size 8)
    char _pad_006C[0xC];
    uint64_t               FriendInfo                                   // 0x0078 (size 8)
    uint64_t               OwnerSteamId                                 // 0x0080 (size 8)
    void*                  Input                                        // 0x0088 (size 8)
};  // size >= 0x90

// Offsets resolved from the live MethodTable, so these are
// memory-accurate - gaps are filled with explicit padding.
struct Sandbox_GameObject
{
    char _pad_0000[0x18];
    void*                  Scene                                        // 0x0018 (size 8)
    char _pad_0020[0x8];
    void*                  Name                                         // 0x0028 (size 8)
    char _pad_0030[0x8];
    void*                  Components                                   // 0x0038 (size 8)
    void*                  Parent                                       // 0x0040 (size 8)
    void*                  Children                                     // 0x0048 (size 8)
    char _pad_0050[0x20];
    void*                  NetworkRoot                                  // 0x0070 (size 8)
    char _pad_0078[0x6C];
    int                    Flags                                        // 0x00E4 (size 4)
    char _pad_00E8[0x15];
    bool                   Enabled                                      // 0x00FD (size 1)
};  // size >= 0xFE

// Offsets resolved from the live MethodTable, so these are
// memory-accurate - gaps are filled with explicit padding.
struct Sandbox_Scene
{
    char _pad_0000[0x170];
    void*                  Camera                                       // 0x0170 (size 8)
    char _pad_0178[0x8];
    void*                  SceneWorld                                   // 0x0180 (size 8)
    char _pad_0188[0x38];
    void*                  PhysicsWorld                                 // 0x01C0 (size 8)
    void*                  Cameras                                      // 0x01C8 (size 8)
    char _pad_01D0[0x38];
    void*                  NavMesh                                      // 0x0208 (size 8)
    char _pad_0210[0x88];
    float                  TimeNow                                      // 0x0298 (size 4)
    char _pad_029C[0x4];
    float                  TimeDelta                                    // 0x02A0 (size 4)
    char _pad_02A4[0x10];
    float                  TimeScale                                    // 0x02B4 (size 4)
    char _pad_02B8[0x4];
    bool                   IsFixedUpdate                                // 0x02BC (size 1)
};  // size >= 0x2BD

// Offsets resolved from the live MethodTable, so these are
// memory-accurate - gaps are filled with explicit padding.
struct Sandbox_Component
{
    char _pad_0000[0x10];
    void*                  GameObject                                   // 0x0010 (size 8)
    char _pad_0018[0x48];
    int                    Flags                                        // 0x0060 (size 4)
    bool                   IsInitialized                                // 0x0064 (size 1)
    bool                   EnabledState                                 // 0x0065 (size 1)
    bool                   Enabled                                      // 0x0066 (size 1)
};  // size >= 0x67

// Offsets resolved from the live MethodTable, so these are
// memory-accurate - gaps are filled with explicit padding.
struct Sandbox_NetworkSystem
{
    char _pad_0000[0x8];
    void*                  Connection                                   // 0x0008 (size 8)
    void*                  Connections                                  // 0x0010 (size 8)
    void*                  ConnectionLookup                             // 0x0018 (size 8)
    char _pad_0020[0x48];
    bool                   IsDeveloperHost                              // 0x0068 (size 1)
    bool                   IsHost                                       // 0x0069 (size 1)
    bool                   IsDisconnected                               // 0x006A (size 1)
    bool                   IsDisconnecting                              // 0x006B (size 1)
};  // size >= 0x6C

// Offsets resolved from the live MethodTable, so these are
// memory-accurate - gaps are filled with explicit padding.
struct Sandbox_GlobalContext
{
    char _pad_0000[0x10];
    void*                  InputContext                                 // 0x0010 (size 8)
    void*                  ActiveScene                                  // 0x0018 (size 8)
    void*                  ResourceSystem                               // 0x0020 (size 8)
    void*                  TypeLibrary                                  // 0x0028 (size 8)
    char _pad_0030[0x30];
    void*                  EventSystem                                  // 0x0060 (size 8)
    void*                  UISystem                                     // 0x0068 (size 8)
};  // size >= 0x70


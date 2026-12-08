//@@block 0081F4A0
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) void *__stdcall LoadLibraryA(const char *);
extern "C" __declspec(dllimport) void *__stdcall GetProcAddress(void *, const char *);
struct IA_81 { virtual void a0(); };
struct IB_81 { virtual void b0(); };
struct Svc_81 : IA_81, IB_81 {
    unsigned int id; int prio; int tick; long pad14; bool running;
    Svc_81(unsigned int, int); // 0x91DE0F
};
struct RasFns_81 {
    void *hLib, *pad;
    void *EnumConnections, *EnumEntries, *GetProjectionInfo, *GetEntryDialParams;
    void *Dial, *GetConnectStatus, *HangUp;
    static void *operator new(unsigned n); // 0x5E55E0
    RasFns_81() { hLib = 0; pad = 0; EnumConnections = 0; EnumEntries = 0; GetProjectionInfo = 0; GetEntryDialParams = 0; Dial = 0; GetConnectStatus = 0; HangUp = 0; }
    __forceinline void Load() {
        hLib = LoadLibraryA("rasapi32.dll");
        if (hLib) {
            EnumConnections = GetProcAddress(hLib, "RasEnumConnectionsA");
            EnumEntries = GetProcAddress(hLib, "RasEnumEntriesA");
            GetProjectionInfo = GetProcAddress(hLib, "RasGetProjectionInfoA");
            GetEntryDialParams = GetProcAddress(hLib, "RasGetEntryDialParamsA");
            Dial = GetProcAddress(hLib, "RasDialA");
            GetConnectStatus = GetProcAddress(hLib, "RasGetConnectStatusA");
            HangUp = GetProcAddress(hLib, "RasHangUpA");
        }
    }
};
struct Ras_81 : Svc_81 {
    int m1c;
    char m20;
    int m24;
    short m28;
    short m2a;
    char a2c[0x101];
    char a12d[0x81];
    short m1ae;
    short m1b0;
    int m1b4;
    short m1b8;
    short m1ba;
    char m1bc;
    char m1bd;
    char m1be;
    int m1c0;
    RasFns_81 *mRas;
    virtual void a0();
    virtual void b0();
    Ras_81();
};
#pragma code_seg(".text$0081F4A0")
#define TAIL     m1b8 = 0; m1ba = 0; m1bc = 1; m1bd = 1; m1be = 0; m1c0 = 0; mRas = 0; \
    mRas = (RasFns_81 *)RasFns_81::operator new(sizeof(RasFns_81)); memset(mRas, 0, sizeof(RasFns_81)); \
    mRas->Load();
Ras_81::Ras_81() : Svc_81(0x654383c9, 0), m1c(0), m20(0), m24(0), m28(0), m2a(0), m1ae(0), m1b0(0), m1b4(0)
{
    int i;
    for (i = 0; i < 0x102; i++) a2c[i] = 0;
    for (i = 0; i < 0x82; i++) a12d[i] = 0;
    TAIL
}
// submitted: wave11-a; model claude-opus-5-5
// improves: 0081F4A0

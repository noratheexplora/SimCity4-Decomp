//@@block 005C3FE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct IUnk { virtual int QI(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct IFw : IUnk { V1 V1 virtual char GetSystemService(unsigned, unsigned, void*); };
struct IWinMgr : IUnk { virtual IUnk* GetX(); };
struct ICmdSrv : IUnk { V1 V1 V1 virtual void Register(unsigned, const char*, int); };
IFw* FUN_008793ec();
struct SPWin { IWinMgr* p; void FUN_004177f0(); };
struct SPLog { IUnk* p; void FUN_005c3ee0(); };
struct SPCmd { ICmdSrv* p; void FUN_00562dd0(); };
struct Notif { char b[12]; void FUN_00913556(void*, int); };
__forceinline void GetSvc(void* pp, unsigned a, unsigned b) {
    *(void**)pp = 0;
    IFw* f = FUN_008793ec();
    if (f) f->GetSystemService(a, b, pp);
}
template <class T, class U> __forceinline void AssignRef(T*& m, U* n) {
    T* o = m;
    if (n != o) {
        if (n) n->AddRef();
        m = n;
        if (o) o->Release();
    }
}
struct cGZWinCommandSystemSupport {
    char p0[8];
    char mInit;
    char p9[3];
    Notif mNotif;
    IWinMgr* m18;
    IUnk* m1c;
    IUnk* m20;
    bool Init();
};
#pragma code_seg(".text$005C3FE0")
bool cGZWinCommandSystemSupport::Init() {
    SPCmd cmd;
    SPLog log;
    SPWin win;
    if (!mInit) {
        mInit = 1;
        GetSvc(&win.p, 0xa417445e, 0x5a4);
        AssignRef(m18, win.p);
        AssignRef(m1c, m18->GetX());
        GetSvc(&log.p, 0xa3460deb, 0x66b217a1);
        AssignRef(m20, log.p);
        mNotif.FUN_00913556(this, 0);
        GetSvc(&cmd.p, 0xeb903a32, 0xcb90253a);
        if (cmd.p) {
            cmd.p->Register(0x0ba11ef8, "GZWinMoveCursorToPosition", 0);
            cmd.p->Register(0x4ba12ce5, "GZWinMoveCursorToWindow", 0);
            cmd.p->Register(0xaba12ce8, "GZWinIsWindowPresent", 0);
            cmd.p->Register(0x4ba6c540, "GZWinWaitForWindow", 0);
            cmd.p->Register(0xabb17c0e, "GZWinCreateWindow", 0);
            cmd.p->Register(0x4bb151b8, "GZWinMoveWindow", 0);
            cmd.p->Register(0xabb151c8, "GZWinShowWindow", 0);
            cmd.p->Register(0xebb151d7, "GZWinDestroyWindow", 0);
            cmd.p->Register(0x4ba12cee, "GZWinEnableUserInput", 0);
            cmd.p->Register(0x8ba12cf2, "GZWinGenerateInputEvent", 0);
            cmd.p->Register(0xcba12cfa, "GZWinClickButton", 0);
            cmd.p->Register(0xeba12cfd, "GZWinSetWindowText", 0);
            cmd.p->Register(0x2ba12da6, "GZWinSelectListboxItem", 0);
            cmd.p->Register(0x8ba12d0f, "GZWinMessageBox", 0);
        }
        cmd.FUN_00562dd0();
        log.FUN_005c3ee0();
        win.FUN_004177f0();
    }
    return true;
}
#pragma code_seg()

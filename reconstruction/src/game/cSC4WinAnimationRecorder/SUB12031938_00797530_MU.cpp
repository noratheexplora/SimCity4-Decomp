//@@block 00797530
#define PV_00797530(n) virtual void pv##n();
struct cIGZUnknown75_00797530 {
    virtual int QueryInterface(unsigned long, void**);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};
struct View75_00797530 : cIGZUnknown75_00797530 {
    PV_00797530(3) PV_00797530(4) PV_00797530(5) PV_00797530(6) PV_00797530(7) PV_00797530(8) PV_00797530(9) PV_00797530(10) PV_00797530(11) PV_00797530(12) PV_00797530(13) PV_00797530(14) PV_00797530(15)
    PV_00797530(16) PV_00797530(17) PV_00797530(18) PV_00797530(19) PV_00797530(20) PV_00797530(21) PV_00797530(22) PV_00797530(23) PV_00797530(24) PV_00797530(25) PV_00797530(26) PV_00797530(27)
    PV_00797530(28) PV_00797530(29) PV_00797530(30) PV_00797530(31) PV_00797530(32) PV_00797530(33) PV_00797530(34) PV_00797530(35) PV_00797530(36) PV_00797530(37) PV_00797530(38) PV_00797530(39) PV_00797530(40)
    virtual int GetHeight();
    virtual int GetWidth();
    PV_00797530(43) PV_00797530(44) PV_00797530(45) PV_00797530(46) PV_00797530(47) PV_00797530(48) PV_00797530(49) PV_00797530(50) PV_00797530(51) PV_00797530(52) PV_00797530(53) PV_00797530(54)
    PV_00797530(55) PV_00797530(56) PV_00797530(57) PV_00797530(58) PV_00797530(59) PV_00797530(60) PV_00797530(61) PV_00797530(62)
    virtual int Compute();
};
struct Mgr75_00797530 : cIGZUnknown75_00797530 {
    PV_00797530(3) PV_00797530(4)
    virtual void SetValue(int, int, int);
    virtual void Remove(void*);
};
struct Notif75_00797530 : cIGZUnknown75_00797530 {
    PV_00797530(3) PV_00797530(4) PV_00797530(5) PV_00797530(6) PV_00797530(7) PV_00797530(8) PV_00797530(9) PV_00797530(10) PV_00797530(11) PV_00797530(12) PV_00797530(13) PV_00797530(14)
    virtual void Unregister(View75_00797530*);
};
struct Timer75_00797530 { bool IsActive(); };
struct Base75_00797530 {
    bool IsInitialized();
    bool Shutdown();
};
extern Mgr75_00797530* g_pMgr75_00797530;
extern Notif75_00797530* g_pNotif75_00797530;
struct Win75_00797530 : Base75_00797530 {
    char pad0[0xd8];
    View75_00797530* mpView;
    cIGZUnknown75_00797530* mpDC;
    cIGZUnknown75_00797530* mpE0;
    char pad1[0xf8 - 0xe4];
    cIGZUnknown75_00797530* mpF8;
    char pad2[0x110 - 0xfc];
    cIGZUnknown75_00797530* mp110;
    char pad3[0x128 - 0x114];
    cIGZUnknown75_00797530* mp128;
    cIGZUnknown75_00797530* mp12C;
    cIGZUnknown75_00797530* mp130;
    cIGZUnknown75_00797530* mp134;
    char pad4[0x13c - 0x138];
    cIGZUnknown75_00797530* mp13C;
    char pad5[0x14c - 0x140];
    cIGZUnknown75_00797530* mp14C;
    char pad6[0x1f0 - 0x150];
    Timer75_00797530 mTimer;
    void StopTimer_00797530();
    void ReleaseA_00797530();
    void ReleaseB_00797530();
    bool Shutdown();
};
#pragma code_seg(".text$00797530")
bool Win75_00797530::Shutdown()
{
    if (IsInitialized())
    {
        if (mTimer.IsActive())
            StopTimer_00797530();
        Mgr75_00797530* mgr = g_pMgr75_00797530;
        if (mgr)
        {
            int w = mpView->GetWidth();
            int h = mpView->GetHeight();
            mgr->Remove(mpView);
            mgr->SetValue(mpView->Compute() + 1, h, w);
            mgr->Remove(this);
        }
        ReleaseA_00797530();
        ReleaseB_00797530();
        if (mp14C) { mp14C->Release(); mp14C = 0; }
        if (mpView)
        {
            if (g_pNotif75_00797530)
                g_pNotif75_00797530->Unregister(mpView);
            mpView->Release();
            mpView = 0;
        }
        if (mpDC) { mpDC->Release(); mpDC = 0; }
        if (mpE0) { mpE0->Release(); mpE0 = 0; }
        if (mpF8) { mpF8->Release(); mpF8 = 0; }
        if (mp110) { mp110->Release(); mp110 = 0; }
        if (mp128) { mp128->Release(); mp128 = 0; }
        if (mp12C) { mp12C->Release(); mp12C = 0; }
        if (mp130) { mp130->Release(); mp130 = 0; }
        if (mp134) { mp134->Release(); mp134 = 0; }
        if (mp13C) { mp13C->Release(); mp13C = 0; }
    }
    return Base75_00797530::Shutdown();
}
#pragma code_seg()
// submitted: wave20-a; model claude-opus-5-5

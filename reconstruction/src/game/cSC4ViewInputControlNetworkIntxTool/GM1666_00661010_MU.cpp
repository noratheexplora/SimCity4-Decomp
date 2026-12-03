// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlNetworkIntxTool_VT_00661010 {        // vtable 00aaaf20, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_00661010();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_00661010(int);   // +0x24
    virtual int SetWindow_00661010(int);   // +0x28
    virtual int OnMouseExit_00661010();   // +0x2c
    virtual int operator_new_00661010();   // +0x30
    virtual int CanHandleOccupant_00661010(int);   // +0x34
    virtual int OnKeyDown_00661010(int, int);   // +0x38
    virtual int DoWinProcMessage_00661010(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_00661010(int, int, int);   // +0x44
    virtual int OnMouseUpL_00661010(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_00661010(int, int, int);   // +0x4c
    virtual int OnMouseMove_00661010(int, int, int);   // +0x50
    virtual int Pick_00661010(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_00661010();   // +0x58
    virtual int slot23_00661010();   // +0x5c
    virtual int slot24_00661010();   // +0x60
    virtual int AmCapturing_00661010();   // +0x64
    virtual int slot26_00661010(int);   // +0x68
    virtual int EndInput_00661010();   // +0x6c
    virtual int PlayResultSound_00661010(int);   // +0x70
    virtual int FinalRelease_00661010();   // +0x74
};
// ---- end generated types ----
//@@block 00661010
struct NT66_00661010 {
    virtual void a0_00661010(); virtual void a1_00661010(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    char InsertIsolatedHighwayIntersection(int a, int b, int c, int d);
};
struct NT66_00661010; struct IR66_00661010 { char DoAutoComplete(int a, int b, NT66_00661010 *c); };
IR66_00661010 *__cdecl GetIntersectionRule66_00661010(unsigned t);
struct NM66_00661010 { virtual void a0_00661010(); virtual void a1_00661010(); virtual void a2(); virtual void a3(); virtual void a4(); virtual NT66_00661010 *GetTool(int a, int b); };
NM66_00661010 *__cdecl NetworkManager66_00661010();
struct X66_00661010 { virtual void a0_00661010(); virtual void a1_00661010(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6_00661010(); virtual void a7_00661010(); virtual void Set(int a, int b); };
struct App66_00661010 {
    virtual void a0_00661010(); virtual void a1_00661010(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6_00661010(); virtual void a7_00661010();
    virtual void a8(); virtual void a9_00661010(); virtual void a10_00661010(); virtual void a11_00661010(); virtual void a12_00661010(); virtual void a13_00661010(); virtual void a14_00661010(); virtual void a15_00661010();
    virtual void a16_00661010(); virtual void a17_00661010(); virtual void a18_00661010(); virtual void a19_00661010(); virtual void a20_00661010(); virtual void a21_00661010(); virtual void a22_00661010(); virtual void a23_00661010();
    virtual void a24_00661010(); virtual void a25_00661010(); virtual void a26_00661010(); virtual void a27_00661010(); virtual void a28_00661010(); virtual void a29_00661010(); virtual void a30_00661010(); virtual void a31_00661010();
    virtual void a32_00661010(); virtual void a33_00661010(); virtual void a34_00661010(); virtual void a35_00661010(); virtual void a36_00661010(); virtual void a37_00661010(); virtual void a38_00661010(); virtual void a39_00661010();
    virtual void a40_00661010(); virtual void a41_00661010(); virtual void a42_00661010(); virtual void a43_00661010(); virtual void a44_00661010(); virtual void a45_00661010(); virtual void a46_00661010(); virtual void a47_00661010();
    virtual void a48_00661010(); virtual void a49_00661010(); virtual void a50_00661010(); virtual void a51_00661010(); virtual X66_00661010 *Get52();
};
struct Snd66_00661010 {
    virtual void a0_00661010(); virtual void AddRef(); virtual void Release(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6_00661010(); virtual void a7_00661010();
    virtual void a8(); virtual void a9_00661010(); virtual void a10_00661010(); virtual void Play(int a, unsigned id, int b, int c, int d);
};
struct Cur66_00661010 { virtual void a0_00661010(); virtual void a1_00661010(); virtual void a2(); virtual void a3(); virtual void Set(int a); virtual bool Active(); };
extern App66_00661010 *DAT_00b43cec_00661010;
extern Snd66_00661010 *DAT_00b43cb8_00661010;
struct VIC66_00661010 {
    char p0[0x3c]; Cur66_00661010 *cur; char p40[0x4c - 0x40]; int m4c, m50, m54, m58, m5c; char p60[0x88 - 0x60]; bool m88;
    char SetCapture_00661010();
    bool OnMouseDownL(int x, int z, int k);
};
#pragma code_seg(".text$00661010")
bool VIC66_00661010::OnMouseDownL(int x, int z, int k)
{
    SetCapture_00661010();
    Cur66_00661010 *c = cur; if (c && c->Active())
        cur->Set(0);
    if (m88)
    {
        NT66_00661010 *t = NetworkManager66_00661010()->GetTool(2, 0);
        t->a3();
        t->a5();
        GetIntersectionRule66_00661010(m4c)->DoAutoComplete(m50, m54, t);
        t->InsertIsolatedHighwayIntersection(m50, m54, m4c, 1);
        t->a5();
        t->a4();
        DAT_00b43cec_00661010->Get52()->Set(m58, m5c);
        Snd66_00661010 *s = DAT_00b43cb8_00661010;
        if (s)
        {
            s->AddRef();
            s->Play(1, 0xea5ec59f, 0, 0, 0);
            s->Release();
        }
        return false;
    }
    Snd66_00661010 *s = DAT_00b43cb8_00661010;
    if (s)
    {
        s->AddRef();
        s->Play(1, 0x495a6d86, 0, 0, 0);
        s->Release();
    }
    return false;
}
#pragma code_seg()





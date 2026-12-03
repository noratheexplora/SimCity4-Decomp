// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlDemolish_VT {        // vtable 00a901a0, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int operator_new();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int DoWinProcMessage(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004B9C50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct T28 { V4 V1 virtual void Set(__int64); virtual __int64 Get(); };
struct T30 { V4 V1 V1 virtual void f18(int, int, int, int, int, int, void *, int, int, int, int); V1 virtual void f20(int, int, int, int, void *, int, int); };
struct T1c { V16 V16 V4 V4 V4 virtual void fb0(int); };
#pragma pack(push, 4)
struct Demo {
    V16 V4 V4 V4 virtual void Post(unsigned);
    char p04[0x18]; T1c *m1c; char p20[8]; T28 *m28; char p2c[4]; T30 *m30; char p34[0x10];
    char m44; char p45[0x13]; int m58, m5c; int m60[2]; int m68; char m6c; char p6d[3]; int m70;
    char p74[0x14]; __int64 m88; char p90[4]; char m94;
    char DoCellPick(int, int, int *);
    void UpdateSelectedRegion();
    void ClearSelectedRegion();
    void ReleaseCapture();
    bool OnMouseUpL(int x, int z, unsigned mods);
};
#pragma pack(pop)
#pragma code_seg(".text$004B9C50")
bool Demo::OnMouseUpL(int x, int z, unsigned mods)
{
    if (!m44) return false;
    int *pc = m60;
    DoCellPick(x, z, pc);
    UpdateSelectedRegion();
    if (m6c) {
        m28->Set(m28->Get() - m88);
        if (m58 == m60[0] && m5c == pc[1] && m70) {
            if (m94) m30->f20(1, m70, 1, 1, &m88, 0, 0);
            else m30->f18(1, m68, 1, 1, 0, 0, &m88, 0, m70, x, z);
        } else {
            m30->f18(1, m68, 1, 1, 0, 0, &m88, 0, 0, 0, 0);
        }
        m1c->fb0(1);
        if (m88 == 0) Post(0x8a5ec5b8);
    } else {
        m1c->fb0(0);
        Post(0x495a6d86);
    }
    ClearSelectedRegion();
    m44 = 0;
    ReleaseCapture();
    return true;
}
#pragma code_seg()















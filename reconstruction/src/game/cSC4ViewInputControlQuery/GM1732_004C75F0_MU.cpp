//@@block 004C75F0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT_004C75F0 {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004C75F0();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004C75F0(int);   // +0x24
    virtual int SetWindow_004C75F0(int);   // +0x28
    virtual int OnMouseExit_004C75F0();   // +0x2c
    virtual int OnMouseExit_12_004C75F0();   // +0x30
    virtual int CanHandleOccupant_004C75F0(int);   // +0x34
    virtual int DoWinProcMessage_004C75F0(int, int);   // +0x38
    virtual int DoWinProcMessage_15_004C75F0(int, int);   // +0x3c
    virtual int OnMouseDownL_004C75F0(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004C75F0(int, int, int);   // +0x44
    virtual int OnMouseUpL_004C75F0(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004C75F0(int, int, int);   // +0x4c
    virtual int OnMouseMove_004C75F0(int, int, int);   // +0x50
    virtual int Pick_004C75F0(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004C75F0();   // +0x58
    virtual int slot23_004C75F0();   // +0x5c
    virtual int slot24_004C75F0();   // +0x60
    virtual int AmCapturing_004C75F0();   // +0x64
    virtual int slot26_004C75F0(int);   // +0x68
    virtual int EndInput_004C75F0();   // +0x6c
    virtual int PlayResultSound_004C75F0(int);   // +0x70
    virtual int FinalRelease_004C75F0();   // +0x74
};
// ---- end generated types ----
#define V4_004C75F0(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
#define V16_004C75F0(p) V4_004C75F0(p##a) V4_004C75F0(p##b) V4_004C75F0(p##c) V4_004C75F0(p##d)
struct I004C75F0_004C75F0 {
    V16_004C75F0(a) V4_004C75F0(b) V4_004C75F0(c) V4_004C75F0(d)
    virtual int S28(unsigned d);
    V4_004C75F0(e) virtual void f1(); virtual void f2(); virtual void f3_004C75F0();
    virtual float *S36(float *o);
};
extern I004C75F0_004C75F0 *DAT_00b43d98_004C75F0;
bool __cdecl H004C6BF0_004C75F0(int a, int b, int c);
#pragma code_seg(".text$004C75F0")
bool F004C75F0_004C75F0(int a, int b, char c, unsigned d)
{
if (c) { float f; { float t; f = *DAT_00b43d98_004C75F0->S36(&t); } return H004C6BF0_004C75F0(a, b, (int)((float)(unsigned)DAT_00b43d98_004C75F0->S28(d) * f)); } return true;
}
#pragma code_seg()

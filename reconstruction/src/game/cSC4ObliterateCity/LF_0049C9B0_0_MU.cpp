//@@block 0049C9B0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ObliterateCity_VT_0049C9B0 {        // vtable 00a8f6d8, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_0049C9B0();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_0049C9B0(int);   // +0x24
    virtual int SetWindow_0049C9B0(int);   // +0x28
    virtual int OnMouseExit_0049C9B0();   // +0x2c
    virtual int operator_new_0049C9B0();   // +0x30
    virtual int CanHandleOccupant_0049C9B0(int);   // +0x34
    virtual int OnKeyDown_0049C9B0(int, int);   // +0x38
    virtual int DoWinProcMessage_0049C9B0(int, int);   // +0x3c
    virtual int OnMouseDownL_0049C9B0(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_0049C9B0(int, int, int);   // +0x44
    virtual int OnMouseDownL_18_0049C9B0(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_0049C9B0(int, int, int);   // +0x4c
    virtual int OnMouseDownL_20_0049C9B0(int, int, int);   // +0x50
    virtual int Pick_0049C9B0(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_0049C9B0();   // +0x58
    virtual int slot23_0049C9B0();   // +0x5c
    virtual int slot24_0049C9B0();   // +0x60
    virtual int AmCapturing_0049C9B0();   // +0x64
    virtual int slot26_0049C9B0(int);   // +0x68
    virtual int EndInput_0049C9B0();   // +0x6c
    virtual int PlayResultSound_0049C9B0(int);   // +0x70
    virtual int FinalRelease_0049C9B0();   // +0x74
};
// ---- end generated types ----
struct Rec_0049C9B0 { virtual void a0_0049C9B0(); virtual void a1_0049C9B0(); virtual void Release(); virtual void b0_0049C9B0(); virtual void b1_0049C9B0(); virtual void b2_0049C9B0(); virtual void b3_0049C9B0(); virtual void c0_0049C9B0(); virtual void c1_0049C9B0(); virtual int Q(unsigned k); };
struct Svc_0049C9B0 { virtual void s0_0049C9B0(); virtual void s1(); virtual void s2(); virtual bool Get(void *id, unsigned k, Rec_0049C9B0 **out, int x, int y); };
struct Gx_0049C9B0 { void FUN_005f4620(int v); void FUN_005f42e0(int *p); };
extern Svc_0049C9B0 *DAT_00b43ca8_0049C9B0;
extern Gx_0049C9B0 DAT_00b21740_0049C9B0;
extern int DAT_00b21734, DAT_00b09530, DAT_00b09534_0049C9B0;
extern const float DAT_00a867ac_0049C9B0;
void __cdecl FUN_005fd450_0049C9B0(Rec_0049C9B0 *p, unsigned k, int *out);
void __cdecl FUN_005fd4f0_0049C9B0(Rec_0049C9B0 *p, unsigned k, float *out);
#pragma code_seg(".text$0049C9B0")
void F_0049C9B0()
{
    unsigned id[3];
    Rec_0049C9B0 *p;
    float f;
    id[0] = 0x6534284a; id[1] = 0x7a4a8458; id[2] = 0xca5a576f;
    if (DAT_00b43ca8_0049C9B0->Get(id, 0x25216283, &p, 0, 0)) {
        FUN_005fd450_0049C9B0(p, 0x6a5a6700, &DAT_00b09530);
        int r = p->Q(0x6a5a6701);
        if (r) {
            DAT_00b21740_0049C9B0.FUN_005f4620(r);
            DAT_00b21740_0049C9B0.FUN_005f42e0(&DAT_00b21734);
        }
        FUN_005fd4f0_0049C9B0(p, 0x6a5a6702, &f);
        DAT_00b09534_0049C9B0 = (int)(1.0e+06f * f);
        p->Release();
    }
}
#pragma code_seg()







// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlZone_00a92c94_VT_004DB0D0 {        // vtable 00a92c94, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_004DB0D0(int, int);   // +0x0
    virtual int slot1_004DB0D0();   // +0x4
    virtual int slot2_004DB0D0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlZone_00a92ca8_VT_004DB0D0 {        // vtable 00a92ca8, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004DB0D0();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004DB0D0(int);   // +0x24
    virtual int SetWindow_004DB0D0(int);   // +0x28
    virtual int OnMouseExit_004DB0D0();   // +0x2c
    virtual int operator_new_004DB0D0();   // +0x30
    virtual int CanHandleOccupant_004DB0D0(int);   // +0x34
    virtual int OnKeyDown_004DB0D0(int, int);   // +0x38
    virtual int OnKeyUp_004DB0D0(int, int);   // +0x3c
    virtual int OnMouseDownL_004DB0D0(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004DB0D0(int, int, int);   // +0x44
    virtual int OnMouseUpL_004DB0D0(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004DB0D0(int, int, int);   // +0x4c
    virtual int OnMouseMove_004DB0D0(int, int, int);   // +0x50
    virtual int Pick_004DB0D0(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004DB0D0();   // +0x58
    virtual int slot23_004DB0D0();   // +0x5c
    virtual int slot24_004DB0D0();   // +0x60
    virtual int AmCapturing_004DB0D0();   // +0x64
    virtual int slot26_004DB0D0(int);   // +0x68
    virtual int EndInput_004DB0D0();   // +0x6c
    virtual int PlayResultSound_004DB0D0(int);   // +0x70
    virtual int FinalRelease_004DB0D0();   // +0x74
};
// ---- end generated types ----
//@@block 004DB0D0
extern void *PTR_FUN_00a80810_004DB0D0;
void FUN_0090cf63_004DB0D0(void *);
struct E5Str_004DB0D0
{
    void *vt; char *b, *e, *c; int rest[4];
    E5Str_004DB0D0(unsigned g, unsigned i, int f);
    __forceinline ~E5Str_004DB0D0() { vt = &PTR_FUN_00a80810_004DB0D0; if (b) FUN_0090cf63_004DB0D0(b); }
};
struct E5Out_004DB0D0
{
    void *vt; char *b, *e, *c;
    E5Out_004DB0D0 &operator=(const E5Str_004DB0D0 &);
    void clear() { if (b != e) { *b = 0; e = b; } }
};
#pragma code_seg(".text$004DB0D0")
void __stdcall FUN_004db0d0_004DB0D0(int r, E5Out_004DB0D0 *out)
{
    switch (r)
    {
    case 0:
        out->clear();
        break;
    case 1:
        *out = E5Str_004DB0D0(0xa419226, 0x6a711976, 1);
        break;
    case 2:
        *out = E5Str_004DB0D0(0xa419226, 0x6a711a47, 1);
        break;
    case 3:
        *out = E5Str_004DB0D0(0xa419226, 0xaa711a4e, 1);
        break;
    case 4:
        *out = E5Str_004DB0D0(0xa419226, 0x8a711a54, 1);
        break;
    case 5:
        *out = E5Str_004DB0D0(0xa419226, 0x6a711a59, 1);
        break;
    }
}
#pragma code_seg()




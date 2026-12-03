//@@block 004DB920
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlZone_00a92c94_VT_004DB920 {        // vtable 00a92c94, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_004DB920(int, int);   // +0x0
    virtual int slot1_004DB920();   // +0x4
    virtual int slot2_004DB920();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlZone_00a92ca8_VT_004DB920 {        // vtable 00a92ca8, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004DB920();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004DB920(int);   // +0x24
    virtual int SetWindow_004DB920(int);   // +0x28
    virtual int OnMouseExit_004DB920();   // +0x2c
    virtual int operator_new_004DB920();   // +0x30
    virtual int CanHandleOccupant_004DB920(int);   // +0x34
    virtual int OnKeyDown_004DB920(int, int);   // +0x38
    virtual int OnKeyUp_004DB920(int, int);   // +0x3c
    virtual int OnMouseDownL_004DB920(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004DB920(int, int, int);   // +0x44
    virtual int OnMouseUpL_004DB920(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004DB920(int, int, int);   // +0x4c
    virtual int OnMouseMove_004DB920(int, int, int);   // +0x50
    virtual int Pick_004DB920(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004DB920();   // +0x58
    virtual int slot23_004DB920();   // +0x5c
    virtual int slot24_004DB920();   // +0x60
    virtual int AmCapturing_004DB920();   // +0x64
    virtual int slot26_004DB920(int);   // +0x68
    virtual int EndInput_004DB920();   // +0x6c
    virtual int PlayResultSound_004DB920(int);   // +0x70
    virtual int FinalRelease_004DB920();   // +0x74
};
// ---- end generated types ----
#define V1_004DB920(a) virtual void a();
#define V4_004DB920(a) V1_004DB920(a##0) V1_004DB920(a##1) V1_004DB920(a##2) V1_004DB920(a##3)
struct D { V4_004DB920(a) V1_004DB920(v4) V1_004DB920(v5) V1_004DB920(v6) virtual void S1C(unsigned char a, unsigned char b, unsigned char c); };
extern D *DAT_00b43db0_004DB920;
struct C {
    char pad[0x40]; char f40;
    bool Q_005fb190_004DB920();
    void R_004db240_004DB920();
    bool F(unsigned key, unsigned fl);
};
#pragma code_seg(".text$004DB920")
bool C::F(unsigned key, unsigned fl)
{
    if (Q_005fb190_004DB920() && f40) {
        DAT_00b43db0_004DB920->S1C((unsigned char)((fl >> 2) & 1), (unsigned char)(~(unsigned char)fl & 1), (unsigned char)((fl >> 1) & 1));
        R_004db240_004DB920();
    }
    return false;
}
#pragma code_seg()






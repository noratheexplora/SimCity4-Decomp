//@@block 004DC110
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlZone_00a92c94_VT_004DC110 {        // vtable 00a92c94, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_004DC110(int, int);   // +0x0
    virtual int slot1_004DC110();   // +0x4
    virtual int slot2_004DC110();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlZone_00a92ca8_VT_004DC110 {        // vtable 00a92ca8, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004DC110();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004DC110(int);   // +0x24
    virtual int SetWindow_004DC110(int);   // +0x28
    virtual int OnMouseExit_004DC110();   // +0x2c
    virtual int operator_new_004DC110();   // +0x30
    virtual int CanHandleOccupant_004DC110(int);   // +0x34
    virtual int OnKeyDown_004DC110(int, int);   // +0x38
    virtual int OnKeyUp_004DC110(int, int);   // +0x3c
    virtual int OnMouseDownL_004DC110(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004DC110(int, int, int);   // +0x44
    virtual int OnMouseUpL_004DC110(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004DC110(int, int, int);   // +0x4c
    virtual int OnMouseMove_004DC110(int, int, int);   // +0x50
    virtual int Pick_004DC110(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004DC110();   // +0x58
    virtual int slot23_004DC110();   // +0x5c
    virtual int slot24_004DC110();   // +0x60
    virtual int AmCapturing_004DC110();   // +0x64
    virtual int slot26_004DC110(int);   // +0x68
    virtual int EndInput_004DC110();   // +0x6c
    virtual int PlayResultSound_004DC110(int);   // +0x70
    virtual int FinalRelease_004DC110();   // +0x74
};
// ---- end generated types ----
struct G156M_004DC110_004DC110 {
    virtual void d0_004DC110();
    virtual void d1_004DC110();
    virtual void d2_004DC110();
    virtual void d3_004DC110();
    virtual unsigned Type();
    virtual void d5_004DC110();
    virtual void d6_004DC110();
    virtual void d7_004DC110();
    virtual void d8_004DC110();
    virtual void d9_004DC110();
    virtual void d10_004DC110();
    virtual void d11_004DC110();
    virtual void d12_004DC110();
    virtual void d13_004DC110();
    virtual void d14_004DC110();
    virtual void d15();
    virtual void d16();
    virtual void d17_004DC110();
    virtual void d18_004DC110();
    virtual int Val();
};
struct G156S_004DC110_004DC110 {
    virtual void d0_004DC110();
    virtual void d1_004DC110();
    virtual void d2_004DC110();
    virtual void d3_004DC110();
    virtual void d4_004DC110();
    virtual void d5_004DC110();
    virtual void d6_004DC110();
    virtual void d7_004DC110();
    virtual void d8_004DC110();
    virtual void d9_004DC110();
    virtual void d10_004DC110();
    virtual void d11_004DC110();
    virtual void d12_004DC110();
    virtual void d13_004DC110();
    virtual void d14_004DC110();
    virtual void d15();
    virtual void d16();
    virtual void d17_004DC110();
    virtual void d18_004DC110();
    virtual void d19_004DC110();
    virtual bool Chk();
};
struct G156B_004DC110_004DC110 { void Set(bool b); };
struct G156T_004DC110_004DC110 {
    char flag24[0x24];
    char pad[0x1c - 0x24 + 0x24];
};
struct G156X_004DC110_004DC110 { void Upd(); };
struct G156T2_004DC110_004DC110 {
    char pad0[4];
    G156S_004DC110_004DC110 *s;
    char pad1[0x18 - 8];
    char f18;
    char pad2[0x2c - 0x19];
    float f2c;
    bool F(G156M_004DC110_004DC110 *m);
};
#pragma code_seg(".text$004DC110")
bool G156T2_004DC110_004DC110::F(G156M_004DC110_004DC110 *m)
{
    if (!*((char *)this - 0x24)) return false;
    unsigned t = m->Type();
    switch (t) {
    case 0x86ad10ee: {
        int v = m->Val();
        f2c += *(float *)&v;
        ((G156X_004DC110_004DC110 *)((char *)this - 0x28))->Upd();
    break; }
    case 0x277a9364:
        ((G156B_004DC110_004DC110 *)((char *)this + 0x68))->Set(!s->Chk() && !f18);
    break;
    }
    return true;
}
#pragma code_seg()



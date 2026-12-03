//@@block 004D9D80
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlTerrainScrubber_00a92a00_VT_004D9D80 {        // vtable 00a92a00, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_004D9D80(int, int);   // +0x0
    virtual int slot1_004D9D80();   // +0x4
    virtual int slot2_004D9D80();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlTerrainScrubber_00a92a10_VT_004D9D80 {        // vtable 00a92a10, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004D9D80();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004D9D80(int);   // +0x24
    virtual int SetWindow_004D9D80(int);   // +0x28
    virtual int OnMouseExit_004D9D80();   // +0x2c
    virtual int operator_new_004D9D80();   // +0x30
    virtual int CanHandleOccupant_004D9D80(int);   // +0x34
    virtual int OnKeyDown_004D9D80(int, int);   // +0x38
    virtual int OnKeyUp_004D9D80(int, int);   // +0x3c
    virtual int OnMouseDownL_004D9D80(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004D9D80(int, int, int);   // +0x44
    virtual int OnMouseUpL_004D9D80(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004D9D80(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick_004D9D80(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004D9D80();   // +0x58
    virtual int slot23_004D9D80();   // +0x5c
    virtual int slot24_004D9D80();   // +0x60
    virtual int AmCapturing_004D9D80();   // +0x64
    virtual int slot26_004D9D80(int);   // +0x68
    virtual int EndInput_004D9D80();   // +0x6c
    virtual int PlayResultSound_004D9D80(int);   // +0x70
    virtual int FinalRelease_004D9D80();   // +0x74
};
// ---- end generated types ----
struct G196V3_004D9D80_004D9D80 { float a, b, c; G196V3_004D9D80_004D9D80(const float& x, const float& y, const float& z) : a(x), b(y), c(z) {} };
struct G196V2_004D9D80_004D9D80 { float a, b; };
struct G196I_004D9D80_004D9D80 { virtual void a0_004D9D80(); virtual void a1_004D9D80(); virtual void a2(); virtual void a3_004D9D80(); virtual void a4_004D9D80(); virtual void a5_004D9D80(); virtual void a6_004D9D80(); virtual void a7_004D9D80(); virtual void a8(); virtual void a9_004D9D80(); virtual void a10_004D9D80(); virtual void a11_004D9D80(); virtual void a12_004D9D80(); virtual void a13_004D9D80(); virtual void a14_004D9D80(); virtual void a15_004D9D80(); virtual void a16_004D9D80(); virtual void a17_004D9D80(); virtual void a18_004D9D80(); virtual void V4c(); };
extern float DAT_00b21928_004D9D80;
struct G196M_004D9D80_004D9D80 {
    char pad[0x64]; bool f64; bool f65; char p1[2]; G196V2_004D9D80_004D9D80 pos; G196I_004D9D80_004D9D80 *o; char p2[0xac-0x74]; bool fac;
    bool F4d8d10_004D9D80(int x, int y, G196V3_004D9D80_004D9D80 *v);
    void F4d9160_004D9D80(G196V3_004D9D80_004D9D80 *v, int a);
    bool F4d9a30_004D9D80(G196V2_004D9D80_004D9D80 *dst, G196V2_004D9D80_004D9D80 *src);
    void F4d9740_004D9D80(int a);
    bool OnMouseMove(int x, int y, int z);
};
#pragma code_seg(".text$004D9D80")
bool G196M_004D9D80_004D9D80::OnMouseMove(int x, int y, int z)
{
    G196V3_004D9D80_004D9D80 v(DAT_00b21928_004D9D80, DAT_00b21928_004D9D80, DAT_00b21928_004D9D80);
    f65 = f64;
    if (!fac)
    {
        if (!F4d8d10_004D9D80(x, y, &v) && !f64)
        {
            F4d9160_004D9D80(&v, 0);
            return true;
        }
        G196V2_004D9D80_004D9D80 q;
        q.a = v.a;
        q.b = v.c;
        if (f64)
        {
            F4d9a30_004D9D80(&pos, &q);
            F4d9740_004D9D80(0);
            pos = q;
            if (o)
            {
                o->V4c();
            }
            fac = true;
        }
        F4d9160_004D9D80(&v, 1);
    }
    return true;
}
#pragma code_seg()





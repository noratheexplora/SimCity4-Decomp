// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlZone_00a92c94_VT_004DA6C0 {        // vtable 00a92c94, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_004DA6C0(int, int);   // +0x0
    virtual int slot1_004DA6C0();   // +0x4
    virtual int slot2_004DA6C0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlZone_00a92ca8_VT_004DA6C0 {        // vtable 00a92ca8, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004DA6C0();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004DA6C0(int);   // +0x24
    virtual int SetWindow_004DA6C0(int);   // +0x28
    virtual int OnMouseExit_004DA6C0();   // +0x2c
    virtual int operator_new_004DA6C0();   // +0x30
    virtual int CanHandleOccupant_004DA6C0(int);   // +0x34
    virtual int OnKeyDown_004DA6C0(int, int);   // +0x38
    virtual int OnKeyUp_004DA6C0(int, int);   // +0x3c
    virtual int OnMouseDownL_004DA6C0(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004DA6C0(int, int, int);   // +0x44
    virtual int OnMouseUpL_004DA6C0(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004DA6C0(int, int, int);   // +0x4c
    virtual int OnMouseMove_004DA6C0(int, int, int);   // +0x50
    virtual int Pick_004DA6C0(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004DA6C0();   // +0x58
    virtual int slot23_004DA6C0();   // +0x5c
    virtual int slot24_004DA6C0();   // +0x60
    virtual int AmCapturing_004DA6C0();   // +0x64
    virtual int slot26_004DA6C0(int);   // +0x68
    virtual int EndInput_004DA6C0();   // +0x6c
    virtual int PlayResultSound_004DA6C0(int);   // +0x70
    virtual int FinalRelease_004DA6C0();   // +0x74
};
// ---- end generated types ----
//@@block 004DA6C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct RC_4DA_004DA6C0 { virtual void q(); virtual void AddRef(); virtual void Release(); };
struct V3D_4DA_004DA6C0 { V4 V1 V1 virtual float s6(); V16 V16 V16 V4 V4 V1 V1 V1 virtual RC_4DA_004DA6C0 *s66(); };
struct Svc_4DA_004DA6C0 { V4 V1 virtual void s5(void *, unsigned); };
struct Tex_4DA_004DA6C0 { V4 V1 V1 V1 virtual void s7(const char *, void *); };
struct SP_4DA_004DA6C0 { RC_4DA_004DA6C0 *p; operator RC_4DA_004DA6C0*() const { return p; } void Reset() { if (p) { RC_4DA_004DA6C0 *t = p; p = 0; t->Release(); } } };
struct Grid_4DA_004DA6C0 { int x; void Init_005fb340(); };
struct Zone_4DA_004DA6C0 {
    void *vt; bool inited; char p5[0x28 - 5];
    int f28; RC_4DA_004DA6C0 *f2c; RC_4DA_004DA6C0 *f30; RC_4DA_004DA6C0 *f34; RC_4DA_004DA6C0 *f38;
    char p3c[0x6c - 0x3c]; float f6c; char p70[0x90 - 0x70];
    Grid_4DA_004DA6C0 grid; SP_4DA_004DA6C0 f94;
    char Base_005fb1d0_004DA6C0();
    bool Init();
};
extern V3D_4DA_004DA6C0 *DAT_00b43cf4_004DA6C0;
extern RC_4DA_004DA6C0 *DAT_00b43d14_004DA6C0;
extern RC_4DA_004DA6C0 *DAT_00b43d08_004DA6C0;
extern Svc_4DA_004DA6C0 *DAT_00b43ccc_004DA6C0;
extern Tex_4DA_004DA6C0 *DAT_00b43d1c_004DA6C0;
extern RC_4DA_004DA6C0 *DAT_00b43cb8_004DA6C0;
#pragma code_seg(".text$004DA6C0")
bool Zone_4DA_004DA6C0::Init()
{
    if (!inited)
    {
        Base_005fb1d0_004DA6C0();
        V3D_4DA_004DA6C0 *v = DAT_00b43cf4_004DA6C0;
        if (v)
        {
            f6c = v->s6();
            RC_4DA_004DA6C0 *r = v->s66();
            f2c = r;
            if (r)
            {
                r->AddRef();
            }
        }
        grid.Init_005fb340();
        if (!f30)
        {
            f30 = DAT_00b43d14_004DA6C0;
            f30->AddRef();
        }
        if (!f34)
        {
            f34 = DAT_00b43d08_004DA6C0;
            f34->AddRef();
        }
        if (DAT_00b43ccc_004DA6C0)
        {
            DAT_00b43ccc_004DA6C0->s5(&f28, 0x277a9364);
        }
        if ((RC_4DA_004DA6C0*)f94 == 0)
        {
            Tex_4DA_004DA6C0 *t;
            t = DAT_00b43d1c_004DA6C0; f94.Reset();
            t->s7("local_tile_outline", &f94.p);
        }
        RC_4DA_004DA6C0 * c_598 = DAT_00b43cb8_004DA6C0;
        if (c_598)
        {
            f38 = c_598;
            f38->AddRef();
        }
    }
    return true;
}
#pragma code_seg()






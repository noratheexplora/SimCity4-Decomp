// frm1 NM 00569230: frame before/after/orig 0xb0/0x48/0x48; diff 14 -> 22; rules junk_all+tail8_Xf833e+tail4_Xf833e
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Watercraft_00a9da8c_VT_00569230 {        // vtable 00a9da8c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_00569230(int, int);   // +0x0
    virtual int slot1_00569230();   // +0x4
    virtual int slot2_00569230();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Watercraft_00a9dab0_VT_00569230 {        // vtable 00a9dab0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00569230(int, int);   // +0x0
    virtual int slot1_00569230();   // +0x4
    virtual int slot2_00569230();   // +0x8
    virtual int HasProperty_00569230(int);   // +0xc
    virtual int GetPropertyList_00569230(int);   // +0x10
    virtual int GetProperty_00569230(int, int, int);   // +0x14
    virtual int GetProperty_6_00569230(int, int, int);   // +0x18
    virtual int GetProperty_7_00569230(int, int);   // +0x1c
    virtual int GetProperty_8_00569230(int, int);   // +0x20
    virtual int GetProperty_9_00569230(int);   // +0x24
    virtual int AddProperty_00569230(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00569230(int, int, int);   // +0x2c
    virtual int AddProperty_12_00569230(int, int, int);   // +0x30
    virtual int AddProperty_13_00569230(int, int, int);   // +0x34
    virtual int AddProperty_14_00569230(int, int, int);   // +0x38
    virtual int AddProperty_15_00569230(int, int);   // +0x3c
    virtual int CopyAddProperty_00569230(int, int);   // +0x40
    virtual int RemoveProperty_00569230(int, int);   // +0x44
    virtual int RemoveAllProperties_00569230(int);   // +0x48
    virtual int EnumProperties_00569230(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00569230(int, int);   // +0x50
    virtual int CompactProperties_00569230();   // +0x54
    virtual int slot22_00569230(int);   // +0x58
    virtual int slot23_00569230(int);   // +0x5c
    virtual int slot24_00569230(int);   // +0x60
};
struct cSC4Watercraft_00a9db14_VT_00569230 {        // vtable 00a9db14, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00569230(int, int);   // +0x0
    virtual int slot1_00569230();   // +0x4
    virtual int slot2_00569230();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Watercraft_00a9db30_VT_00569230 {        // vtable 00a9db30, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_00569230(int, int);   // +0x0
    virtual int slot1_00569230();   // +0x4
    virtual int slot2_00569230();   // +0x8
    virtual int slot3_00569230();   // +0xc
    virtual int slot4_00569230();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_00569230();   // +0x18
    virtual int GetTractCountZ_00569230();   // +0x1c
    virtual int slot8_00569230(int);   // +0x20
    virtual int slot9_00569230(int);   // +0x24
    virtual int GetBoundingBox_00569230(int, int);   // +0x28
    virtual int GetBoundingCityCells_00569230(int);   // +0x2c
    virtual int SetRemovalFlags_00569230(int);   // +0x30
    virtual int UnsetRemovalFlags_00569230(int);   // +0x34
    virtual int CanRemove_00569230(int);   // +0x38
    virtual int slot15_00569230(int, int);   // +0x3c
    virtual int GetHighlight_00569230();   // +0x40
    virtual int SetHighlight_00569230(int, int);   // +0x44
    virtual int SetVisibility_00569230(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00569230();   // +0x4c
    virtual int GetOrCreatePlaceableObject_00569230();   // +0x50
    virtual int SetPlaceableObject_00569230(int);   // +0x54
    virtual int IsOccupantGroup_00569230(int);   // +0x58
    virtual int AddOccupantGroup_00569230(int);   // +0x5c
    virtual int GetOccupantGroups_00569230(int);   // +0x60
    virtual int GetOccupantManagerBBox_00569230(int);   // +0x64
    virtual int SetOccupantManagerBBox_00569230(int);   // +0x68
    virtual int CanHandleOccupant_00569230(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_00569230(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_00569230(int);   // +0x78
    virtual int ClearFlag_00569230(int);   // +0x7c
    virtual int IsFlagSet_00569230(int);   // +0x80
    virtual int GetFlags_00569230();   // +0x84
};
// ---- end generated types ----
//@@block 00569230
typedef unsigned int u32_00569230;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct V3_833e_00569230 { float x, y, z; V3_833e_00569230(){} V3_833e_00569230(const V3_833e_00569230& o):x(o.x),y(o.y),z(o.z){} };
struct Xf833e_00569230 {
    unsigned char b0, b1; float m[9]; V3_833e_00569230 t; float s;
    __forceinline Xf833e_00569230() { Identity_00569230(); }
    __forceinline void Identity_00569230() {
        m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f;
        m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f;
        m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
        s = 1.0f;
        t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
        b1 = 0; b0 = 0;
    } };
struct IUnk833e_00569230 { V1 virtual void AddRef(); virtual void Release(); };
struct IInfo833e_00569230 { V4 V4 V4 V1 V1 V1 virtual void GetXf(Xf833e_00569230 *x); };   // slot 15
struct IMsg833e_00569230 {
    V4 virtual u32_00569230 GetType();                         // slot 4
    V16 V4 V4 V1 V1 V1 virtual IInfo833e_00569230 *GetInfo();  // slot 32
};
struct IProp833e_00569230 { V16 V4 V1 V1 virtual bool Has(u32_00569230 id); };   // slot 22
struct IAuto833e_00569230;
struct ARef833e_00569230 {
    IAuto833e_00569230 *p;
    ARef833e_00569230 &operator=(IAuto833e_00569230 *q);   // 0x005447B0
    __forceinline IAuto833e_00569230 *operator->() { return p; }
};
struct IAuto833e_00569230 {
    V4 V1 virtual IProp833e_00569230 *Props();                  // slot 5
    V16 V16 V4 V4 V4 V1 V1 virtual void SetState(int s, int a, float b, int c, int d, int e, int f);   // slot 52
    virtual void Reset();                              // slot 53
    V4 V1 virtual int GetState();                      // slot 59
    char pad04[0x280]; ARef833e_00569230 m284;
};
struct IWM833e_00569230 { IAuto833e_00569230 *Look(V3_833e_00569230 pos, IAuto833e_00569230 *excl); };   // 0x00568C10
struct IMgr833e_00569230 { V16 V16 V4 V4 V4 V1 V1 virtual IWM833e_00569230 *GetWM(); };   // slot 46
extern IMgr833e_00569230 *gMgr833e_00569230;   // 0x00B43CEC
struct Craft833e_00569230 { void LoadDriveParameters(); };   // 0x00567310
struct Auto833e_00569230 { bool DoMessage(IMsg833e_00569230 *m); };   // 0x00507CD0
struct Wc833e_00569230 {
    char pad0[0x248]; ARef833e_00569230 m248; IUnk833e_00569230 *m24c; char pad250[0x50]; char m2a0;
    int DoMessage(IMsg833e_00569230 *msg);
};
#pragma code_seg(".text$00569230")
int Wc833e_00569230::DoMessage(IMsg833e_00569230 *msg)
{
    bool handled = false;
    {
        u32_00569230 t = msg->GetType();
        if (t != 0x26d31ec1)
        {
            if (t == 0xac400a31 && m2a0)
            {
                m2a0 = 0;
                IInfo833e_00569230 *inf = msg->GetInfo();
                if (inf)
                {
                    Xf833e_00569230 x;
                    inf->GetXf(&x);
                    if (x.b1 & 1)
                    {
                        V3_833e_00569230 pos = x.t;
                        IWM833e_00569230 *wm = gMgr833e_00569230->GetWM();
                        if (wm)
                        {
                            IAuto833e_00569230 *self = (IAuto833e_00569230 *)((char *)this - 0x38);
                            {
                                IAuto833e_00569230 *b = wm->Look(pos, self);
                                if (b && b != (IAuto833e_00569230 *)((char *)this - 0x38) && b->Props()->Has(0x4417)
                        && b->GetState() != 0x46 && b->GetState() != 0x47
                        && b->GetState() != 0x49 && b->GetState() != 0x48)
                                {
                                    m248 = b;
                                    m248->m284 = self;
                                    if (m248->GetState() == 0x4a || m248->GetState() == 0x4b || 0x4c == m248->GetState())
                                    {
                                        m248->Reset();
                                    }
                                    m248->SetState(0x4d, 0, -1.0f, 0, 0, 0, 0);
                                    if (m24c)
                                    {
                                        IUnk833e_00569230 *q = m24c;
                                        m24c = 0;
                                        q->Release();
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        else
        {
            ((Craft833e_00569230 *)((char *)this - 0x38))->LoadDriveParameters();
            handled = true;
        }
    }
    if (((Auto833e_00569230 *)this)->DoMessage(msg) || handled)
    {
        return 1;
    }
    return 0;
}
#pragma code_seg()
// submitted: wave14-b; model claude-opus-5-5

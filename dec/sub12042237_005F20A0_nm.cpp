// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PylonOccupant_00aa4fd0_VT {        // vtable 00aa4fd0, 19 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6(int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int slot10(int);   // +0x28
    virtual int slot11(int);   // +0x2c
    virtual int slot12(int, int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int slot17(int);   // +0x44
    virtual int slot18();   // +0x48
};
struct cSC4PylonOccupant_00aa5038_VT {        // vtable 00aa5038, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4PylonOccupant_00aa509c_VT {        // vtable 00aa509c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PylonOccupant_00aa50b8_VT {        // vtable 00aa50b8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int SetPosition(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cSC4PylonOccupant_00aa5150_VT {        // vtable 00aa5150, 21 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment();   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int SetUIState(int);   // +0x18
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x1c
    virtual int SetBitmapInfo(int, int);   // +0x20
    virtual int SetDispatchType(int);   // +0x24
    virtual int GetVisualTimeMode();   // +0x28
    virtual int SetDispatchState(int);   // +0x2c
    virtual int GetResGroup();   // +0x30
    virtual int SetCallNumber(int);   // +0x34
    virtual int GetCallNumber();   // +0x38
    virtual int SetDragState(int);   // +0x3c
    virtual int GetDragState();   // +0x40
    virtual int SetSourceOccupant(int);   // +0x44
    virtual int GetPriority();   // +0x48
    virtual int SetPylonOwner(int);   // +0x4c
    virtual int GetParkManager();   // +0x50
};
// ---- end generated types ----
//@@block 005F20A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl atan2(double, double);
#pragma intrinsic(sin, cos, atan2)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct V3 { float x, y, z; __forceinline V3() {} __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {} __forceinline V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
__forceinline V3 operator+(const V3& a, const V3& b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline V3 operator-(const V3& a, const V3& b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline V3 operator*(const V3& a, float s) { return V3(a.x * s, a.y * s, a.z * s); }
__forceinline V3 MkV3(float x, float y, float z) { return V3(x, y, z); }
__forceinline float FMax(float a, float b) { return a > b ? a : b; }
__forceinline float FMin(float a, float b) { return a < b ? a : b; }
struct Xf { unsigned char cnt; W_prmw<unsigned char> flags; short pad; float m[9]; V3 t; float scale; };
__forceinline V3 XPt(const Xf& x, const V3& p) {
    float s = x.scale;
    return V3(
        x.m[0] * p.x + x.m[1] * p.y + x.m[2] * p.z,
        x.m[3] * p.x + x.m[4] * p.y + x.m[5] * p.z,
        x.m[6] * p.x + x.m[7] * p.y + x.m[8] * p.z) * s + x.t;
}
struct ViewUtil {
    char _0[0x18]; float tilt; char _1c[0x38]; float m54; char _58[4]; float m5c;
    float ViewportUnitsToWorldUnits(float);
};
extern ViewUtil *DAT_00b43dd8;
struct IRender5F { V16 V4 V4 virtual void Add(void *, int); };
struct IMgr5F { V16 V16 V1 V1 virtual IRender5F *GetRender(); };
extern IMgr5F *DAT_00b43cec;
struct IOM5F { V16 V4 V4 V4 V1 V1 virtual void F30(void *); virtual void F31(void *, int); };
extern IOM5F *DAT_00b43dd0;
struct Vt5F { float x, y, z, u, v; };
struct cSC4PylonOccupant {
    char _0[8]; char m8[0x2f]; unsigned char m37; char _38[8]; int *vbptr; char _44[0x24];
    char m68; char _69[3]; int m6c; char _70[4]; int m74; char _78[4];
    Xf xf; V3 bbmin; V3 bbmax; V3 wmin; V3 wmax; Vt5F v[4];
    char _134[0x18]; short m14c; char _14e[0x56]; char m1a4;
    char RebuildCurrentTexture();
    void BuildCallNumberTexture(float, float);
    char PlaceInOccupantManager(int);
    char PlaceInRenderer(int);
    void RebuildModel();
};
#pragma code_seg(".text$005F20A0")
void cSC4PylonOccupant::RebuildModel()
{
    ViewUtil *vu = DAT_00b43dd8;
    {
        float w = vu->ViewportUnitsToWorldUnits(44.0f);
        float hraw = vu->ViewportUnitsToWorldUnits(150.0f);
        float hw = w * 0.5f;
        float h = hraw / (float)cos(vu->tilt);
        RebuildCurrentTexture();
        float vmax, step;
        if (m74 != 4)
        {
            step = 0.171875f;
            vmax = 0.5859375f;
        }
        else
        {
            vmax = 0.6924718f;
            step = 0.203125f;
        }
        int n = m6c;
        if (m1a4)
        {
            n = 3;
        }
        else
        {
            if (n == 0)
            {
                n = 1;
            }
        }
        float u0 = (float)n * step;
        float u1 = step + u0;
        v[0].x = -hw;
        v[0].y = h;
        v[0].z = 0.0f;
        v[0].u = u0;
        v[0].v = 0.0f;
        v[1].x = -hw;
        v[1].y = 0.0f;
        v[1].z = 0.0f;
        v[1].u = u0;
        v[1].v = vmax;
        v[2].x = hw;
        v[2].y = 0.0f;
        v[2].z = 0.0f;
        v[2].u = u1;
        v[2].v = vmax;
        v[3].x = hw;
        v[3].y = h;
        v[3].z = 0.0f;
        v[3].u = u1;
        v[3].v = 0.0f;
        if (*(int *)&xf.scale != 0x3f800000)
        {
            xf.flags &= ~2;
            *(int *)&xf.scale = 0x3f800000;
            xf.cnt++;
        }
        if (xf.flags & 4)
        {
            xf.m[0] = 1.0f;
            xf.m[3] = 0.0f;
            xf.m[6] = 0.0f;
            xf.m[4] = 1.0f;
            xf.m[1] = 0.0f;
            xf.m[7] = 0.0f;
            xf.m[8] = 1.0f;
            xf.m[2] = 0.0f;
            xf.m[5] = 0.0f;
            xf.flags &= ~4;
            xf.cnt++;
        }
        float ang = (float)atan2(-vu->m54, -vu->m5c);
        float c = (float)cos(ang);
        float s = (float)sin(ang);
        V3 a;
        a.x = xf.m[0];
        a.y = xf.m[3];
        a.z = xf.m[6];
        V3 b;
        b.x = xf.m[2];
        b.y = xf.m[5];
        b.z = xf.m[8];
        V3 na = a * c - b * s;
        xf.m[0] = na.x;
        xf.m[3] = na.y;
        xf.m[6] = na.z;
        V3 nb = a * s + b * c;
        xf.m[2] = nb.x;
        xf.m[5] = nb.y;
        xf.m[8] = nb.z;
        xf.flags |= 4;
        xf.cnt++;
        bbmin.x = -hw;
        bbmax.y = h;
        bbmax.z = 0.0f;
        bbmax.x = hw;
        bbmin.y = 0.0f;
        bbmin.z = 0.0f;
        V3 p0 = XPt(xf, V3(-hw, 0.0f, 0.0f));
        V3 p1 = XPt(xf, V3(hw, h, 0.0f));
        V3 mx(FMax(p0.x, p1.x), FMax(p0.y, p1.y), FMax(p0.z, p1.z));
        wmax = mx;
        {
            V3 mn(FMin(p0.x, p1.x), FMin(p0.y, p1.y), FMin(p0.z, p1.z));
            V3 c_41 = wmin;
            wmin = mn;
        }
        if (m14c)
        {
            BuildCallNumberTexture(w, h);
        }
    }
    IOM5F *om = DAT_00b43dd0;
    IRender5F *r = DAT_00b43cec->GetRender();
    if (m37 & 2)
    {
        int * c_309 = vbptr;
        om->F30((char *)&vbptr + c_309[1]);
        IOM5F * c_5 = om;
        c_5->F31((char *)&vbptr + vbptr[1], 3);
        if (m37 & 1)
        {
            r->Add(m8, 0);
        }
    }
    else
    {
        if (m37 & 1)
        {
            r->Add(m8, 0);
        }
        else
        {
            PlaceInOccupantManager(1);
        }
        if (m37 & 1)
        {
            PlaceInRenderer(1);
        }
    }
    m68 = 0;
}
#pragma code_seg()



// submitted: draft8-b; model claude-opus-5-5
// improves: 005F20A0

// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4Airplane_00a94a30_VT {        // vtable 00a94a30, 25 slots (OpenSC4 ABI tables)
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
struct cSC4Airplane_00a94a94_VT {        // vtable 00a94a94, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Airplane_00a94ab0_VT {        // vtable 00a94ab0, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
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
// ---- end generated types ----
//@@block 00502BC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct BVec { float x, y, z; };
extern const float g_one_b098f4;
extern const float g_015_1412;
extern BVec g_up_b0991c;
struct BIface1 { V4 V4 V1 V1 virtual float F28(); };
struct BIface2 { V16 V4 V1 V1 virtual float F58(); };
extern BIface1* g_b43d1c;
extern BIface2* g_b43cf4;
__forceinline const float& BMax(const float& a, const float& b) { return (a < b) ? b : a; }
struct BPlane {
    char p0[0x40]; BVec pos; char p4c[0x58 - 0x4c]; BVec fwd; char p64[0x1ec - 0x64]; int state;
    char p1f0[0x234 - 0x1f0]; BVec vel; char p240[0x290 - 0x240]; float climb;
    char p294[0x2b0 - 0x294]; BVec anchor; char p2bc[0x2ec - 0x2bc]; int legs;
    char p2f0[0x2fc - 0x2f0]; W_prmw<int> mode;
    bool AI_TakeOff(float dt);
    void ClipToWorld(BVec* p);
    bool AI_TurnToVector(const BVec& v, float dt);
    bool AI_FollowVectorAndTurn(const BVec& a, const BVec& p, const BVec& b, float dt);
    int AI_ApproachAltitude(float alt, int k, float dt);
    float GetAltitude(const BVec& p);
    bool AI_GotoDestination(const BVec& dest, float dt);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00502BC0")
bool BPlane::AI_GotoDestination(const BVec& dest, float dt)
{
    if (state < 3)
    {
        AI_TakeOff(dt);
        return false;
    }
    BVec toA;
    toA.x = dest.x - anchor.x;
    toA.y = dest.y - anchor.y;
    toA.z = dest.z - anchor.z;
    float distA = (float)sqrt(toA.x * toA.x + toA.y * toA.y + toA.z * toA.z);
    float inv = g_one_b098f4 / distA;
    toA.x = toA.x * inv;
    toA.y = toA.y * inv;
    toA.z = toA.z * inv;
    BVec toP;
    toP.x = dest.x - pos.x;
    toP.y = dest.y - pos.y;
    toP.z = dest.z - pos.z;
    float distP = sqrt(toP.x * toP.x + toP.y * toP.y + toP.z * toP.z);
    inv = g_one_b098f4 / distP;
    toP.x = toP.x * inv;
    *W_addr(toP.y) = toP.y * inv;
    toP.z = toP.z * inv;
    if (distP < 640.0f && toP.x * toA.x + toP.y * toA.y + toP.z * toA.z < -0.5f)
    {
        anchor = pos;
        mode = 0;
    }
    bool res = false;
    if (distA < 640.0f)
    {
        const BVec& u = g_up_b0991c;
        BVec side;
        *W_addr(side.x) = toA.y * u.z - toA.z * u.y;
        *W_addr(side.y) = toA.z * u.x - u.z * toA.x;
        *W_addr(side.z) = u.y * toA.x - toA.y * u.x;
        float si = g_one_b098f4 / (float)sqrt(side.x * side.x + side.y * side.y + side.z * side.z);
        side.x = side.x * si;
        side.y = side.y * si;
        side.z = side.z * si;
        BVec off;
        off.x = side.x * 640.0f;
        off.y = side.y * 640.0f;
        off.z = side.z * 640.0f;
        BVec P;
        P.x = off.x + anchor.x;
        P.y = off.y + anchor.y;
        P.z = off.z + anchor.z;
        BVec* a_177 = &P;
        ClipToWorld(a_177);
        if (legs == 0)
        {
            BVec d;
            d.x = P.x - anchor.x;
            d.y = P.y - anchor.y;
            d.z = P.z - anchor.z;
            if (AI_TurnToVector(d, dt))
            {
                mode = 0;
                ++legs;
            }
        }
        else
        {
            BVec b;
            b.x = dest.x - P.x;
            b.y = dest.y - P.y;
            b.z = dest.z - P.z;
            BVec a;
            a.x = P.x - pos.x;
            a.y = P.y - pos.y;
            a.z = P.z - pos.z;
            res = AI_FollowVectorAndTurn(a, P, b, dt);
            if (mode == 2 && toP.x * fwd.x + toP.y * fwd.y + toP.z * fwd.z < -0.5f)
            {
                legs = 0;
                anchor = pos;
                mode = 0;
            }
        }
    }
    else
    {
        BVec d;
        d.x = dest.x - pos.x;
        d.y = dest.y - pos.y;
        d.z = dest.z - pos.z;
        res = AI_TurnToVector(d, dt);
    }
    float lo = BMax(g_b43cf4->F58(), g_b43d1c->F28());
    float y = dest.y;
    if (y < lo)
    {
        y = distP * climb + y;
        if (y > lo)
        {
            y = lo;
        }
    }
    AI_ApproachAltitude(y, 0, dt);
    float sp = vel.x * vel.x + vel.y * vel.y + vel.z * vel.z;
    dt = (float)(pos.y - GetAltitude(dest));
    if (res && (float)sqrt(sp) * (float)sqrt(dt) * g_015_1412 > distP)
    {
        return true;
    }
    else
    {
        return false;
    }
}
#pragma code_seg()

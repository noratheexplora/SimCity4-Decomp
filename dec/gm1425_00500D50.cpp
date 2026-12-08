// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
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
//@@block 00500D50
#include <math.h>
#pragma intrinsic(sqrt)
extern float g35j_one;
struct G35J_V3 { float x, y, z;
    __forceinline G35J_V3() {}
    __forceinline G35J_V3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline G35J_V3& operator=(const G35J_V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline void Flat(const G35J_V3& v) { *(int*)&x = *(const int*)&v.x; y = 0.0f; *(int*)&z = *(const int*)&v.z; }
    __forceinline float Length() const { return (float)sqrt(z * z + y * y + x * x); }
    __forceinline void Normalize() { float inv = 1.0f / Length(); x *= inv; y *= inv; z *= inv; }
};
__forceinline G35J_V3 operator-(const G35J_V3& a, const G35J_V3& b) { return G35J_V3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline float G35J_Dot(const G35J_V3& a, const G35J_V3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline float G35J_Clamp(float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); }
__forceinline const float& G35J_Min(const float& a, const float& b) { return b < a ? b : a; }
struct G35J_F { float v; void Approach(float t, float r); };
struct G35J_A {
    char p0[0x40]; G35J_V3 pos; char p1[0x58 - 0x4c]; G35J_V3 fwd; char p2[0x1f4 - 0x64]; G35J_F m1f4; float m1f8;
    char p3[0x234 - 0x1fc]; G35J_V3 spd; char p4[0x294 - 0x240]; float m294; char p5[0x2fc - 0x298]; int state;
    char p6[0x308 - 0x300]; float m308; char p7[0x328 - 0x30c]; float m328;
    char AI_FollowVectorAndTurn(G35J_V3* dirIn, G35J_V3* target, G35J_V3* dirOut, float dt);
    int AI_FollowRay(G35J_V3* a, G35J_V3* b, float dt);
};
#pragma code_seg(".text$00500D50")
char G35J_A::AI_FollowVectorAndTurn(G35J_V3* dirIn, G35J_V3* target, G35J_V3* dirOut, float dt)
{
    G35J_V3 tg; tg.Flat(*target);
    G35J_V3 sp; sp.Flat(spd);
    G35J_V3 ps; ps.Flat(pos);
    G35J_V3 d1;
    float ax = dirIn->x; float az = dirIn->z;
    d1 = G35J_V3(ax, 0.0f, az);
    d1.Normalize();
    G35J_V3 d2;
    float bx = dirOut->x; float bz = dirOut->z;
    d2 = G35J_V3(bx, 0.0f, bz);
    d2.Normalize();
    G35J_V3 d3;
    float cx = fwd.x; float cz = fwd.z;
    d3 = G35J_V3(cx, 0.0f, cz);
    d3.Normalize();
    char res = 0;
    if (state == 0) {
        float dot = G35J_Dot(d1, d2);
        float c;
        if (dot < -1.0f) c = -1.0f;
        else if (dot > 1.0f) c = 1.0f;
        else c = dot;
        float five = 5.0f;
        float along = G35J_Dot(d3, tg - ps) / sp.Length();
        float aa = acos(c) / m294;
        float t2 = aa + aa;
        if (along < G35J_Min(t2, five)) state = 1;
        else AI_FollowRay(target, dirIn, dt);
    }
    if (state == 1) {
        float cross = d2.z * d3.x - d3.z * d2.x;
        float dot = G35J_Dot(d3, d2);
        float c;
        if (dot < -1.0f) c = -1.0f;
        else if (dot > 1.0f) c = 1.0f;
        else c = dot;
        float ang = acos(c);
        if (ang > 0.0349066f) m1f4.Approach(cross, dt * m308);
        float s = dt * m328;
        m1f8 += G35J_Clamp(cross - m1f8, -s, s);
        if (ang < 0.10472f) { state = 2; res = 1; }
    }
    if (state == 2) {
        AI_FollowRay(target, dirOut, dt);
        return 1;
    }
    return res;
}
#pragma code_seg()










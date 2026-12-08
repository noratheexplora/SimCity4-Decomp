// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Watercraft_00a9da8c_VT {        // vtable 00a9da8c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Watercraft_00a9dab0_VT {        // vtable 00a9dab0, 25 slots (OpenSC4 ABI tables)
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
struct cSC4Watercraft_00a9db14_VT {        // vtable 00a9db14, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Watercraft_00a9db30_VT {        // vtable 00a9db30, 34 slots (OpenSC4 ABI tables)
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
//@@block 005694B0
#include <math.h>
#pragma intrinsic(sqrt, sin, cos, acos)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G30j_V3 { float x, y, z; };
struct G30j_Mgr { V16 V4 V4 V4 V1 virtual float Level(); };
extern G30j_Mgr* g30j_mgr;
extern float g30j_k10, g30j_one;
struct G30j_Path { G30j_V3* Point(G30j_V3* out); };
struct G30j_T {
    V16 virtual void SetPosDir(G30j_V3* p, G30j_V3* d); virtual float Radius();
    char p4[0x3c]; G30j_V3 pos; char p4c[0xc]; G30j_V3 dir; char p64[0x220]; G30j_Path* path;
    char p288[0x60]; G30j_V3 h0, h1, h2, h3; char p318[0xc4]; float turnRate;
    G30j_V3* Front(G30j_V3* out);
    bool DoFollowingTick(float dt);
};
#pragma code_seg(".text$005694B0")
bool G30j_T::DoFollowingTick(float dt)
{
    float yz;
    if (path == 0)
    {
        return false;
    }
    pos.y = g30j_mgr->Level();
    float off = Radius() + g30j_k10;
    G30j_V3 tgt;
    path->Point(&tgt);
    tgt.y = g30j_mgr->Level();
    G30j_V3 tmp;
    G30j_V3* p = path->Point(&tmp);
    float dx = p->x - pos.x;
    float dz = p->z - pos.z;
    float inv = g30j_one / (float)sqrt(dz * dz + dx * dx);
    G30j_V3 f;
    f.x = dx * inv;
    f.y = 0.0f * inv;
    f.z = dz * inv;
    float maxTurn = dt * turnRate;
    {
        float x = dir.x, y = dir.y, z = dir.z;
        float i = g30j_one / (float)sqrt(x * x + y * y + z * z);
        dir.x = i * dir.x;
        dir.y = i * dir.y;
        dir.z = i * dir.z;
    }
    {
        float i = g30j_one / (float)sqrt(f.z * f.z + f.y * f.y + f.x * f.x);
        f.x = f.x * i;
        f.z = f.z * i;
        f.y = f.y * i;
    }
    float ang = (float)acos(f.z * dir.z + f.y * dir.y + f.x * dir.x) * 57.29578f;
    float tb = ang;
    if ((*(int*)&tb & 0x7f800000) == 0x7f800000 && (*(int*)&tb & 0x7fffff) != 0)
    {
        ang = 0.0f;
    }
    G30j_V3* q = Front(&tmp);
    G30j_V3 dd;
    dd.x = tgt.x - q->x;
    dd.y = tgt.y - q->y;
    dd.z = tgt.z - q->z;
    float dist = (float)sqrt(dd.x * dd.x + dd.z * dd.z + dd.y * dd.y);
    if (ang < 1.0f && dist < 1.0f)
    {
        return true;
    }
    off = dist - off;
    float turn;
    if (ang < 0.0f)
    {
        turn = 0.0f;
    }
    else
    {
        if (ang > maxTurn)
        {
            turn = maxTurn;
        }
        else
        {
            turn = ang;
        }
    }
    turn = turn * ((f.x * dir.z - f.z * dir.x < 0.0f) ? -1.0f : 1.0f);
    if (off > 0.0f)
    {
        dt = (float)(g30j_one / dist);
        dd.x = dd.x * dt;
        dd.y = dd.y * dt;
        dd.z = dd.z * dt;
        G30j_V3 s;
        s.x = dd.x * off;
        s.y = dd.y * off;
        s.z = dd.z * off;
        pos.y = s.y + pos.y;
        pos.x = s.x + pos.x;
        pos.z = s.z + pos.z;
        float r = turn * 0.017453292f;
        dt = (float)((float)cos(r));
        float sn = (float)sin(r);
        float zs = 0.0f * sn;
        G30j_V3 a;
        a.x = zs;
        a.y = zs;
        a.z = sn;
        float cz = dt * 0.0f;
        G30j_V3 b;
        b.x = dt;
        b.y = cz;
        b.z = cz;
        G30j_V3 r0;
        r0.z = b.z - a.z;
        r0.x = b.x - a.x;
        r0.y = b.y - a.y;
        G30j_V3 cc;
        cc.x = cz;
        cc.y = cz;
        cc.z = dt;
        G30j_V3 e;
        e.x = sn;
        e.y = zs;
        e.z = zs;
        G30j_V3 r2;
        r2.x = e.x + cc.x;
        r2.y = e.y + cc.y;
        r2.z = e.z + cc.z;
        yz = dir.y * 0.0f;
        float n0 = r0.x * dir.x + r2.x * dir.z + yz;
        float n1 = r0.y * dir.x + r2.y * dir.z + dir.y;
        float n2 = r0.z * dir.x + r2.z * dir.z + yz;
        *(int*)&dir.z = *(int*)&n2;
        dir.x = n0;
        dir.y = n1;
        G30j_V3 c_2 = pos;
        G30j_V3 c_92 = c_2;
        SetPosDir(&pos, &dir);
        *(int*)&h0.x = *(int*)&h1.x;
        *(int*)&h0.y = *(int*)&h1.y;
        *(int*)&h0.z = *(int*)&h1.z;
        *(int*)&h1.x = *(int*)&pos.x;
        *(int*)&h1.y = *(int*)&pos.y;
        *(int*)&h1.z = *(int*)&pos.z;
        *(int*)&h2.x = *(int*)&h3.x;
        *(int*)&h2.y = *(int*)&h3.y;
        *(int*)&h2.z = *(int*)&h3.z;
        *(int*)&h3.x = *(int*)&dir.x;
        *(int*)&h3.y = *(int*)&dir.y;
        *(int*)&h3.z = *(int*)&dir.z;
    }
    return true;
}
#pragma code_seg()






















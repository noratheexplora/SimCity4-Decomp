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
//@@block 00502850
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct G4c_V3 { float x, y, z;
    __forceinline G4c_V3() {}
    __forceinline G4c_V3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline G4c_V3& operator=(const G4c_V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
extern float g4c_zero;
float PointDistanceToRay(G4c_V3*, G4c_V3*, G4c_V3*);
struct G4c_Plane {
    char p0[0x40]; G4c_V3 pos; char p4c[0x1ec - 0x4c]; int state; char p1f0[0x2a8 - 0x1f0]; int phase; int f2ac;
    G4c_V3 start; G4c_V3 rs; G4c_V3 re; char p2d4[0x2fc - 0x2d4]; int f2fc;
    void PickRunwayDirection(G4c_V3*, G4c_V3*, G4c_V3*, int);
    bool AI_Stop(float);
    void AI_Taxi(G4c_V3*, float);
    bool AI_TurnToVector(G4c_V3*, float);
    int AI_ApproachAltitude(float, int, float);
    bool AI_TakeOff(float dt);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00502850")
bool G4c_Plane::AI_TakeOff(float dt)
{
    switch (phase)
    {
        case 0:
        {
            f2ac = 0;
            f2fc = 0;
            G4c_V3 a, dir;
            a.x = g4c_zero;
            a.z = g4c_zero;
            dir.y = g4c_zero;
            a.y = g4c_zero;
            dir.x = g4c_zero;
            dir.z = g4c_zero;
            G4c_V3 c_209 = pos;
            PickRunwayDirection(&pos, &a, &dir, 0);
            start = pos;
            rs = a;
            G4c_V3 t;
            t.x = dir.x * 200.0f;
            t.y = dir.y * 200.0f;
            t.z = dir.z * 200.0f;
            re = G4c_V3(t.x + a.x, t.y + a.y, t.z + a.z);
            phase = 1;
            break;
        }
        case 1:
        {
            G4c_V3* r = &rs;
            G4c_V3* p = &pos;
            {
                float dx = r->x - p->x, dy = r->y - p->y, dz = r->z - p->z;
                if (3.0f > (float)sqrt(dz * dz + dy * dy + dx * dx))
                {
                    if (AI_Stop(dt))
                    {
                        phase = 2;
                    }
                }
                else
                {
                    G4c_V3 dir;
                    float ex = re.x - r->x, ey = re.y - r->y;
                    *W_addr(dir.z) = re.z - r->z;
                    float inv = 1.0f / (float)sqrt(dir.z * dir.z + ey * ey + ex * ex);
                    dir.x = ex * inv;
                    *W_addr(dir.y) = ey * inv;
                    dir.z = dir.z * inv;
                    if (PointDistanceToRay(p, r, &dir) > 10.0f)
                    {
                        float vx = r->x - p->x, vy = r->y - p->y, vz = r->z - p->z;
                        G4c_V3 c;
                        c.x = vy * dir.z - vz * dir.y;
                        c.y = vz * dir.x - dir.z * vx;
                        float cz = vx * dir.y - vy * dir.x;
                        float fy;
                        fy = dir.z * c.x - cz * dir.x;
                        G4c_V3 t((dir.y * cz - c.y * dir.z) + p->x, fy + p->y, (c.y * dir.x - dir.y * c.x) + p->z);
                        AI_Taxi(&t, dt);
                    }
                    else
                    {
                        AI_Taxi(r, dt);
                    }
                }
            }
            break;
        }
        case 2:
        {
            G4c_V3 d;
            d.x = re.x - rs.x;
            d.y = re.y - rs.y;
            d.z = re.z - rs.z;
            if (AI_TurnToVector(&d, dt))
            {
                phase = 3;
            }
            break;
        }
        case 3:
        {
            {
                G4c_V3 d;
                d.x = re.x - rs.x;
                d.y = re.y - rs.y;
                d.z = re.z - rs.z;
                AI_TurnToVector(&d, dt);
            }
            AI_ApproachAltitude(pos.y + 100.0f, 0, dt);
            break;
        }
    }
    return state == 3;
}
#pragma code_seg()

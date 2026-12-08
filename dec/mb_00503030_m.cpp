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
//@@block 00503030
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
struct V3 { float x, y, z; __forceinline V3() {} __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {} __forceinline V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
__forceinline V3 operator+(const V3& a, const V3& b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline V3 operator-(const V3& a, const V3& b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline V3 operator*(const V3& a, float s) { return V3(a.x * s, a.y * s, a.z * s); }
__forceinline float Dot(const V3& a, const V3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline float Len(float a_x, float a_y, float a_z) { return (float)sqrt(a_x * a_x + a_y * a_y + a_z * a_z); }
__forceinline void Normalize(V3& a) { float il = 1.0f / Len(a.x, a.y, a.z); a.x *= il; a.y *= il; a.z *= il; }
template<class T> __forceinline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
template<class T> __forceinline const T& Max(const T& a, const T& b) { return a < b ? b : a; }
extern float DAT_00b21b00;
struct cSC4Airplane {
    char _0[0x40]; V3 pos; char _4c[0xc]; V3 dir;
    char _64[0x1ec - 0x64]; int m1ec;
    char _1f0[0x234 - 0x1f0]; V3 vel;
    char _240[0x2a8 - 0x240]; int m2a8; int state; V3 start; V3 box[4]; int idx; V3 rwEnd; int m2fc;
    char _300[0x34c - 0x300]; V3 m34c;
    void PickRunwayDirection(V3 *, V3 *, V3 *, int);
    void PickApproachBox(V3 *, V3 *);
    bool AI_TurnToVector(V3 *, float);
    int AI_ApproachAltitude(float, int, float);
    bool AI_FollowVectorAndTurn(V3 *, V3 *, V3 *, float);
    float GetBaseAltitude();
    int AI_FollowRay(V3 *, V3 *, float);
    void SetAirplaneState(int);
    bool AI_Stop(float);
    long AI_Taxi(V3 *, float);
    bool AI_Land(float dt);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00503030")
bool cSC4Airplane::AI_Land(float dt)
{
    float dz;
    V3 c_1759;
    switch (state)
    {
        case 0:
        m2a8 = 0;
        if (m1ec <= 1)
        {
            goto land_done;
            case 1:
            {
                V3 d = box[1] - box[0];
                V3 farPt = box[0] - d;
                V3 toBox = box[0] - start;
                float dot = Dot(box[0] - pos, d);
                bool past;
                past = dot < 0.0f;
                V3 *p;
                if (Len(toBox.x, toBox.y, toBox.z) < 200.0f || past)
                {
                    toBox.y = farPt.y - start.y;
                    p = &toBox;
                    toBox.x = farPt.x - start.x;
                    toBox.z = farPt.z - start.z;
                }
                else
                {
                    farPt.x = box[0].x - start.x;
                    farPt.y = box[0].y - start.y;
                    V3 * c_1820 = p;
                    p = &farPt;
                    *W_addr(farPt.z) = box[0].z - start.z;
                }
                bool turned = AI_TurnToVector(p, dt);
                AI_ApproachAltitude(box[0].y, 0, dt);
                if (turned && dot > 0.0f)
                {
                    state = 2;
                    return false;
                    m2fc = 0;
                }
                return false;
            }
            case 2:
            {
                {
                    long i = idx;
                    unsigned next;
                    if (i == 3)
                    {
                        next = 0;
                    }
                    else
                    {
                        next = i + 1;
                    }
                    {
                        V3 cur;
                        cur = box[i];
                        V3 rel = box[i] - pos;
                        V3 seg = box[next] - box[i];
                        if (AI_FollowVectorAndTurn(&rel, &cur, &seg, dt))
                        {
                            idx = next;
                            m2fc = 0;
                        }
                    }
                }
                float t = box[0].y;
                float alt = box[2].y;
                float a_7 = Max(alt, Min(t, (GetBaseAltitude())));
                if (AI_ApproachAltitude(a_7, 0, dt))
                {
                    return false;
                }
                state = 3;
                return false;
            }
            case 3:
            {
                int i = idx;
                int prev = 3;
                if (i)
                {
                    prev = i - 1;
                }
                long next;
                if (i == 3)
                {
                    next = 0;
                }
                else
                {
                    next = i + 1;
                }
                float dx = pos.x - box[prev].x;
                dz = pos.z - box[prev].z;
                V3 sg;
                float r = (float)sqrt(dx * dx + dz * dz) / (float)sqrt(sg.x * sg.x + sg.z * sg.z);
                sg.x = box[i].x - box[prev].x;
                *W_addr(sg.z) = box[i].z - box[prev].z;
                {
                    float f;
                    if (r < 0.0f)
                    {
                        f = 0.0f;
                    }
                    else
                    {
                        f = r > 1.0f ? 1.0f : r;
                    }
                    float h = ((1.0f - f) + f) * box[i].y;
                    float base = GetBaseAltitude();
                    float lim = h - 5.0f;
                    float tgt = Min(lim, base);
                    if (idx < 3)
                    {
                        long j;
                        j = idx;
                        {
                            V3 rel = box[j] - pos;
                            V3 cur;
                            cur = box[j];
                            V3 * a_211 = &cur;
                            V3 seg = box[next] - box[j];
                            if (AI_FollowVectorAndTurn(&rel, a_211, &seg, dt))
                            {
                                idx = next;
                                m2fc = 0;
                            }
                        }
                        float a2 = box[2].y;
                        AI_ApproachAltitude(Max(a2, tgt), 1, dt);
                    }
                    else
                    {
                        V3 cur;
                        cur = box[idx];
                        {
                            V3 rw = rwEnd - box[3];
                            AI_FollowRay(&cur, &rw, dt);
                        }
                        AI_ApproachAltitude(tgt, 1, dt);
                        if (Dot(box[3] - pos, vel) > 0.0f)
                        {
                            float t = f + f - 1.0f;
                            if (t < 0.0f)
                            {
                                t = 0.0f;
                            }
                            else
                            {
                                if (t > 1.0f)
                                {
                                    t = 1.0;
                                }
                            }
                            t *= dt;
                            if (t < 0.0f)
                            {
                                t = 0.0f;
                            }
                            else
                            {
                                if (t > 1.0f)
                                {
                                    t = 1.0f;
                                }
                            }
                            cur = box[3] * f + box[2] * (1.0f - f);
                            *W_addr(cur.y) = tgt;
                            pos = pos * (1.0f - t) + cur * t;
                            V3 rd;
                            rd = rwEnd - box[3];
                            float il = 1.0f / Len(rd.x, rd.y, rd.z);
                            V3 n = rd * il;
                            c_1759 = n;
                            dir = dir * (1.0 - t) + c_1759 * t;
                            Normalize(dir);
                            float x = dir.x, z = dir.z;
                            dx = 1.0f / (float)sqrt((x * x + z * z));
                            n.x = x * dx;
                            float spd = Dot(n, vel);
                            n.y = 0.0f * dx;
                            n.z = z * dx;
                            vel.x = n.x * spd;
                            vel.z = n.z * spd;
                        }
                        if ((Dot(rwEnd - pos, vel) < 0.0f) && (Dot(box[3] - pos, vel) < 0.0f))
                        {
                            state = 0;
                        }
                    }
                }
                if (1 < m1ec)
                {
                    return false;
                }
            }
            land_done:
            state = 4;
            return false;
            case 4:
            {
                if (m1ec > 1)
                {
                    SetAirplaneState(1);
                }
                if (Len(vel.x, vel.y, vel.z) > 10.0f)
                {
                    AI_Stop(dt);
                    break;
                }
                V3 d = m34c - pos;
                if (Len(d.x, d.y, d.z) < 5.0f)
                {
                    if (AI_Stop(dt))
                    {
                        return true;
                    }
                    break;
                }
                V3 rd = rwEnd - box[3];
                float il = 1.0f / Len(rd.x, rd.y, rd.z);
                V3 n = rd * il;
                float proj = Dot(m34c - pos, n);
                if ((float)fabs(proj) > 10.0f)
                {
                    V3 tg = n * proj + pos;
                    AI_Taxi(&tg, dt);
                    break;
                }
                AI_Taxi(&m34c, dt);
                break;
            }
        }
        else
        {
            start = pos;
            V3 a(DAT_00b21b00, DAT_00b21b00, DAT_00b21b00);
            V3 b(DAT_00b21b00, DAT_00b21b00, DAT_00b21b00);
            PickRunwayDirection(&m34c, &a, &b, 1);
            PickApproachBox(&a, &b);
            idx = 0;
            m2fc = 0;
            state = 1;
            return false;
        }
    }
    return false;
}
#pragma code_seg()

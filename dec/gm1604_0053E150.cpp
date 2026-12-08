// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PathInfo_VT {        // vtable 00a99e70, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetPath(int, int);   // +0xc
    virtual int GetPath_4(int, int, int, int, int);   // +0x10
    virtual int GetBestPath(int, int, int, int, int, int);   // +0x14
    virtual int GetPathsNearStartPoint(int, int, int, int, int, int);   // +0x18
    virtual int GetPathsNearEndPoint(int, int, int, int, int, int);   // +0x1c
    virtual int GetRandomPath(int, int, int, int, int);   // +0x20
    virtual int GetRandomPathWildcard(int, int, int, int, int, int);   // +0x24
    virtual int GetPathLength(int);   // +0x28
    virtual int GetPathLength_11(int, int, int, int);   // +0x2c
    virtual int GetLaneCount(int, int, int);   // +0x30
    virtual int IsIntersection(int);   // +0x34
    virtual int GetPathsFromEntryEdge(int, int, int);   // +0x38
    virtual int GetPathsToExitEdge(int, int, int);   // +0x3c
    virtual int UseElevation();   // +0x40
    virtual int SetUseElevationFlag(int);   // +0x44
    virtual int GetDestinationPoint(int, int, int, int);   // +0x48
    virtual int SnapPointToPath(int, int);   // +0x4c
    virtual int SnapPointToAnyPath(int, int, int);   // +0x50
    virtual int GetDispatchDestination(int, int, int, int);   // +0x54
    virtual int GetPathMidpoint(int, int);   // +0x58
    virtual int GetRandomPathPoint(int, int);   // +0x5c
    virtual int Clone();   // +0x60
    virtual int CreateTransformedCopy(int);   // +0x64
    virtual int RemoveWrongWayPaths(int);   // +0x68
    virtual int InitializeNetworkConnectionBitmap(int);   // +0x6c
    virtual int OffsetBy(int, int, int);   // +0x70
    virtual int OffsetAndScissor(int, int, int, int);   // +0x74
    virtual int GetPathMap();   // +0x78
    virtual int CopyPaths(int, int, int, int);   // +0x7c
    virtual int MakeTunnelPaths(int, int);   // +0x80
    virtual int GetStopPointCount(int);   // +0x84
    virtual int GetStopPointCount_34(int, int, int, int);   // +0x88
    virtual int GetStopPoint(int, int);   // +0x8c
    virtual int GetStopPoint_36(int, int, int, int, int);   // +0x90
    virtual int GetCenterLane(int, int, int);   // +0x94
    virtual int GetJunctionKeys(int, int, int);   // +0x98
    virtual int GetPathIntersection(int, int, int, int, int, int, int);   // +0x9c
    virtual int VerifyPathEdges(int);   // +0xa0
};
struct cISC4PathInfo_VT {        // interface of cSC4PathInfo, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetPath_unsigned_int__float__(int, int);   // +0xc
    virtual int GetPath_unsigned_int__unsigned_char__unsigned_char__unsigned_char__float__(int, int, int, int, int);   // +0x10
    virtual int GetBestPath(int, int, int, int, int, int);   // +0x14
    virtual int GetPathsNearStartPoint(int, int, int, int, int, int);   // +0x18
    virtual int GetPathsNearEndPoint_unsigned_int__float_const___unsigned_char__unsigned_char__float_(int, int, int, int, int, int);   // +0x1c
    virtual int GetRandomPath(int, int, int, int, int);   // +0x20
    virtual int GetRandomPathWildcard(int, int, int, int, int, int);   // +0x24
    virtual int GetPathLength_u32_key_(int);   // +0x28
    virtual int GetPathLength_u32_pathType__u8_entry__u8_exit__u8_lane_(int, int, int, int);   // +0x2c
    virtual int GetLaneCount(int, int, int);   // +0x30
    virtual int IsIntersection(int);   // +0x34
    virtual int vector(int, int, int);   // +0x38
    virtual int GetPathsToExitEdge(int, int, int);   // +0x3c
    virtual int UseElevation();   // +0x40
    virtual int SetUseElevationFlag_bool_(int);   // +0x44
    virtual int GetDestinationPoint(int, int, int, int);   // +0x48
    virtual int SnapPointToPath(int, int);   // +0x4c
    virtual int SnapPointToAnyPath(int, int, int);   // +0x50
    virtual int GetDispatchDestination(int, int, int, int);   // +0x54
    virtual int GetPathMidpoint(int, int);   // +0x58
    virtual int GetRandomPathPoint(int, int);   // +0x5c
    virtual int Clone();   // +0x60
    virtual int CreateTransformedCopy_cISC4NetworkOccupant__(int);   // +0x64
    virtual int RemoveWrongWayPaths_cISC4NetworkOccupant__(int);   // +0x68
    virtual int InitializeNetworkConnectionBitmap_cISC4NetworkOccupant__(int);   // +0x6c
    virtual int OffsetBy(int, int, int);   // +0x70
    virtual int OffsetAndScissor(int, int, int, int);   // +0x74
    virtual int GetPathMap();   // +0x78
    virtual int CopyPaths(int, int, int, int);   // +0x7c
    virtual int MakeTunnelPaths(int, int);   // +0x80
    virtual int GetStopPointCount(int);   // +0x84
    virtual int GetStopPointCount_34(int, int, int, int);   // +0x88
    virtual int GetStopPoint_arg__u32_key_(int, int);   // +0x8c
    virtual int GetStopPoint_arg__u32_pathType__u8_entry__u8_exit__u8_lane_(int, int, int, int, int);   // +0x90
    virtual int GetCenterLane(int, int, int);   // +0x94
    virtual int GetJunctionKeys(int, int, int);   // +0x98
    virtual int GetPathIntersection(int, int, int, int, int, int, int);   // +0x9c
    virtual int VerifyPathEdges_cISC4NetworkOccupant__(int);   // +0xa0
};
// ---- end generated types ----
//@@block 0053E150
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct PIVec { Z_prmz<unsigned *> b; Z_prmz<unsigned *> e; Z_prmz<unsigned *> cap; };
struct PIPt { float x, y, z; };
struct PINode { PINode *next; unsigned key; PIPt *pt; PIPt *pe; PIPt *pcap; int f14; };
struct PIHT { long pad; PINode **b; PINode **e; };
struct PIIt { PINode *cur; PIHT *ht; };
struct PISet {
    long pad; PINode **b; PINode **e; PINode **cap; int n;
    unsigned char Begin_004B0390(PIIt *it);
    __forceinline PIIt End() { PIIt e; e.cur = 0; e.ht = (PIHT *)this; return e; }
};
__forceinline void PIAdv(PINode *&cur, PIHT *ht) {
    PINode *old = cur;
    cur = old->next;
    if (cur) return;
    unsigned bk = old->key % (unsigned)(ht->e - ht->b);
    unsigned sz = (unsigned)(ht->e - ht->b);
    PINode *q = 0;
    for (;;) {
        if (++bk >= sz) break;
        q = ht->b[bk];
        if (q) break;
    }
    cur = q;
}
__forceinline float PILen(float x, float y, float z) { return (float)sqrt(x * x + y * y + z * z); }
struct PIVu {
    unsigned *b, *e, *cap;
    void Ins_0051ca60(unsigned *pos, const unsigned *key, const void *d, int n, int atend);
    void Ins_00645ca0(unsigned *pos, const unsigned *key);
    __forceinline void PushBack(const unsigned &key, float d) {
        if (e != cap) { if (e) *e = key; e++; }
        else Ins_0051ca60(e, &key, &d, 1, 1);
    }
};
struct T_00462f00 { void m(PIVu *src); };
void FUN_0090cf63(void *);
struct cSC4PathInfo {
    V16 virtual bool v16();
    char pad04[0x18];
    PISet set;
    PIVec *Q_0053E150(PIVec *out, int lane, PIPt *pt, unsigned char b, unsigned char c, float maxd);
};
#pragma code_seg(".text$0053E150")
PIVec *cSC4PathInfo::Q_0053E150(PIVec *out, int lane, PIPt *pt, unsigned char b, unsigned char c, float maxd)
{
    PIVu v;
    float best = 3.4028235e+38f;
    unsigned mask = 0xff00ffff;
    if (b == 0xff)
    {
        mask = 0xff0000ff;
    }
    if (c == 0xff)
    {
        mask &= 0xffffff00;
    }
    unsigned want = ((((unsigned)lane << 16) | b) << 8 | c) & mask;
    PIIt it;
    set.Begin_004B0390(&it);
    PINode *n = (*(PINode * volatile*)&it.cur);
    PIHT *ht = it.ht;
    PIIt end = set.End();
    if (n != end.cur)
    {
        do
        {
            unsigned key = n->key;
            if ((key & mask) == want)
            {
                PIPt *p = n->pt;
                float a_84 = p->x - pt->x;
                float a_135 = p->y - pt->y;
                {
                    float d = PILen(a_84, a_135, p->z - pt->z);
                    if (d <= maxd)
                    {
                        if (d < best)
                        {
                            unsigned * c_1276 = *(unsigned * volatile*)&v.b;
                            if (c_1276 == v.e)
                            {
                                best = d;
                                v.PushBack(key, d);
                            }
                            else
                            {
                                best = d;
                                v.Ins_00645ca0(c_1276, &key);
                            }
                        }
                        else
                        {
                            v.PushBack(key, d);
                        }
                    }
                }
            }
            PIAdv(n, ht);
        }
        while (end.cur != n);
    }
    {
        PIVu v_s1;
        ((T_00462f00 *)out)->m(&v_s1);
        if (v_s1.b)
        {
            FUN_0090cf63(v_s1.b);
        }
    }
    return out;
}
#pragma code_seg()


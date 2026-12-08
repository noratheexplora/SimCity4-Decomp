//@@block 0053EE90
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
extern "C" double sqrt(double);
struct PIVec { unsigned *b, *e, *cap; };   // stand-in for PIVec (keep <vector> out of this header)
extern float DAT_00b228c4;
extern float _DAT_00b09fe8;
// cSC4PathInfo shared model (gm339). Windows layout. vptr +0; hash set of paths at +0x1c.
// Hash set node: next, key (path id / flags at +4), payload at +8.
struct PIPt { float x, y, z; };
struct PINode { PINode *next; unsigned key; PIPt *pt; PIPt *pe; PIPt *pcap; int f14; unsigned char flags; };  // pt..pe: vector of points; flags +0x18
struct PIHT { long pad; PINode **b; PINode **e; };   // bucket vector begin(+4)/end(+8)
struct PIIt {
    PINode *cur; PIHT *ht;
    PIIt() {}
    PIIt(const PIIt &o) { cur = o.cur; ht = o.ht; }
    void Inc2() {   // variant: size re-read each iteration (matches 0053ECE0)
        PINode *nx = cur->next;
        if (!nx) {
            unsigned i = cur->key % (unsigned)(ht->e - ht->b);
            nx = 0;
            do { i++; if ((unsigned)(ht->e - ht->b) <= i) break; nx = ht->b[i]; } while (!nx);
        }
        cur = nx;
    }
    PINode *Adv_0053dcf0();   // out-of-line iterator advance (returns next node)
    void Inc() {   // inlined hash_set iterator ++
        PINode *nx = cur->next;
        if (nx) { cur = nx; }
        else {
            unsigned i = cur->key % (unsigned)(ht->e - ht->b);
            unsigned n = ht->e - ht->b;
            PINode *q = 0;
            for (i++; i < n; i++) { q = ht->b[i]; if (q) break; }
            cur = q;
        }
    }
};
struct PISet {   // hash_set: alloc byte, then bucket vector begin/end/cap, element count
    long pad; PINode **b; PINode **e; PINode **cap; int n;
    unsigned char Begin_004B0390(PIIt *it);
    char Init_00829bc0(int buckets);
    void Copy_00540160(PISet *src);
    PINode *Find(unsigned k) { PINode *n = b[k % (unsigned)(e - b)]; while (n && n->key != k) n = n->next; return n; }
};
void __fastcall FUN_00975633(void *p);   // base-at-+4 ctor (sets its vptr)

#define PIV(n) virtual void v##n();
struct PIO;
struct PIVecP { PIPt *b, *e, *cap; };   // vector of path points (begin +0, end +4)
struct cSC4PathInfo {
    PIV(0) PIV(1) PIV(2) PIV(3) PIV(4) PIV(5) PIV(6) PIV(7) PIV(8) PIV(9)
    PIV(10) PIV(11) PIV(12) PIV(13) PIV(14) PIV(15) virtual bool v16(); PIV(17) PIV(18) virtual int v19(PIPt *pt, void *path);
    PIV(20) PIV(21) virtual bool v22(PIVecP *path, PIPt *out); PIV(23) PIV(24) PIV(25) PIV(26) PIV(27) PIV(28) PIV(29)
    PIV(30) PIV(31) PIV(32) PIV(33) PIV(34) PIV(35) PIV(36) PIV(37) PIV(38) PIV(39) PIV(40)
    int vp04;               // +0x04 secondary vptr (base at +4, ctor FUN_00975633)
    char pad08[0x14];       // +0x08
    PISet set;              // +0x1c hash set (b +0x20, e +0x24, cap +0x28, n +0x2c)
    unsigned char f30;      // +0x30 flag
    unsigned char f31[4];   // +0x31 .. +0x38 (two unaligned dwords; copy loop of 8)
    bool M_0053E740(PIPt *out, unsigned key);   // slot 35
    int M_0053E650(unsigned key);               // slot 33
    int M_0053E550(unsigned a, unsigned char b, unsigned char c, unsigned char d);  // slot 34
    bool M_0053F000(unsigned a, unsigned b, PIVec *out);   // slot 38
    void M_0053EC40(float dx, float dy, float dz);   // slot 28
    void M_005407D0();
    void M_005408B0(cSC4PathInfo *o);
    void M_0053EBB0(PIO *o);
    int Q_0053ECE0(PIPt *pt, unsigned lane, unsigned *keyOut);   // slot 20
    bool Q_0053EE90(unsigned lane, PIPt *from, PIPt *out, unsigned *keyOut);   // slot 21
    bool Q_0053D6C0(PIVecP *path, PIPt *from, PIPt *out, unsigned *idx);   // slot 18
    PIPt *Q_0053DD30(unsigned k, int *out);   // slot 3: find path node, returns &node->pt
};

#pragma code_seg(".text$0053EE90")
bool cSC4PathInfo::Q_0053EE90(unsigned lane, PIPt *from, PIPt *out, unsigned *keyOut)
{
    PIPt q;
    bool found = false;
    float best = 0.0f;
    PIIt it;
    q.x = DAT_00b228c4;
    q.y = DAT_00b228c4;
    q.z = DAT_00b228c4;
    set.Begin_004B0390(&it);
    while (it.cur)
    {
        {
            unsigned k = it.cur->key;
            if ((lane == 0 || ((k >> 0x18) & 0xf) == lane) && v22((PIVecP *)&it.cur->pt, &q))
            {
                float dx = from->x - q.x;
                float dy = from->y - q.y;
                float dz = from->z - q.z;
                if (!v16())
                {
                    dy = 0.0f;
                }
                float d = (float)sqrt(dz * dz + dy * dy + dx * dx);
                if (d > best)
                {
                    out->x = q.x;
                    out->y = q.y;
                    out->z = q.z;
                    found = true;
                    best = d;
                    if (keyOut)
                    {
                        unsigned * c_86 = *(unsigned * volatile*)&keyOut;
                        *keyOut = k;
                    }
                }
            }
        }
        it.Inc2();
    }
    return found;
}
#pragma code_seg()





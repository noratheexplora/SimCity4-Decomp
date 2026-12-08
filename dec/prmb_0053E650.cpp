//@@block 0053E650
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
// cSC4PathInfo shared model (gm339). Windows layout. vptr +0; hash set of paths at +0x1c.
// Hash set node: next, key (path id / flags at +4), payload at +8.
struct PIPt { float x, y, z; };
struct PINode { PINode *next; unsigned key; PIPt *pt; };
struct PIHT { long pad; PINode **b; PINode **e; };   // bucket vector begin(+4)/end(+8)
struct PIIt {
    PINode *cur; PIHT *ht;
    PIIt() {}
    PIIt(const PIIt &o) { cur = o.cur; ht = o.ht; }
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
    void Init_00829bc0(int buckets);
    void Copy_00540160(PISet *src);
};
void __fastcall FUN_00975633(void *p);   // base-at-+4 ctor (sets its vptr)

#define PIV(n) virtual void v##n();
struct PIO;
struct cSC4PathInfo {
    PIV(0) PIV(1) PIV(2) PIV(3) PIV(4) PIV(5) PIV(6) PIV(7) PIV(8) PIV(9)
    PIV(10) PIV(11) PIV(12) PIV(13) PIV(14) PIV(15) PIV(16) PIV(17) PIV(18) PIV(19)
    PIV(20) PIV(21) PIV(22) PIV(23) PIV(24) PIV(25) PIV(26) PIV(27) PIV(28) PIV(29)
    PIV(30) PIV(31) PIV(32) PIV(33) PIV(34) PIV(35) PIV(36) PIV(37) PIV(38) PIV(39) PIV(40)
    int vp04;               // +0x04 secondary vptr (base at +4, ctor FUN_00975633)
    char pad08[0x14];       // +0x08
    PISet set;              // +0x1c hash set (b +0x20, e +0x24, cap +0x28, n +0x2c)
    unsigned char f30;      // +0x30 flag
    unsigned char f31[8];   // +0x31 .. +0x38 (two unaligned dwords; copy loop of 8)
    bool M_0053E740(PIPt *out, unsigned key);   // slot 35
    int M_0053E650(unsigned key);               // slot 33
    int M_0053E550(unsigned a, unsigned char b, unsigned char c, unsigned char d);  // slot 34
    void M_005407D0();
    void M_005408B0(cSC4PathInfo *o);
    void M_0053EBB0(PIO *o);
};

#pragma code_seg(".text$0053E650")
int cSC4PathInfo::M_0053E650(unsigned key)
{
    int n = 0;
    unsigned m3 = 0;
    if ((char)(key >> 16) == -1)
    {
        m3 = 0xff0000;
    }
    unsigned want = (key & 0xfffffff) | 0x10000000;
    PIIt it;
    PIIt * a_6 = &it;
    set.Begin_004B0390(a_6);
    while (it.cur)
    {
        key = (unsigned)(it.cur->key);
        unsigned m = 0;
        if ((char)(key >> 8) == -1)
        {
            m = 0xff00;
        }
        if ((char)key == -1)
        {
            m |= 0xff;
        }
        if (((key | m3) == (want | m3)) || ((m | key) == (m | want)))
        {
            n++;
        }
        it.Inc();
    }
    return n;
}
#pragma code_seg()

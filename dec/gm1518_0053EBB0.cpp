//@@block 0053EBB0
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
struct N; struct T { long p; N **b; N **e; };
struct N { N *next; unsigned key; };
struct It { N *cur; T *t; };
struct H { void Begin_004B0390(It *); };
#define V4(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
struct O { V16(a) V16(b) V16(c) V4(d) virtual void d4(); virtual void d5(); virtual void v54(int, unsigned, unsigned); };
#define ADV(n, key) { N *nx = (n)->next; if (nx) (n) = nx; else { unsigned i = (key) % (unsigned)(t->e - t->b); unsigned cnt = t->e - t->b; (n) = 0; do { i++; if (i >= cnt) break; (n) = t->b[i]; } while (!(n)); } }
struct P { char pad[0x1c]; H h; void F(O *o); };
#pragma code_seg(".text$0053EBB0")
void P::F(O *o)
{
    It it;
    It * a_6 = &it;
    h.Begin_004B0390(a_6);
    T *t = it.t;
    while (it.cur)
    {
        if ((it.cur->key & 0xf0000000) == 0)
        {
            o->v54((it.cur->key >> 24) & 0xf, it.cur->key >> 8, it.cur->key);
        }
        N * volatile c_107 = it.cur;
        N * c_65 = c_107;
        ADV(c_65, c_65->key)
    }
}
#pragma code_seg()



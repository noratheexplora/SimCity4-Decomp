// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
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
//@@block 00540960
struct X18Init { int b, c, d; Z_prmz<int> a; Z_prmz<bool> f; int _pad_prm[6]; };
struct Vec18 {
    int* b; int* e; int* c;
    Vec18(const X18Init& s);
    __forceinline ~Vec18() { if (b) operator delete(b); }
};
struct X18 {
    Vec18 v; int i; bool f;
    __forceinline X18(const X18Init& s) : v(s), i(0), f(false) {}
};
struct P18 {
    unsigned k; X18 x;
    __forceinline P18(unsigned k_, const X18Init& s) : k(k_), x(s) {}
};
struct Node18 { Node18* next; P18 val; };
struct It18 { Node18* n; void* ht; };
struct R18 { It18 first; bool second; };
struct HT18 {
    int a, b, c, d; unsigned n;
    void resize(unsigned h);
    R18 insert_unique_noresize(const P18& p);
    __forceinline R18 insert_unique(const P18& p) { resize(n + 1); return insert_unique_noresize(p); }
};
struct Owner18 { char pad[0x1c]; HT18 ht; X18* Add(unsigned key); };
#pragma code_seg(".text$00540960")
X18* Owner18::Add(unsigned key)
{
    It18 it;
    R18 r;
    X18Init s;
    {
        {
            const P18 a_239 = P18(key, s);
            r = ht.insert_unique(a_239);
        }
        {
            it = r.first;
            return (r.second && it.n) ? &it.n->val.x : 0;
        }
    }
    s.d = 0;
    s.c = 0;
    s.b = 0;
}
#pragma code_seg()

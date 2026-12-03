// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_0053F000 { T v; W_prmw_0053F000() {} W_prmw_0053F000(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0053F000 &operator=(T x) { v = x; return *this; } };
struct cSC4PathInfo_VT_0053F000 {        // vtable 00a99e70, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1_0053F000();   // +0x4
    virtual int slot2_0053F000();   // +0x8
    virtual int GetPath(int, int);   // +0xc
    virtual int GetPath_4_0053F000(int, int, int, int, int);   // +0x10
    virtual int GetBestPath_0053F000(int, int, int, int, int, int);   // +0x14
    virtual int GetPathsNearStartPoint_0053F000(int, int, int, int, int, int);   // +0x18
    virtual int GetPathsNearEndPoint_0053F000(int, int, int, int, int, int);   // +0x1c
    virtual int GetRandomPath_0053F000(int, int, int, int, int);   // +0x20
    virtual int GetRandomPathWildcard_0053F000(int, int, int, int, int, int);   // +0x24
    virtual int GetPathLength_0053F000(int);   // +0x28
    virtual int GetPathLength_11_0053F000(int, int, int, int);   // +0x2c
    virtual int GetLaneCount_0053F000(int, int, int);   // +0x30
    virtual int IsIntersection_0053F000(int);   // +0x34
    virtual int GetPathsFromEntryEdge_0053F000(int, int, int);   // +0x38
    virtual int GetPathsToExitEdge_0053F000(int, int, int);   // +0x3c
    virtual int UseElevation_0053F000();   // +0x40
    virtual int SetUseElevationFlag_0053F000(int);   // +0x44
    virtual int GetDestinationPoint_0053F000(int, int, int, int);   // +0x48
    virtual int SnapPointToPath_0053F000(int, int);   // +0x4c
    virtual int SnapPointToAnyPath_0053F000(int, int, int);   // +0x50
    virtual int GetDispatchDestination_0053F000(int, int, int, int);   // +0x54
    virtual int GetPathMidpoint_0053F000(int, int);   // +0x58
    virtual int GetRandomPathPoint_0053F000(int, int);   // +0x5c
    virtual int Clone_0053F000();   // +0x60
    virtual int CreateTransformedCopy_0053F000(int);   // +0x64
    virtual int RemoveWrongWayPaths_0053F000(int);   // +0x68
    virtual int InitializeNetworkConnectionBitmap_0053F000(int);   // +0x6c
    virtual int OffsetBy_0053F000(int, int, int);   // +0x70
    virtual int OffsetAndScissor_0053F000(int, int, int, int);   // +0x74
    virtual int GetPathMap_0053F000();   // +0x78
    virtual int CopyPaths_0053F000(int, int, int, int);   // +0x7c
    virtual int MakeTunnelPaths_0053F000(int, int);   // +0x80
    virtual int GetStopPointCount_0053F000(int);   // +0x84
    virtual int GetStopPointCount_34_0053F000(int, int, int, int);   // +0x88
    virtual int GetStopPoint_0053F000(int, int);   // +0x8c
    virtual int GetStopPoint_36_0053F000(int, int, int, int, int);   // +0x90
    virtual int GetCenterLane_0053F000(int, int, int);   // +0x94
    virtual int GetJunctionKeys(int, int, int);   // +0x98
    virtual int GetPathIntersection_0053F000(int, int, int, int, int, int, int);   // +0x9c
    virtual int VerifyPathEdges_0053F000(int);   // +0xa0
};
struct cISC4PathInfo_VT_0053F000 {        // interface of cSC4PathInfo_0053F000, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetPath_unsigned_int__float___0053F000(int, int);   // +0xc
    virtual int GetPath_unsigned_int__unsigned_char__unsigned_char__unsigned_char__float___0053F000(int, int, int, int, int);   // +0x10
    virtual int GetBestPath_0053F000(int, int, int, int, int, int);   // +0x14
    virtual int GetPathsNearStartPoint_0053F000(int, int, int, int, int, int);   // +0x18
    virtual int GetPathsNearEndPoint_unsigned_int__float_const___unsigned_char__unsigned_char__float__0053F000(int, int, int, int, int, int);   // +0x1c
    virtual int GetRandomPath_0053F000(int, int, int, int, int);   // +0x20
    virtual int GetRandomPathWildcard_0053F000(int, int, int, int, int, int);   // +0x24
    virtual int GetPathLength_u32_key__0053F000(int);   // +0x28
    virtual int GetPathLength_u32_pathType__u8_entry__u8_exit__u8_lane__0053F000(int, int, int, int);   // +0x2c
    virtual int GetLaneCount_0053F000(int, int, int);   // +0x30
    virtual int IsIntersection_0053F000(int);   // +0x34
    virtual int vector(int, int, int);   // +0x38
    virtual int GetPathsToExitEdge_0053F000(int, int, int);   // +0x3c
    virtual int UseElevation_0053F000();   // +0x40
    virtual int SetUseElevationFlag_bool__0053F000(int);   // +0x44
    virtual int GetDestinationPoint_0053F000(int, int, int, int);   // +0x48
    virtual int SnapPointToPath_0053F000(int, int);   // +0x4c
    virtual int SnapPointToAnyPath_0053F000(int, int, int);   // +0x50
    virtual int GetDispatchDestination_0053F000(int, int, int, int);   // +0x54
    virtual int GetPathMidpoint_0053F000(int, int);   // +0x58
    virtual int GetRandomPathPoint_0053F000(int, int);   // +0x5c
    virtual int Clone_0053F000();   // +0x60
    virtual int CreateTransformedCopy_cISC4NetworkOccupant___0053F000(int);   // +0x64
    virtual int RemoveWrongWayPaths_cISC4NetworkOccupant___0053F000(int);   // +0x68
    virtual int InitializeNetworkConnectionBitmap_cISC4NetworkOccupant___0053F000(int);   // +0x6c
    virtual int OffsetBy_0053F000(int, int, int);   // +0x70
    virtual int OffsetAndScissor_0053F000(int, int, int, int);   // +0x74
    virtual int GetPathMap_0053F000();   // +0x78
    virtual int CopyPaths_0053F000(int, int, int, int);   // +0x7c
    virtual int MakeTunnelPaths_0053F000(int, int);   // +0x80
    virtual int GetStopPointCount_0053F000(int);   // +0x84
    virtual int GetStopPointCount_34_0053F000(int, int, int, int);   // +0x88
    virtual int GetStopPoint_arg__u32_key__0053F000(int, int);   // +0x8c
    virtual int GetStopPoint_arg__u32_pathType__u8_entry__u8_exit__u8_lane__0053F000(int, int, int, int, int);   // +0x90
    virtual int GetCenterLane_0053F000(int, int, int);   // +0x94
    virtual int GetJunctionKeys(int, int, int);   // +0x98
    virtual int GetPathIntersection_0053F000(int, int, int, int, int, int, int);   // +0x9c
    virtual int VerifyPathEdges_cISC4NetworkOccupant___0053F000(int);   // +0xa0
};
// ---- end generated types ----
//@@block 0053F000
#include <hash_map>
#include <vector>
struct JV_0053F000 { char pad[0x10]; unsigned char flags; };
union JK_0053F000 { unsigned long v; struct { unsigned lo : 8; unsigned mid : 8; unsigned m2 : 8; unsigned hi : 4; } b; };
struct cSC4PathInfo_0053F000 {
    char pad[0x1c]; std::hash_map<unsigned long, JV_0053F000> set;
    bool GetJunctionKeys(unsigned a, unsigned char b, std::vector<unsigned long> *out);
};
#pragma code_seg(".text$0053F000")
bool cSC4PathInfo_0053F000::GetJunctionKeys(unsigned a, unsigned char b, std::vector<unsigned long> *out)
{
    out->clear();
    typedef std::hash_map<unsigned long, JV_0053F000>::iterator It;
    It it;
    for (it = set.begin(); it != set.end(); ++it) {
        unsigned long k = (*it).first;
        if ((unsigned char)(k >> 8) == b && ((k >> 24) & 0xf) == a && ((*it).second.flags & 1))
            out->push_back(k);
    }
    return !out->empty();
}
#pragma code_seg()


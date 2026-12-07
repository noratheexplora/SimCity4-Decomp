// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PathInfo_VT_0053FA40 {        // vtable 00a99e70, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1_0053FA40();   // +0x4
    virtual int slot2_0053FA40();   // +0x8
    virtual int GetPath(int, int);   // +0xc
    virtual int GetPath_4_0053FA40(int, int, int, int, int);   // +0x10
    virtual int GetBestPath_0053FA40(int, int, int, int, int, int);   // +0x14
    virtual int GetPathsNearStartPoint_0053FA40(int, int, int, int, int, int);   // +0x18
    virtual int GetPathsNearEndPoint_0053FA40(int, int, int, int, int, int);   // +0x1c
    virtual int GetRandomPath(int, int, int, int, int);   // +0x20
    virtual int GetRandomPathWildcard_0053FA40(int, int, int, int, int, int);   // +0x24
    virtual int GetPathLength_0053FA40(int);   // +0x28
    virtual int GetPathLength_11_0053FA40(int, int, int, int);   // +0x2c
    virtual int GetLaneCount_0053FA40(int, int, int);   // +0x30
    virtual int IsIntersection_0053FA40(int);   // +0x34
    virtual int GetPathsFromEntryEdge_0053FA40(int, int, int);   // +0x38
    virtual int GetPathsToExitEdge_0053FA40(int, int, int);   // +0x3c
    virtual int UseElevation_0053FA40();   // +0x40
    virtual int SetUseElevationFlag_0053FA40(int);   // +0x44
    virtual int GetDestinationPoint_0053FA40(int, int, int, int);   // +0x48
    virtual int SnapPointToPath_0053FA40(int, int);   // +0x4c
    virtual int SnapPointToAnyPath_0053FA40(int, int, int);   // +0x50
    virtual int GetDispatchDestination_0053FA40(int, int, int, int);   // +0x54
    virtual int GetPathMidpoint_0053FA40(int, int);   // +0x58
    virtual int GetRandomPathPoint_0053FA40(int, int);   // +0x5c
    virtual int Clone_0053FA40();   // +0x60
    virtual int CreateTransformedCopy_0053FA40(int);   // +0x64
    virtual int RemoveWrongWayPaths_0053FA40(int);   // +0x68
    virtual int InitializeNetworkConnectionBitmap_0053FA40(int);   // +0x6c
    virtual int OffsetBy_0053FA40(int, int, int);   // +0x70
    virtual int OffsetAndScissor_0053FA40(int, int, int, int);   // +0x74
    virtual int GetPathMap_0053FA40();   // +0x78
    virtual int CopyPaths_0053FA40(int, int, int, int);   // +0x7c
    virtual int MakeTunnelPaths_0053FA40(int, int);   // +0x80
    virtual int GetStopPointCount_0053FA40(int);   // +0x84
    virtual int GetStopPointCount_34_0053FA40(int, int, int, int);   // +0x88
    virtual int GetStopPoint_0053FA40(int, int);   // +0x8c
    virtual int GetStopPoint_36_0053FA40(int, int, int, int, int);   // +0x90
    virtual int GetCenterLane_0053FA40(int, int, int);   // +0x94
    virtual int GetJunctionKeys_0053FA40(int, int, int);   // +0x98
    virtual int GetPathIntersection_0053FA40(int, int, int, int, int, int, int);   // +0x9c
    virtual int VerifyPathEdges_0053FA40(int);   // +0xa0
};
struct cISC4PathInfo_VT_0053FA40 {        // interface of cSC4PathInfo_0053FA40, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetPath_unsigned_int__float___0053FA40(int, int);   // +0xc
    virtual int GetPath_unsigned_int__unsigned_char__unsigned_char__unsigned_char__float___0053FA40(int, int, int, int, int);   // +0x10
    virtual int GetBestPath_0053FA40(int, int, int, int, int, int);   // +0x14
    virtual int GetPathsNearStartPoint_0053FA40(int, int, int, int, int, int);   // +0x18
    virtual int GetPathsNearEndPoint_unsigned_int__float_const___unsigned_char__unsigned_char__float__0053FA40(int, int, int, int, int, int);   // +0x1c
    virtual int GetRandomPath(int, int, int, int, int);   // +0x20
    virtual int GetRandomPathWildcard_0053FA40(int, int, int, int, int, int);   // +0x24
    virtual int GetPathLength_u32_key__0053FA40(int);   // +0x28
    virtual int GetPathLength_u32_pathType__u8_entry__u8_exit__u8_lane__0053FA40(int, int, int, int);   // +0x2c
    virtual int GetLaneCount_0053FA40(int, int, int);   // +0x30
    virtual int IsIntersection_0053FA40(int);   // +0x34
    virtual int vector(int, int, int);   // +0x38
    virtual int GetPathsToExitEdge_0053FA40(int, int, int);   // +0x3c
    virtual int UseElevation_0053FA40();   // +0x40
    virtual int SetUseElevationFlag_bool__0053FA40(int);   // +0x44
    virtual int GetDestinationPoint_0053FA40(int, int, int, int);   // +0x48
    virtual int SnapPointToPath_0053FA40(int, int);   // +0x4c
    virtual int SnapPointToAnyPath_0053FA40(int, int, int);   // +0x50
    virtual int GetDispatchDestination_0053FA40(int, int, int, int);   // +0x54
    virtual int GetPathMidpoint_0053FA40(int, int);   // +0x58
    virtual int GetRandomPathPoint_0053FA40(int, int);   // +0x5c
    virtual int Clone_0053FA40();   // +0x60
    virtual int CreateTransformedCopy_cISC4NetworkOccupant___0053FA40(int);   // +0x64
    virtual int RemoveWrongWayPaths_cISC4NetworkOccupant___0053FA40(int);   // +0x68
    virtual int InitializeNetworkConnectionBitmap_cISC4NetworkOccupant___0053FA40(int);   // +0x6c
    virtual int OffsetBy_0053FA40(int, int, int);   // +0x70
    virtual int OffsetAndScissor_0053FA40(int, int, int, int);   // +0x74
    virtual int GetPathMap_0053FA40();   // +0x78
    virtual int CopyPaths_0053FA40(int, int, int, int);   // +0x7c
    virtual int MakeTunnelPaths_0053FA40(int, int);   // +0x80
    virtual int GetStopPointCount_0053FA40(int);   // +0x84
    virtual int GetStopPointCount_34_0053FA40(int, int, int, int);   // +0x88
    virtual int GetStopPoint_arg__u32_key__0053FA40(int, int);   // +0x8c
    virtual int GetStopPoint_arg__u32_pathType__u8_entry__u8_exit__u8_lane__0053FA40(int, int, int, int, int);   // +0x90
    virtual int GetCenterLane_0053FA40(int, int, int);   // +0x94
    virtual int GetJunctionKeys_0053FA40(int, int, int);   // +0x98
    virtual int GetPathIntersection_0053FA40(int, int, int, int, int, int, int);   // +0x9c
    virtual int VerifyPathEdges_cISC4NetworkOccupant___0053FA40(int);   // +0xa0
};
// ---- end generated types ----
//@@block 0053FA40
#include <hash_map>
#include <vector>
struct cRZRandom_0053FA40 { unsigned RandomUint32UniformMax(unsigned); };
struct PathRec_0053FA40 { char pad[0xc]; unsigned mC; };
struct cSC4PathInfo_0053FA40 {
    char pad[0x1b];
    std::hash_map<unsigned long, PathRec_0053FA40> paths;
    PathRec_0053FA40* GetRandomPath(int a, unsigned char b, unsigned char c, cRZRandom_0053FA40* rng, unsigned* out);
};
#pragma code_seg(".text$0053FA40")
PathRec_0053FA40* cSC4PathInfo_0053FA40::GetRandomPath(int a, unsigned char b, unsigned char c, cRZRandom_0053FA40* rng, unsigned* out)
{
    PathRec_0053FA40* result = 0;
    std::vector<unsigned long> v;
    unsigned n = 0;
    unsigned key = (((a << 16) | b) << 8) | c;
    std::hash_map<unsigned long, PathRec_0053FA40>::iterator it;
    for (it = paths.begin(); it != paths.end(); ++it)
    {
        if (((*it).first & 0xff00ffff) == key)
        {
            ++n;
            v.push_back((unsigned long)&(*it).second);
        }
    }
    if (n > 0)
    {
        result = (PathRec_0053FA40*)v[rng->RandomUint32UniformMax(n)];
        if (out)
        {
            *out = result->mC;
        }
    }
    return result;
}
#pragma code_seg()
// submitted: pilot2-d; model claude-opus-5-5

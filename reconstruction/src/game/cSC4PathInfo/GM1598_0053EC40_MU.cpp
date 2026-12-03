// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PathInfo_VT_0053EC40 {        // vtable 00a99e70, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1_0053EC40();   // +0x4
    virtual int slot2_0053EC40();   // +0x8
    virtual int GetPath(int, int);   // +0xc
    virtual int GetPath_4_0053EC40(int, int, int, int, int);   // +0x10
    virtual int GetBestPath_0053EC40(int, int, int, int, int, int);   // +0x14
    virtual int GetPathsNearStartPoint_0053EC40(int, int, int, int, int, int);   // +0x18
    virtual int GetPathsNearEndPoint_0053EC40(int, int, int, int, int, int);   // +0x1c
    virtual int GetRandomPath_0053EC40(int, int, int, int, int);   // +0x20
    virtual int GetRandomPathWildcard_0053EC40(int, int, int, int, int, int);   // +0x24
    virtual int GetPathLength_0053EC40(int);   // +0x28
    virtual int GetPathLength_11_0053EC40(int, int, int, int);   // +0x2c
    virtual int GetLaneCount_0053EC40(int, int, int);   // +0x30
    virtual int IsIntersection_0053EC40(int);   // +0x34
    virtual int GetPathsFromEntryEdge_0053EC40(int, int, int);   // +0x38
    virtual int GetPathsToExitEdge_0053EC40(int, int, int);   // +0x3c
    virtual int UseElevation_0053EC40();   // +0x40
    virtual int SetUseElevationFlag_0053EC40(int);   // +0x44
    virtual int GetDestinationPoint_0053EC40(int, int, int, int);   // +0x48
    virtual int SnapPointToPath_0053EC40(int, int);   // +0x4c
    virtual int SnapPointToAnyPath_0053EC40(int, int, int);   // +0x50
    virtual int GetDispatchDestination_0053EC40(int, int, int, int);   // +0x54
    virtual int GetPathMidpoint_0053EC40(int, int);   // +0x58
    virtual int GetRandomPathPoint_0053EC40(int, int);   // +0x5c
    virtual int Clone_0053EC40();   // +0x60
    virtual int CreateTransformedCopy_0053EC40(int);   // +0x64
    virtual int RemoveWrongWayPaths_0053EC40(int);   // +0x68
    virtual int InitializeNetworkConnectionBitmap_0053EC40(int);   // +0x6c
    virtual int OffsetBy(int, int, int);   // +0x70
    virtual int OffsetAndScissor_0053EC40(int, int, int, int);   // +0x74
    virtual int GetPathMap_0053EC40();   // +0x78
    virtual int CopyPaths_0053EC40(int, int, int, int);   // +0x7c
    virtual int MakeTunnelPaths_0053EC40(int, int);   // +0x80
    virtual int GetStopPointCount_0053EC40(int);   // +0x84
    virtual int GetStopPointCount_34_0053EC40(int, int, int, int);   // +0x88
    virtual int GetStopPoint_0053EC40(int, int);   // +0x8c
    virtual int GetStopPoint_36_0053EC40(int, int, int, int, int);   // +0x90
    virtual int GetCenterLane_0053EC40(int, int, int);   // +0x94
    virtual int GetJunctionKeys_0053EC40(int, int, int);   // +0x98
    virtual int GetPathIntersection_0053EC40(int, int, int, int, int, int, int);   // +0x9c
    virtual int VerifyPathEdges_0053EC40(int);   // +0xa0
};
struct cISC4PathInfo_VT_0053EC40 {        // interface of cSC4PathInfo, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetPath_unsigned_int__float___0053EC40(int, int);   // +0xc
    virtual int GetPath_unsigned_int__unsigned_char__unsigned_char__unsigned_char__float___0053EC40(int, int, int, int, int);   // +0x10
    virtual int GetBestPath_0053EC40(int, int, int, int, int, int);   // +0x14
    virtual int GetPathsNearStartPoint_0053EC40(int, int, int, int, int, int);   // +0x18
    virtual int GetPathsNearEndPoint_unsigned_int__float_const___unsigned_char__unsigned_char__float__0053EC40(int, int, int, int, int, int);   // +0x1c
    virtual int GetRandomPath_0053EC40(int, int, int, int, int);   // +0x20
    virtual int GetRandomPathWildcard_0053EC40(int, int, int, int, int, int);   // +0x24
    virtual int GetPathLength_u32_key__0053EC40(int);   // +0x28
    virtual int GetPathLength_u32_pathType__u8_entry__u8_exit__u8_lane__0053EC40(int, int, int, int);   // +0x2c
    virtual int GetLaneCount_0053EC40(int, int, int);   // +0x30
    virtual int IsIntersection_0053EC40(int);   // +0x34
    virtual int vector(int, int, int);   // +0x38
    virtual int GetPathsToExitEdge_0053EC40(int, int, int);   // +0x3c
    virtual int UseElevation_0053EC40();   // +0x40
    virtual int SetUseElevationFlag_bool__0053EC40(int);   // +0x44
    virtual int GetDestinationPoint_0053EC40(int, int, int, int);   // +0x48
    virtual int SnapPointToPath_0053EC40(int, int);   // +0x4c
    virtual int SnapPointToAnyPath_0053EC40(int, int, int);   // +0x50
    virtual int GetDispatchDestination_0053EC40(int, int, int, int);   // +0x54
    virtual int GetPathMidpoint_0053EC40(int, int);   // +0x58
    virtual int GetRandomPathPoint_0053EC40(int, int);   // +0x5c
    virtual int Clone_0053EC40();   // +0x60
    virtual int CreateTransformedCopy_cISC4NetworkOccupant___0053EC40(int);   // +0x64
    virtual int RemoveWrongWayPaths_cISC4NetworkOccupant___0053EC40(int);   // +0x68
    virtual int InitializeNetworkConnectionBitmap_cISC4NetworkOccupant___0053EC40(int);   // +0x6c
    virtual int OffsetBy(int, int, int);   // +0x70
    virtual int OffsetAndScissor_0053EC40(int, int, int, int);   // +0x74
    virtual int GetPathMap_0053EC40();   // +0x78
    virtual int CopyPaths_0053EC40(int, int, int, int);   // +0x7c
    virtual int MakeTunnelPaths_0053EC40(int, int);   // +0x80
    virtual int GetStopPointCount_0053EC40(int);   // +0x84
    virtual int GetStopPointCount_34_0053EC40(int, int, int, int);   // +0x88
    virtual int GetStopPoint_arg__u32_key__0053EC40(int, int);   // +0x8c
    virtual int GetStopPoint_arg__u32_pathType__u8_entry__u8_exit__u8_lane__0053EC40(int, int, int, int, int);   // +0x90
    virtual int GetCenterLane_0053EC40(int, int, int);   // +0x94
    virtual int GetJunctionKeys_0053EC40(int, int, int);   // +0x98
    virtual int GetPathIntersection_0053EC40(int, int, int, int, int, int, int);   // +0x9c
    virtual int VerifyPathEdges_cISC4NetworkOccupant___0053EC40(int);   // +0xa0
};
// ---- end generated types ----
struct N; struct T { int p; N **b; N **e; };
struct Pt_0053EC40 { float x, y, z; };
struct N { N *next; unsigned key; Pt_0053EC40 *pb; Pt_0053EC40 *pe; };
struct It { N *cur; T *t; };
struct H { void Begin_004B0390_0053EC40(It *); };
#define ADV(n, key) { N *nx = (n)->next; if (nx) (n) = nx; else { unsigned i = (key) % (unsigned)(t->e - t->b); unsigned cnt = t->e - t->b; (n) = 0; do { i++; if (i >= cnt) break; (n) = t->b[i]; } while (!(n)); } }
struct C { char pad[0x1c]; H h; void F_0053EC40(float, float, float); };
//@@block 0053EC40
#include <vector>
#include <hash_map>
struct P_EC40_0053EC40 { float x, y, z; };
typedef std::hash_map<unsigned long, std::vector<P_EC40_0053EC40> > M_EC40_0053EC40;
struct C_EC40_0053EC40 { char pad[0x1c]; M_EC40_0053EC40 m; void OffsetBy(P_EC40_0053EC40 d); };
#pragma code_seg(".text$0053EC40")
void C_EC40_0053EC40::OffsetBy(P_EC40_0053EC40 d)
{
    M_EC40_0053EC40::iterator it; for (it = m.begin(); it != m.end(); ++it)
    {
        for (std::vector<P_EC40_0053EC40>::iterator p = (*it).second.begin(); p != (*it).second.end(); ++p)
        {
            p->x = d.x + p->x;
            p->y = d.y + p->y;
            p->z = d.z + p->z;
        }
    }
}
#pragma code_seg()







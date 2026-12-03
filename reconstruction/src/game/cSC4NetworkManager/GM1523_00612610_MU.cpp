#include <vector>
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkManager_VT_00612610 {        // vtable 00aa7ad0, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkTool_00612610(int, int);   // +0x14
    virtual int DestroyNetworkOccupants_00612610(int);   // +0x18
    virtual int QueueRemovals_00612610(int);   // +0x1c
    virtual int RemoveOrReplaceOccupant_00612610(int, int, int);   // +0x20
    virtual int IsOccupantSubwayStation_00612610(int);   // +0x24
    virtual int FindPipeOccupant_00612610(int, int, int);   // +0x28
    virtual int FindPipeConnectionOccupant_00612610(int, int, int);   // +0x2c
    virtual int GetAllIntersectionPieces_00612610(int, int, int, int);   // +0x30
    virtual int MapPreviewTexture_00612610(int, int);   // +0x34
    virtual int MapShadowTexture_00612610(int, int, int, int);   // +0x38
    virtual int MapPath_00612610(int);   // +0x3c
    virtual int RegisterConstructionCrew_00612610(int);   // +0x40
    virtual int UnregisterConstructionCrew_00612610(int);   // +0x44
    virtual int GetWaterOccupantFilter_00612610();   // +0x48
    virtual int GetSubwayOccupantFilter_00612610();   // +0x4c
    virtual int CreateConnectionNode_00612610(int, int, int, int, int, int, int);   // +0x50
    virtual int AutoconnectLotNodes_00612610(int, int);   // +0x54
    virtual int GetEnglishNetworkName_00612610(int);   // +0x58
    virtual int AddToRetrofitList_00612610(int);   // +0x5c
    virtual int slot24_00612610(int);   // +0x60
};
struct cIGZMessageTarget2_NetworkManager__VT_00612610 {        // interface of cSC4NetworkManager, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_4__00612610(int, int);   // +0x0
    virtual int AddRef_thunk_00612610();   // +0x4
    virtual int Release_thunk_00612610();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_NetworkManager__VT_00612610 {        // interface of cSC4NetworkManager, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_8__00612610(int, int);   // +0x0
    virtual int AddRef_thunk_00612610();   // +0x4
    virtual int Release_thunk_00612610();   // +0x8
    virtual int Write_cIGZOStream___00612610(int);   // +0xc
    virtual int Read_cIGZIStream___00612610(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4NetworkManager_VT_00612610 {        // interface of cSC4NetworkManager, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkTool_int32_type__bool_unique__00612610(int, int);   // +0x14
    virtual int DestroyNetworkOccupants_cSC4List_00612610(int);   // +0x18
    virtual int QueueRemovals_bool__00612610(int);   // +0x1c
    virtual int RemoveOrReplaceOccupant_cISC4NetworkTool___cISC4Occupant___bool__replaced__00612610(int, int, int);   // +0x20
    virtual int IsOccupantSubwayStation_00612610(int);   // +0x24
    virtual int FindPipeOccupant_00612610(int, int, int);   // +0x28
    virtual int FindPipeConnectionOccupant_00612610(int, int, int);   // +0x2c
    virtual int GetAllIntersectionPieces_00612610(int, int, int, int);   // +0x30
    virtual int MapPreviewTexture_00612610(int, int);   // +0x34
    virtual int MapShadowTexture_00612610(int, int, int, int);   // +0x38
    virtual int MapPath_00612610(int);   // +0x3c
    virtual int RegisterConstructionCrew_crew___00612610(int);   // +0x40
    virtual int UnregisterConstructionCrew_00612610(int);   // +0x44
    virtual int GetWaterOccupantFilter_00612610();   // +0x48
    virtual int GetSubwayOccupantFilter_00612610();   // +0x4c
    virtual int CreateConnectionNode_occ___out__int32_type__point__p__uint32_edgesA__uint32_edgesB__uint32_pathOverride__uint8__00612610(int, int, int, int, int, int, int);   // +0x50
    virtual int AutoconnectLotNodes_cISC4Lot___nodes___00612610(int, int);   // +0x54
    virtual int GetEnglishNetworkName_int32_type__00612610(int);   // +0x58
    virtual int AddToRetrofitList_cISC4NetworkOccupant___00612610(int);   // +0x5c
    virtual int slot24_00612610(int);   // +0x60
};
// ---- end generated types ----
//@@block 00612610
struct E61_00612610 { int a, b, c, d; E61_00612610(int a_, int b_, int c_, int d_) : a(a_), b(b_), c(c_), d(d_) {} };
struct N61_00612610 { char pad[0x5c]; std::vector<E61_00612610> v; void Add(int a, int b, int c, int d); };
#pragma code_seg(".text$00612610")
void N61_00612610::Add(int a, int b, int c, int d)
{
    v.push_back(E61_00612610(a, b, c, d));
}
#pragma code_seg()



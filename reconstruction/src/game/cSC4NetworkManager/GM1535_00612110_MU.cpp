#include <vector>
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkManager_VT_00612110 {        // vtable 00aa7ad0, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkTool_00612110(int, int);   // +0x14
    virtual int DestroyNetworkOccupants(int);   // +0x18
    virtual int QueueRemovals_00612110(int);   // +0x1c
    virtual int RemoveOrReplaceOccupant_00612110(int, int, int);   // +0x20
    virtual int IsOccupantSubwayStation_00612110(int);   // +0x24
    virtual int FindPipeOccupant_00612110(int, int, int);   // +0x28
    virtual int FindPipeConnectionOccupant_00612110(int, int, int);   // +0x2c
    virtual int GetAllIntersectionPieces_00612110(int, int, int, int);   // +0x30
    virtual int MapPreviewTexture_00612110(int, int);   // +0x34
    virtual int MapShadowTexture_00612110(int, int, int, int);   // +0x38
    virtual int MapPath_00612110(int);   // +0x3c
    virtual int RegisterConstructionCrew_00612110(int);   // +0x40
    virtual int UnregisterConstructionCrew_00612110(int);   // +0x44
    virtual int GetWaterOccupantFilter_00612110();   // +0x48
    virtual int GetSubwayOccupantFilter_00612110();   // +0x4c
    virtual int CreateConnectionNode_00612110(int, int, int, int, int, int, int);   // +0x50
    virtual int AutoconnectLotNodes_00612110(int, int);   // +0x54
    virtual int GetEnglishNetworkName_00612110(int);   // +0x58
    virtual int AddToRetrofitList_00612110(int);   // +0x5c
    virtual int slot24_00612110(int);   // +0x60
};
struct cIGZMessageTarget2_NetworkManager__VT_00612110 {        // interface of cSC4NetworkManager, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_4__00612110(int, int);   // +0x0
    virtual int AddRef_thunk_00612110();   // +0x4
    virtual int Release_thunk_00612110();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_NetworkManager__VT_00612110 {        // interface of cSC4NetworkManager, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_8__00612110(int, int);   // +0x0
    virtual int AddRef_thunk_00612110();   // +0x4
    virtual int Release_thunk_00612110();   // +0x8
    virtual int Write_cIGZOStream___00612110(int);   // +0xc
    virtual int Read_cIGZIStream___00612110(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4NetworkManager_VT_00612110 {        // interface of cSC4NetworkManager, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkTool_int32_type__bool_unique__00612110(int, int);   // +0x14
    virtual int DestroyNetworkOccupants_cSC4List_00612110(int);   // +0x18
    virtual int QueueRemovals_bool__00612110(int);   // +0x1c
    virtual int RemoveOrReplaceOccupant_cISC4NetworkTool___cISC4Occupant___bool__replaced__00612110(int, int, int);   // +0x20
    virtual int IsOccupantSubwayStation_00612110(int);   // +0x24
    virtual int FindPipeOccupant_00612110(int, int, int);   // +0x28
    virtual int FindPipeConnectionOccupant_00612110(int, int, int);   // +0x2c
    virtual int GetAllIntersectionPieces_00612110(int, int, int, int);   // +0x30
    virtual int MapPreviewTexture_00612110(int, int);   // +0x34
    virtual int MapShadowTexture_00612110(int, int, int, int);   // +0x38
    virtual int MapPath_00612110(int);   // +0x3c
    virtual int RegisterConstructionCrew_crew___00612110(int);   // +0x40
    virtual int UnregisterConstructionCrew_00612110(int);   // +0x44
    virtual int GetWaterOccupantFilter_00612110();   // +0x48
    virtual int GetSubwayOccupantFilter_00612110();   // +0x4c
    virtual int CreateConnectionNode_occ___out__int32_type__point__p__uint32_edgesA__uint32_edgesB__uint32_pathOverride__uint8__00612110(int, int, int, int, int, int, int);   // +0x50
    virtual int AutoconnectLotNodes_cISC4Lot___nodes___00612110(int, int);   // +0x54
    virtual int GetEnglishNetworkName_int32_type__00612110(int);   // +0x58
    virtual int AddToRetrofitList_cISC4NetworkOccupant___00612110(int);   // +0x5c
    virtual int slot24_00612110(int);   // +0x60
};
// ---- end generated types ----
//@@block 00612110
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl g868j_free_00612110(void* p);
struct g868j_tag_00612110 {};
struct g868j_NO_00612110 { virtual void q0_00612110(); virtual void AddRef(); virtual void Release(); V4 V4 V1 virtual unsigned Flags(); };
struct g868j_Occ_00612110 { virtual bool QueryInterface(unsigned iid, void** out); virtual void AddRef(); };
struct g868j_LNode_00612110 { g868j_LNode_00612110* next; g868j_LNode_00612110* prev; g868j_Occ_00612110* val; };
struct g868j_List_00612110 { g868j_LNode_00612110* hdr; };
struct g868j_Vec_00612110 { void** s; void** f; void** e; void ovf_00612110(void** pos, void* const& x, const g868j_tag_00612110& t, unsigned n, bool atend); };
struct g868j_Net_00612110 { virtual void a0_00612110(); virtual void AddRef(); virtual void Release(); virtual void Begin(); virtual void End(); V16 V16 V4 V4 V4 V1 virtual void Destroy(std::vector<unsigned long>* v); };
extern unsigned g868j_masks_00612110[3];
extern unsigned g868j_types_00612110[9];
struct g868j_Mgr_00612110 {
  V4 V1 virtual g868j_Net_00612110* GetNet_00612110(unsigned type, int z);
  char pad[0x68 - 4]; std::vector<unsigned long> pend; char b74;
  void DestroyNetworkOccupants(g868j_List_00612110* l);
};
#pragma code_seg(".text$00612110")
void g868j_Mgr_00612110::DestroyNetworkOccupants(g868j_List_00612110* l)
{
    if (b74)
    {
        g868j_LNode_00612110* h = l->hdr;
        for (g868j_LNode_00612110* n = h->next; n != h; n = n->next)
        {
            n->val->AddRef();
            pend.push_back(*(unsigned long*)&n->val);
        }
        return;
    }
    for (unsigned i = 0; i < 3; ++i)
    {
        std::vector<unsigned long> v;
        unsigned mask = g868j_masks_00612110[i];
        g868j_LNode_00612110* h = l->hdr;
        for (g868j_LNode_00612110* n = h->next; n != h; n = n->next)
        {
            g868j_NO_00612110* no = 0;
            n->val->QueryInterface(0xa821ef94, (void**)&no);
            if (no)
            {
                if (no->Flags() & mask)
                {
                    v.push_back((unsigned long)no);
                    no->AddRef();
                }
                if (no)
                    no->Release();
            }
        }
        if (!v.empty())
        {
            g868j_Net_00612110* net = GetNet_00612110(g868j_types_00612110[i], 0);
            if (net)
                net->AddRef();
            net->Begin();
            net->Destroy(&v);
            net->End();
            net->Release();
        }
    }
}
#pragma code_seg()




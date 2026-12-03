// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PropManager_00a8f900_VT_004A3240 {        // vtable 00a8f900, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_004A3240(int, int);   // +0x0
    virtual int slot1_004A3240();   // +0x4
    virtual int slot2_004A3240();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PropManager_00a8f928_VT_004A3240 {        // vtable 00a8f928, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAllPropTypes_004A3240(int);   // +0x14
    virtual int GetAllPropFamilyTypes_004A3240(int);   // +0x18
    virtual int GetPropKeyFromType_004A3240(int, int);   // +0x1c
    virtual int IsPropTypeValid_004A3240(int);   // +0x20
    virtual int GetPropTypesByFamily_004A3240(int, int);   // +0x24
    virtual int IsPropInFamily_004A3240(int, int);   // +0x28
    virtual int IsPropFamilyTypeValid_004A3240(int);   // +0x2c
    virtual int GetPropName_004A3240(int);   // +0x30
    virtual int GetPropProfile_004A3240(int);   // +0x34
    virtual int GetPropProfilePtr_004A3240(int);   // +0x38
    virtual int CreateProp_004A3240(int, int);   // +0x3c
    virtual int CreateGenericProp_004A3240(int, int);   // +0x40
    virtual int GetCityProps_004A3240(int, int);   // +0x44
    virtual int GetCityProps_18_004A3240(int, int);   // +0x48
    virtual int AddCityProp_004A3240(int);   // +0x4c
    virtual int AddCityProp_20_004A3240(int, int, int);   // +0x50
    virtual int RemoveCityProps_004A3240(int);   // +0x54
    virtual int RemoveCityProps_22_004A3240(int);   // +0x58
    virtual int GetLotProps_004A3240(int, int, int);   // +0x5c
    virtual int GetLotProps_24_004A3240(int, int);   // +0x60
    virtual int AddLotProp_004A3240(int, int);   // +0x64
    virtual int AddLotProp_26_004A3240(int, int, int);   // +0x68
    virtual int RemoveLotProps_004A3240(int, int);   // +0x6c
    virtual int RemoveLotProps_28_004A3240(int);   // +0x70
    virtual int RemovePropA_004A3240(int);   // +0x74
    virtual int GetStreetProps_004A3240(int, int);   // +0x78
    virtual int GetStreetProps_31_004A3240(int, int, int);   // +0x7c
    virtual int AddStreetProp_004A3240(int, int, int);   // +0x80
    virtual int RemoveStreetPropsFromTile_004A3240(int, int);   // +0x84
    virtual int GetBuildingProps_004A3240(int, int, int);   // +0x88
    virtual int GetBuildingProps_35_004A3240(int, int);   // +0x8c
    virtual int AddBuildingProp_004A3240(int, int);   // +0x90
    virtual int RemoveBuildingProps_004A3240(int, int);   // +0x94
    virtual int RemoveBuildingProps_38_004A3240(int);   // +0x98
    virtual int RemoveBuildingProp_004A3240(int, int);   // +0x9c
    virtual int slot40_004A3240(int);   // +0xa0
};
struct cISC4PropManager_VT_004A3240 {        // interface of cSC4PropManager, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_iid__void____004A3240(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAllPropTypes_vec___004A3240(int);   // +0x14
    virtual int GetAllPropFamilyTypes_vec___004A3240(int);   // +0x18
    virtual int GetPropKeyFromType_id__key___004A3240(int, int);   // +0x1c
    virtual int IsPropTypeValid_id__004A3240(int);   // +0x20
    virtual int GetPropTypesByFamily_vec___id__004A3240(int, int);   // +0x24
    virtual int IsPropInFamily_type__family__004A3240(int, int);   // +0x28
    virtual int IsPropFamilyTypeValid_id__004A3240(int);   // +0x2c
    virtual int GetPropName_id__004A3240(int);   // +0x30
    virtual int GetPropProfile_id__004A3240(int);   // +0x34
    virtual int GetPropProfilePtr_id__004A3240(int);   // +0x38
    virtual int CreateProp_id__prop____004A3240(int, int);   // +0x3c
    virtual int CreateGenericProp_key_const___prop____004A3240(int, int);   // +0x40
    virtual int GetCityProps_list___SC4Rect_004A3240(int, int);   // +0x44
    virtual int GetCityProps_list___SC4Rect_18_004A3240(int, int);   // +0x48
    virtual int AddCityProp_occ__004A3240(int);   // +0x4c
    virtual int AddCityProp_id__pos_const___orient__004A3240(int, int, int);   // +0x50
    virtual int RemoveCityProps_SC4Rect_004A3240(int);   // +0x54
    virtual int RemoveCityProps_SC4Rect_22_004A3240(int);   // +0x58
    virtual int GetLotProps_list___x__z__004A3240(int, int, int);   // +0x5c
    virtual int GetLotProps_list___lot__004A3240(int, int);   // +0x60
    virtual int AddLotProp_lot__occ__004A3240(int, int);   // +0x64
    virtual int AddLotProp_id__pos_const___orient__004A3240(int, int, int);   // +0x68
    virtual int RemoveLotProps_x__z__004A3240(int, int);   // +0x6c
    virtual int RemoveLotProps_lot__004A3240(int);   // +0x70
    virtual int RemoveProp_occ__004A3240(int);   // +0x74
    virtual int GetStreetProps_list___SC4Rect_004A3240(int, int);   // +0x78
    virtual int GetStreetProps_list___x__z__004A3240(int, int, int);   // +0x7c
    virtual int AddStreetProp_id__pos_const___orient__004A3240(int, int, int);   // +0x80
    virtual int RemoveStreetPropsFromTile_x__z__004A3240(int, int);   // +0x84
    virtual int GetBuildingProps_list___x__z__004A3240(int, int, int);   // +0x88
    virtual int GetBuildingProps_list___building__004A3240(int, int);   // +0x8c
    virtual int AddBuildingProp_building__prop__004A3240(int, int);   // +0x90
    virtual int RemoveBuildingProps_x__z__004A3240(int, int);   // +0x94
    virtual int RemoveBuildingProps_building__004A3240(int);   // +0x98
    virtual int RemoveBuildingProp_building__prop__004A3240(int, int);   // +0x9c
    virtual int slot40_004A3240(int);   // +0xa0
};
// ---- end generated types ----
//@@block 004A3240
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_881_004A3240 { float x, y, z; };
struct Occ881_004A3240 { V1 V1 virtual void Release(); V4 V1 virtual void GetPos(V3_881_004A3240* p); };
struct LNode881_004A3240 { LNode881_004A3240* next; LNode881_004A3240* prev; Occ881_004A3240* d; };
struct It881_004A3240 { LNode881_004A3240* n; __forceinline It881_004A3240() {} __forceinline It881_004A3240(const It881_004A3240& o) : n(o.n) {} };
struct List881_004A3240 { LNode881_004A3240* head; It881_004A3240 erase(It881_004A3240 it); };
struct Ctx881_004A3240 { int a, b, c; int md; };
struct Pt881_004A3240 { int x, z; };
struct Q881_004A3240 { V16 V16 V4 V4 virtual bool f40(List881_004A3240*, Pt881_004A3240*, Pt881_004A3240*, Ctx881_004A3240*, int); };
struct Src881_004A3240 { V4 V4 V4 V1 V1 virtual void GetRect(int* r); };
struct Ter881_004A3240 { V64 V16 V16 virtual void CellToWorld(int x, int z, float* fx, float* fz); };
extern Ter881_004A3240* g_ter881_004A3240;
struct Sys881_004A3240 { char p[0x14]; Q881_004A3240* m14; int m18; Ctx881_004A3240* m1c; bool Prune(List881_004A3240* l, Src881_004A3240* s); };
#pragma code_seg(".text$004A3240")
bool Sys881_004A3240::Prune(List881_004A3240* l, Src881_004A3240* s)
{
    if (s && m14)
    {
        int R[4];
        s->GetRect(R);
        Pt881_004A3240 a;
        a.x = R[0];
        a.z = R[1];
        Pt881_004A3240 b;
        b.x = R[2];
        b.z = R[3];
        m1c->md = 2;
        if (m14->f40(l, &a, &b, m1c, -1))
        {
            float W[4];
            Ter881_004A3240* t = g_ter881_004A3240;
            t->CellToWorld(R[0], R[1], &W[0], &W[1]);
            t->CellToWorld(R[2] + 1, R[3] + 1, &W[2], &W[3]);
            It881_004A3240 it;
            it.n = l->head->next;
            while (it.n != l->head)
            {
                Occ881_004A3240* o = it.n->d;
                V3_881_004A3240 p;
                o->GetPos(&p);
                if ((p.x >= W[0] && p.z >= W[1] && p.x <= W[2] && p.z <= W[3]) == 0)
                {
                    o->Release();
                    it = l->erase(it);
                    continue;
                }
                it.n = it.n->next;
            }
            return 1;
        }
    }
    return 0;
}
#pragma code_seg()



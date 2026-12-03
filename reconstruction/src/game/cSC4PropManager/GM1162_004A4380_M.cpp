// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PropManager_00a8f900_VT {        // vtable 00a8f900, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PropManager_00a8f928_VT {        // vtable 00a8f928, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAllPropTypes(int);   // +0x14
    virtual int GetAllPropFamilyTypes(int);   // +0x18
    virtual int GetPropKeyFromType(int, int);   // +0x1c
    virtual int IsPropTypeValid(int);   // +0x20
    virtual int GetPropTypesByFamily(int, int);   // +0x24
    virtual int IsPropInFamily(int, int);   // +0x28
    virtual int IsPropFamilyTypeValid(int);   // +0x2c
    virtual int GetPropName(int);   // +0x30
    virtual int GetPropProfile(int);   // +0x34
    virtual int GetPropProfilePtr(int);   // +0x38
    virtual int CreateProp(int, int);   // +0x3c
    virtual int CreateGenericProp(int, int);   // +0x40
    virtual int GetCityProps(int, int);   // +0x44
    virtual int GetCityProps_18(int, int);   // +0x48
    virtual int AddCityProp(int);   // +0x4c
    virtual int AddCityProp_20(int, int, int);   // +0x50
    virtual int RemoveCityProps(int);   // +0x54
    virtual int RemoveCityProps_22(int);   // +0x58
    virtual int GetLotProps(int, int, int);   // +0x5c
    virtual int GetLotProps_24(int, int);   // +0x60
    virtual int AddLotProp(int, int);   // +0x64
    virtual int AddLotProp_26(int, int, int);   // +0x68
    virtual int RemoveLotProps(int, int);   // +0x6c
    virtual int RemoveLotProps_28(int);   // +0x70
    virtual int RemovePropA(int);   // +0x74
    virtual int GetStreetProps(int, int);   // +0x78
    virtual int GetStreetProps_31(int, int, int);   // +0x7c
    virtual int AddStreetProp(int, int, int);   // +0x80
    virtual int RemoveStreetPropsFromTile(int, int);   // +0x84
    virtual int GetBuildingProps(int, int, int);   // +0x88
    virtual int GetBuildingProps_35(int, int);   // +0x8c
    virtual int AddBuildingProp(int, int);   // +0x90
    virtual int RemoveBuildingProps(int, int);   // +0x94
    virtual int RemoveBuildingProps_38(int);   // +0x98
    virtual int RemoveBuildingProp(int, int);   // +0x9c
    virtual int slot40(int);   // +0xa0
};
struct cISC4PropManager_VT {        // interface of cSC4PropManager, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_iid__void___(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAllPropTypes_vec__(int);   // +0x14
    virtual int GetAllPropFamilyTypes_vec__(int);   // +0x18
    virtual int GetPropKeyFromType_id__key__(int, int);   // +0x1c
    virtual int IsPropTypeValid_id_(int);   // +0x20
    virtual int GetPropTypesByFamily_vec___id_(int, int);   // +0x24
    virtual int IsPropInFamily_type__family_(int, int);   // +0x28
    virtual int IsPropFamilyTypeValid_id_(int);   // +0x2c
    virtual int GetPropName_id_(int);   // +0x30
    virtual int GetPropProfile_id_(int);   // +0x34
    virtual int GetPropProfilePtr_id_(int);   // +0x38
    virtual int CreateProp_id__prop___(int, int);   // +0x3c
    virtual int CreateGenericProp_key_const___prop___(int, int);   // +0x40
    virtual int GetCityProps_list___SC4Rect(int, int);   // +0x44
    virtual int GetCityProps_list___SC4Rect_18(int, int);   // +0x48
    virtual int AddCityProp_occ_(int);   // +0x4c
    virtual int AddCityProp_id__pos_const___orient_(int, int, int);   // +0x50
    virtual int RemoveCityProps_SC4Rect(int);   // +0x54
    virtual int RemoveCityProps_SC4Rect_22(int);   // +0x58
    virtual int GetLotProps_list___x__z_(int, int, int);   // +0x5c
    virtual int GetLotProps_list___lot_(int, int);   // +0x60
    virtual int AddLotProp_lot__occ_(int, int);   // +0x64
    virtual int AddLotProp_id__pos_const___orient_(int, int, int);   // +0x68
    virtual int RemoveLotProps_x__z_(int, int);   // +0x6c
    virtual int RemoveLotProps_lot_(int);   // +0x70
    virtual int RemoveProp_occ_(int);   // +0x74
    virtual int GetStreetProps_list___SC4Rect(int, int);   // +0x78
    virtual int GetStreetProps_list___x__z_(int, int, int);   // +0x7c
    virtual int AddStreetProp_id__pos_const___orient_(int, int, int);   // +0x80
    virtual int RemoveStreetPropsFromTile_x__z_(int, int);   // +0x84
    virtual int GetBuildingProps_list___x__z_(int, int, int);   // +0x88
    virtual int GetBuildingProps_list___building_(int, int);   // +0x8c
    virtual int AddBuildingProp_building__prop_(int, int);   // +0x90
    virtual int RemoveBuildingProps_x__z_(int, int);   // +0x94
    virtual int RemoveBuildingProps_building_(int);   // +0x98
    virtual int RemoveBuildingProp_building__prop_(int, int);   // +0x9c
    virtual int slot40(int);   // +0xa0
};
// ---- end generated types ----
//@@block 004A4380
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Reg879 { V64 V4 V1 virtual void Register(void*, int); };
struct RC879 { V1 virtual void AddRef(); };
struct Res879 { V4 V1 V1 virtual void f6(unsigned, const char*, int); };
struct MS879 { V4 V1 virtual void f5(void*, unsigned); };
struct TM879 { V16 V1 V1 virtual void f18(int*); };
struct Flt879 { void* vt; void* vt2; int x8; int xc; int x10; void Ctor(); };
extern unsigned char g879_once;
extern Reg879* g879_reg;
extern Res879* g879_res;
extern MS879* g879_ms;
extern RC879* g879_a;
extern RC879* g879_b;
extern RC879* g879_c;
extern TM879* g879_tm;
extern void* g879_vt1[];
extern void* g879_vt2[];
void* __cdecl FUN_005e55e0(unsigned);
void __cdecl FUN_004a2a30();
struct PM879 {
    void* vt; char x4[8]; char inited; char pad[4];
    RC879* x14; RC879* x18; RC879* x1c; RC879* x20; int x24;
    void LoadAll();
    bool Init();
};
#pragma code_seg(".text$004A4380")
bool PM879::Init()
{
    if (!inited)
    {
        inited = 1;
        if (!g879_once)
        {
            g879_once = 1;
            void* a_111 = (void*)FUN_004a2a30;
            g879_reg->Register(a_111, 0);
            LoadAll();
        }
        g879_res->f6(0xbeaf1a2, "TextDecal", 0);
        MS879* ms = g879_ms;
        if (ms)
        {
            void* p = x4;
            ms->f5(p, 0xa6b79602);
            ms->f5(p, 0x6cdb65b);
            ms->f5(p, 0x26d31ec1);
            ms->f5(p, 0xbeaf1a2);
        }
        if (!x14)
        {
            x14 = g879_a;
            x14->AddRef();
        }
        if (!x18)
        {
            x18 = g879_b;
            x18->AddRef();
        }
        if (!x1c)
        {
            Flt879* f = (Flt879*)FUN_005e55e0(0x14);
            RC879* r;
            if (f)
            {
                f->Ctor();
                f->vt = g879_vt1;
                f->vt2 = g879_vt2;
                f->xc = 0;
                f->x10 = 0;
                r = (RC879*)f;
            }
            else
            {
                r = 0;
            }
            x1c = r;
            x1c->AddRef();
        }
        if (!x20)
        {
            x20 = g879_c;
            x20->AddRef();
        }
        if (!x24)
        {
            int v = 0;
            g879_tm->f18(&v);
            if (v)
            {
                x24 = v;
            }
        }
    }
    return true;
}
#pragma code_seg()





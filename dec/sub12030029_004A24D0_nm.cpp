// CreateGenericProp: clean (no volatile); remains: orig does mov ecx,eax before the *out store (ours stores then loads [eax])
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
//@@block 004A24D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct Vec3_83 { float x, y, z; };
struct Holder83;
struct Ex83 { V1 V1 virtual void Release(); V4 virtual Holder83* S7(); };
struct RM83 { V1 V1 V1 virtual bool S3(unsigned, unsigned, Ex83**, int, int); };
extern RM83* g_pResMan83;
bool __cdecl GetPropertyValue83(Holder83*, unsigned, unsigned*);
struct Com83 { V1 V1 V1 virtual bool S3(unsigned, unsigned, void**); };
Com83* __cdecl GZCOM83();
struct W83 { V64 V16 V16 V4 V4 V4 V1 V1 V1 virtual Vec3_83* S111(); };
struct Z83 { V4 V1 virtual W83* S5(); };
struct Y83 { V4 V4 V1 virtual Z83* S9(unsigned); };
struct X83 { V4 V1 V1 virtual Y83* S6(); };
struct Sub83 { V1 V1 V1 virtual void S3(Ex83*); };
struct Occ83 {
    V1
    virtual void AddRef();
    V1
    virtual X83* S3();
    virtual void S4(Vec3_83*, Vec3_83*);
    char pad[0x20];
    Sub83 sub;
};
struct Pad83 { virtual void P0(); };
struct PropOcc83 : Occ83 { PropOcc83* Ctor(); };
struct VFX83 : Pad83, Occ83 { VFX83* Ctor(); };
struct Decal83 : Pad83, Occ83 { Decal83* Ctor(); };
void* __cdecl NewProp83(unsigned);
void* __cdecl NewVFX83(unsigned);
void* __cdecl NewDecal83(unsigned);

struct PropMgr83 { bool CreateGenericProp(unsigned id, Occ83** out); };

#pragma code_seg(".text$004A24D0")
bool PropMgr83::CreateGenericProp(unsigned id, Occ83** out)
{
    unsigned type;
    bool ok = false;
    Ex83* ex;
        Vec3_83 p;
    g_pResMan83->S3(id, 0xa52160f5, &ex, 0, 0);
    if (0 != ex)
    {
        {
            Holder83* h = ex->S7();
            type = 0x2977aa47;
            GetPropertyValue83(h, 0xa977a86b, &type);
        }
        if (0 == GZCOM83()->S3(type, 0xe9793a65, (void**)out))
        {
            Occ83* o;
            switch (type)
            {
                case 0x2977aa4a:
                default:
                {
                    void* m = NewProp83(0x68);
                    o = m ? ((PropOcc83*)m)->Ctor() : 0;
                    break;
                }
                case 0x2977aa49:
                {
                    void* m = NewVFX83(0x94);
                    VFX83* v = m ? ((VFX83*)m)->Ctor() : 0;
                    o = v;
                    break;
                }
                case 0x2977aa48:
                {
                    void* m = NewDecal83(0xa0);
                    Decal83* d;
                    if (m)
                    {
                        d = ((Decal83*)m)->Ctor();
                        o = d;
                    }
                    else
                    {
                        d = 0;
                        o = d;
                    }
                    break;
                }
            }
            *out = o;
            o->AddRef();
        }
        Occ83* o = *out;
        o->sub.S3(ex);
        Z83* z = o->S3()->S6()->S9(0x27812810);
        if (0 != z)
        {
            Vec3_83 v;
            v.x = 0;
            v.y = 0;
            v.z = 0;
            Vec3_83* scale = z->S5()->S111();
            o->S4(&v, scale);
        }
        else
        {
            Vec3_83 s;
            p.x = 0;
            p.y = 0;
            p.z = 0;
            s.x = 1.0f;
            s.y = 1.0f;
            s.z = 1.0f;
            o->S4((&p), &s);
        }
        ex->Release();
        ok = true;
    }
    return ok;
}
#pragma code_seg()
// submitted: wave10-c; model claude-opus-5-5
// improves: 004A24D0
// cleaner: no volatile; drops uninitialised read c_348=o and junk copies (c_15, a_297, W_addr)

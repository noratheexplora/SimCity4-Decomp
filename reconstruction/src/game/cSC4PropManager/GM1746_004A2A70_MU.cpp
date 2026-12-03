// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PropManager_00a8f900_VT_004A2A70 {        // vtable 00a8f900, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_004A2A70(int, int);   // +0x0
    virtual int slot1_004A2A70();   // +0x4
    virtual int slot2_004A2A70();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PropManager_00a8f928_VT_004A2A70 {        // vtable 00a8f928, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAllPropTypes_004A2A70(int);   // +0x14
    virtual int GetAllPropFamilyTypes_004A2A70(int);   // +0x18
    virtual int GetPropKeyFromType_004A2A70(int, int);   // +0x1c
    virtual int IsPropTypeValid_004A2A70(int);   // +0x20
    virtual int GetPropTypesByFamily_004A2A70(int, int);   // +0x24
    virtual int IsPropInFamily_004A2A70(int, int);   // +0x28
    virtual int IsPropFamilyTypeValid_004A2A70(int);   // +0x2c
    virtual int GetPropName_004A2A70(int);   // +0x30
    virtual int GetPropProfile_004A2A70(int);   // +0x34
    virtual int GetPropProfilePtr_004A2A70(int);   // +0x38
    virtual int CreateProp_004A2A70(int, int);   // +0x3c
    virtual int CreateGenericProp_004A2A70(int, int);   // +0x40
    virtual int GetCityProps_004A2A70(int, int);   // +0x44
    virtual int GetCityProps_18_004A2A70(int, int);   // +0x48
    virtual int AddCityProp_004A2A70(int);   // +0x4c
    virtual int AddCityProp_20_004A2A70(int, int, int);   // +0x50
    virtual int RemoveCityProps_004A2A70(int);   // +0x54
    virtual int RemoveCityProps_22_004A2A70(int);   // +0x58
    virtual int GetLotProps_004A2A70(int, int, int);   // +0x5c
    virtual int GetLotProps_24_004A2A70(int, int);   // +0x60
    virtual int AddLotProp_004A2A70(int, int);   // +0x64
    virtual int AddLotProp_26_004A2A70(int, int, int);   // +0x68
    virtual int RemoveLotProps_004A2A70(int, int);   // +0x6c
    virtual int RemoveLotProps_28_004A2A70(int);   // +0x70
    virtual int RemovePropA_004A2A70(int);   // +0x74
    virtual int GetStreetProps_004A2A70(int, int);   // +0x78
    virtual int GetStreetProps_31_004A2A70(int, int, int);   // +0x7c
    virtual int AddStreetProp_004A2A70(int, int, int);   // +0x80
    virtual int RemoveStreetPropsFromTile_004A2A70(int, int);   // +0x84
    virtual int GetBuildingProps_004A2A70(int, int, int);   // +0x88
    virtual int GetBuildingProps_35_004A2A70(int, int);   // +0x8c
    virtual int AddBuildingProp_004A2A70(int, int);   // +0x90
    virtual int RemoveBuildingProps_004A2A70(int, int);   // +0x94
    virtual int RemoveBuildingProps_38_004A2A70(int);   // +0x98
    virtual int RemoveBuildingProp_004A2A70(int, int);   // +0x9c
    virtual int slot40_004A2A70(int);   // +0xa0
};
struct cISC4PropManager_VT_004A2A70 {        // interface of cSC4PropManager, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_iid__void____004A2A70(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAllPropTypes_vec___004A2A70(int);   // +0x14
    virtual int GetAllPropFamilyTypes_vec___004A2A70(int);   // +0x18
    virtual int GetPropKeyFromType_id__key___004A2A70(int, int);   // +0x1c
    virtual int IsPropTypeValid_id__004A2A70(int);   // +0x20
    virtual int GetPropTypesByFamily_vec___id__004A2A70(int, int);   // +0x24
    virtual int IsPropInFamily_type__family__004A2A70(int, int);   // +0x28
    virtual int IsPropFamilyTypeValid_id__004A2A70(int);   // +0x2c
    virtual int GetPropName_id__004A2A70(int);   // +0x30
    virtual int GetPropProfile_id__004A2A70(int);   // +0x34
    virtual int GetPropProfilePtr_id__004A2A70(int);   // +0x38
    virtual int CreateProp_id__prop____004A2A70(int, int);   // +0x3c
    virtual int CreateGenericProp_key_const___prop____004A2A70(int, int);   // +0x40
    virtual int GetCityProps_list___SC4Rect_004A2A70(int, int);   // +0x44
    virtual int GetCityProps_list___SC4Rect_18_004A2A70(int, int);   // +0x48
    virtual int AddCityProp_occ__004A2A70(int);   // +0x4c
    virtual int AddCityProp_id__pos_const___orient__004A2A70(int, int, int);   // +0x50
    virtual int RemoveCityProps_SC4Rect_004A2A70(int);   // +0x54
    virtual int RemoveCityProps_SC4Rect_22_004A2A70(int);   // +0x58
    virtual int GetLotProps_list___x__z__004A2A70(int, int, int);   // +0x5c
    virtual int GetLotProps_list___lot__004A2A70(int, int);   // +0x60
    virtual int AddLotProp_lot__occ__004A2A70(int, int);   // +0x64
    virtual int AddLotProp_id__pos_const___orient__004A2A70(int, int, int);   // +0x68
    virtual int RemoveLotProps_x__z__004A2A70(int, int);   // +0x6c
    virtual int RemoveLotProps_lot__004A2A70(int);   // +0x70
    virtual int RemoveProp_occ__004A2A70(int);   // +0x74
    virtual int GetStreetProps_list___SC4Rect_004A2A70(int, int);   // +0x78
    virtual int GetStreetProps_list___x__z__004A2A70(int, int, int);   // +0x7c
    virtual int AddStreetProp_id__pos_const___orient__004A2A70(int, int, int);   // +0x80
    virtual int RemoveStreetPropsFromTile_x__z__004A2A70(int, int);   // +0x84
    virtual int GetBuildingProps_list___x__z__004A2A70(int, int, int);   // +0x88
    virtual int GetBuildingProps_list___building__004A2A70(int, int);   // +0x8c
    virtual int AddBuildingProp_building__prop__004A2A70(int, int);   // +0x90
    virtual int RemoveBuildingProps_x__z__004A2A70(int, int);   // +0x94
    virtual int RemoveBuildingProps_building__004A2A70(int);   // +0x98
    virtual int RemoveBuildingProp_building__prop__004A2A70(int, int);   // +0x9c
    virtual int slot40_004A2A70(int);   // +0xa0
};
// ---- end generated types ----
//@@block 004A2A70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Mdl_004A2A70 { V1 V1 virtual void rel(); };
struct Holder_004A2A70 { V1 V1 virtual void rel(); virtual void set(Mdl_004A2A70 *); };
struct Vals_004A2A70 { V64 V16 V16 V4 V4 V4 V1 V1 V1 virtual float *s111(); };
struct Prop_004A2A70 { V4 V1 virtual Vals_004A2A70 *s5(); };
struct Props_004A2A70 { virtual void s0(unsigned, Holder_004A2A70 **); V4 V4 virtual Prop_004A2A70 *s9(unsigned); };
struct Bld_004A2A70 { V4 V1 V1 virtual Props_004A2A70 *s6(); };
struct Occ_004A2A70 { V1 V1 V1 virtual Bld_004A2A70 *s3(); virtual void s4(float *, float *); V1 V1 virtual unsigned s7(); };
struct Key { int a, b, c; };
struct HNode_004A2A70 { HNode_004A2A70 *next; unsigned key; Key val; };
extern HNode_004A2A70 **DAT_00b21764_004A2A70;
extern HNode_004A2A70 **DAT_00b21768_004A2A70;
struct RM_004A2A70 { V1 V1 V1 virtual char s3(Key *, unsigned, Mdl_004A2A70 **, int, int); };
struct PM_004A2A70 {
    char p[0x18]; RM_004A2A70 *m18;
    char F(Occ_004A2A70 *occ, unsigned arg2);
};
#pragma code_seg(".text$004A2A70")
char PM_004A2A70::F(Occ_004A2A70 *occ, unsigned arg2)
{
    Bld_004A2A70 *b = occ->s3();
    Props_004A2A70 *ps = b->s6();
    Holder_004A2A70 *p = 0;
    ps->s0(0xac2b5f7, &p);
    unsigned id = arg2;
    if (!id)
    {
        id = occ->s7();
    }
    HNode_004A2A70 *n = DAT_00b21764_004A2A70[id % (unsigned)(DAT_00b21768_004A2A70 - DAT_00b21764_004A2A70)];
    while (n && n->key != id)
    {
        n = n->next;
    }
    HNode_004A2A70 *f = n;
    if (f)
    {
        n = f;
        if (!p)
        {
            return 1;
        }
        Mdl_004A2A70 *m;
        if (m18->s3(&n->val, 0xa52160f5, &m, 0, 0))
        {
            p->set(m);
            Prop_004A2A70 *x = b->s6()->s9(0x27812810);
            {
                float v14[3];
                if (x)
                {
                    v14[0] = 0.0f;
                    v14[1] = 0.0f;
                    v14[2] = 0.0f;
                    float * a_28 = x->s5()->s111();
                    occ->s4(v14, a_28);
                }
                else
                {
                    float v20[3];
                    v20[0] = 0.0f;
                    v20[1] = 0.0f;
                    v20[2] = 0.0f;
                    v14[0] = 1.0f;
                    v14[1] = 1.0f;
                    v14[2] = 1.0f;
                    occ->s4(v20, v14);
                }
            }
            m->rel();
        }
    }
    if (p)
    {
        p->rel();
    }
    return 1;
}
#pragma code_seg()





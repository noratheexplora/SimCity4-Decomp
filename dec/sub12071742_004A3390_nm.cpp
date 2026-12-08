#include <vector>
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
//@@block 004A3390
struct G220_Rr_004A3390 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G220_El_004A3390 { virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3();  virtual void R4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();  virtual bool Q80(int f); };
struct G220_Ow_004A3390 { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7(); virtual void g8(); virtual void g9(); virtual void g10(); virtual void g11(); virtual void g12(); virtual void g13(); virtual void g14(); virtual void g15(); virtual void g16(); virtual void g17(); virtual void g18(); virtual void g19(); virtual void g20();  virtual void Q54(G220_El_004A3390 *e, int a, int b); };
struct G220_Vc_004A3390 { virtual void d0(); virtual void d1(); virtual void Release(); std::vector<G220_El_004A3390*> v; };
struct G220_B_004A3390 { virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3(); virtual void h4(); virtual void h5();  virtual bool Qi(unsigned id, int f, G220_Vc_004A3390 **out); virtual void i7(); virtual void i8(); virtual void i9(); virtual void i10(); virtual void i11(); virtual void i12(); virtual void i13(); virtual void i14(); virtual void i15(); virtual void i16();  virtual void Done(unsigned id, int z); };
struct G220_A_004A3390 { virtual void d0(); virtual void d1(); virtual void Release(); virtual void d3(); virtual void d4(); virtual void d5(); virtual G220_B_004A3390 *GetB(); };
struct G220_T_004A3390 { char pad[0x14]; G220_Ow_004A3390 *ow; unsigned char F(G220_A_004A3390 *a); __forceinline void Clr(std::vector<G220_El_004A3390*> &v); };
#pragma code_seg(".text$004A3390")
unsigned char G220_T_004A3390::F(G220_A_004A3390 *a)
{
    G220_B_004A3390 *b = a->GetB();
    G220_Vc_004A3390 *vc;
    if (b && b->Qi(0xa8322b7f, 1, &vc))
    {
    std::vector<G220_El_004A3390*> *pv = &vc->v;
    std::vector<G220_El_004A3390*>::iterator e = pv->end();
    for (std::vector<G220_El_004A3390*>::iterator it = pv->begin(); it != e; ++it)
    {
        G220_El_004A3390 *el = *it;
        if (ow && el->Q80(1))
            ow->Q54(el, 0, 0);
        el->R4();
    }
    pv->clear();
        vc->Release();
        b->Done(0xa8322b7f, 0);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: f5-a; model claude-fable-5-2
// fixes-bug: draft used volatile, an uninitialised end pointer and released the argument; the asm releases the object returned by Qi (its slot 2) and clears its real vector at +4
// improves: 004A3390

//@@block 0048BC50
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotConfigurationManager_00a8ec30_VT {        // vtable 00a8ec30, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4LotConfigurationManager_00a8ec58_VT {        // vtable 00a8ec58, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddLotConfiguration(int);   // +0x14
    virtual int AddLotConfiguration_6(int, int);   // +0x18
    virtual int RemoveLotConfiguration(int);   // +0x1c
    virtual int GetLotConfiguration(int);   // +0x20
    virtual int GetLotConfigurationsByFilter(int, int);   // +0x24
    virtual int GetLotConfigurationsByFamily(int, int);   // +0x28
    virtual int GetLotConfigurationsBySize(int, int, int);   // +0x2c
    virtual int ClearLotConfigurationSet(int);   // +0x30
    virtual int GetLotConfigurationIDsByFilter(int, int);   // +0x34
    virtual int GetLotConfigurationIDsByFamily(int, int);   // +0x38
    virtual int GetLotConfigurationIDsBySize(int, int, int);   // +0x3c
    virtual int LotConfigurationHasBuildingFamily(int, int, int);   // +0x40
    virtual int LotConfigurationHasBuildingType(int, int, int);   // +0x44
    virtual int RegisterLotConfigurationFilter(int);   // +0x48
    virtual int UnregisterLotConfigurationFilter(int);   // +0x4c
    virtual int GetLotConfigurationMap();   // +0x50
    virtual int GetLotConfigurationFamilyIDSet();   // +0x54
    virtual int CreateGenericLotConfiguration(int, int);   // +0x58
    virtual int FixLotConfiguration(int);   // +0x5c
    virtual int GetMaxFootprintForBuildingFamilies(int, int);   // +0x60
    virtual int GetMaxFootprintForFloraFamilies(int, int);   // +0x64
    virtual int GetMaxFootprintForPropFamilies(int, int);   // +0x68
    virtual int GetObjectIDArray(int, int);   // +0x6c
    virtual int slot28(int);   // +0x70
};
struct cISC4LotConfigurationManager_VT {        // interface of cSC4LotConfigurationManager, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_iid__void___(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddLotConfiguration_key_const__(int);   // +0x14
    virtual int AddLotConfiguration_cfg__bool_add_(int, int);   // +0x18
    virtual int RemoveLotConfiguration_id_(int);   // +0x1c
    virtual int GetLotConfiguration_id_(int);   // +0x20
    virtual int GetLotConfigurationsByFilter_set___filter_(int, int);   // +0x24
    virtual int GetLotConfigurationsByFamily_set___family_(int, int);   // +0x28
    virtual int GetLotConfigurationsBySize_set___x__z_(int, int, int);   // +0x2c
    virtual int ClearLotConfigurationSet_set__(int);   // +0x30
    virtual int GetLotConfigurationIDsByFilter_set___filter_(int, int);   // +0x34
    virtual int GetLotConfigurationIDsByFamily_set___family_(int, int);   // +0x38
    virtual int GetLotConfigurationIDsBySize_set___x__z_(int, int, int);   // +0x3c
    virtual int LotConfigurationHasBuildingFamily_cfg__family__obj___(int, int, int);   // +0x40
    virtual int LotConfigurationHasBuildingType_cfg__type__obj___(int, int, int);   // +0x44
    virtual int RegisterLotConfigurationFilter_filter_(int);   // +0x48
    virtual int UnregisterLotConfigurationFilter_filter_(int);   // +0x4c
    virtual int GetLotConfigurationMap__();   // +0x50
    virtual int GetLotConfigurationFamilyIDSet__();   // +0x54
    virtual int CreateGenericLotConfiguration_cfg____buildingType_(int, int);   // +0x58
    virtual int FixLotConfiguration_cfg_(int);   // +0x5c
    virtual int GetMaxFootprintForBuildingFamilies_vec_const___rect__(int, int);   // +0x60
    virtual int GetMaxFootprintForFloraFamilies_vec_const___rect__(int, int);   // +0x64
    virtual int GetMaxFootprintForPropFamilies_vec_const___rect__(int, int);   // +0x68
    virtual int GetObjectIDArray_obj__vec__(int, int);   // +0x6c
    virtual int slot28(int);   // +0x70
};
// ---- end generated types ----
struct N; struct T { int p; N **b; N **e; };
struct N { N *next; unsigned key; unsigned val; };
struct It { N *cur; T *t; };
struct H { void Begin_004B0390(It *); };
struct B { void Do_0048ad40(unsigned); };
struct M { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual unsigned v4(); };
extern H DAT_00b216c8;
#define ADV(n, key) { N *nx = (n)->next; if (nx) (n) = nx; else { unsigned i = (key) % (unsigned)(t->e - t->b); unsigned cnt = t->e - t->b; (n) = 0; do { i++; if (i >= cnt) break; (n) = t->b[i]; } while (!(n)); } }
struct D { bool F(M *m); };
#pragma code_seg(".text$0048BC50")
bool D::F(M *m)
{
    bool r_297;
    if (m->v4() == 0x26d31ec1)
    {
        It it;
        DAT_00b216c8.Begin_004B0390(&it);
        N * c_70 = *(N * volatile*)&it.cur;
        N *n = c_70;
        T *t = it.t;
        while (c_70 != 0)
        {
            ((B *)((char *)this - 4))->Do_0048ad40(n->val);
            N * c_32 = n;
            ADV(c_32, c_32->key)
        }
        return r_297;
        r_297 = true;
    }
    r_297 = true;
    return r_297;
}
#pragma code_seg()

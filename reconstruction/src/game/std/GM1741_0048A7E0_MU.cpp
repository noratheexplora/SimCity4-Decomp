// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotConfigurationManager_00a8ec30_VT_0048A7E0 {        // vtable 00a8ec30, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0048A7E0(int, int);   // +0x0
    virtual int slot1_0048A7E0();   // +0x4
    virtual int slot2_0048A7E0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4LotConfigurationManager_00a8ec58_VT_0048A7E0 {        // vtable 00a8ec58, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddLotConfiguration_0048A7E0(int);   // +0x14
    virtual int AddLotConfiguration_6_0048A7E0(int, int);   // +0x18
    virtual int RemoveLotConfiguration_0048A7E0(int);   // +0x1c
    virtual int GetLotConfiguration_0048A7E0(int);   // +0x20
    virtual int GetLotConfigurationsByFilter_0048A7E0(int, int);   // +0x24
    virtual int GetLotConfigurationsByFamily_0048A7E0(int, int);   // +0x28
    virtual int GetLotConfigurationsBySize_0048A7E0(int, int, int);   // +0x2c
    virtual int ClearLotConfigurationSet_0048A7E0(int);   // +0x30
    virtual int GetLotConfigurationIDsByFilter_0048A7E0(int, int);   // +0x34
    virtual int GetLotConfigurationIDsByFamily_0048A7E0(int, int);   // +0x38
    virtual int GetLotConfigurationIDsBySize_0048A7E0(int, int, int);   // +0x3c
    virtual int LotConfigurationHasBuildingFamily_0048A7E0(int, int, int);   // +0x40
    virtual int LotConfigurationHasBuildingType_0048A7E0(int, int, int);   // +0x44
    virtual int RegisterLotConfigurationFilter_0048A7E0(int);   // +0x48
    virtual int UnregisterLotConfigurationFilter_0048A7E0(int);   // +0x4c
    virtual int GetLotConfigurationMap_0048A7E0();   // +0x50
    virtual int GetLotConfigurationFamilyIDSet_0048A7E0();   // +0x54
    virtual int CreateGenericLotConfiguration_0048A7E0(int, int);   // +0x58
    virtual int FixLotConfiguration_0048A7E0(int);   // +0x5c
    virtual int GetMaxFootprintForBuildingFamilies_0048A7E0(int, int);   // +0x60
    virtual int GetMaxFootprintForFloraFamilies_0048A7E0(int, int);   // +0x64
    virtual int GetMaxFootprintForPropFamilies_0048A7E0(int, int);   // +0x68
    virtual int GetObjectIDArray_0048A7E0(int, int);   // +0x6c
    virtual int slot28_0048A7E0(int);   // +0x70
};
struct cISC4LotConfigurationManager_VT_0048A7E0 {        // interface of cSC4LotConfigurationManager, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_iid__void____0048A7E0(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddLotConfiguration_key_const___0048A7E0(int);   // +0x14
    virtual int AddLotConfiguration_cfg__bool_add__0048A7E0(int, int);   // +0x18
    virtual int RemoveLotConfiguration_id__0048A7E0(int);   // +0x1c
    virtual int GetLotConfiguration_id__0048A7E0(int);   // +0x20
    virtual int GetLotConfigurationsByFilter_set___filter__0048A7E0(int, int);   // +0x24
    virtual int GetLotConfigurationsByFamily_set___family__0048A7E0(int, int);   // +0x28
    virtual int GetLotConfigurationsBySize_set___x__z__0048A7E0(int, int, int);   // +0x2c
    virtual int ClearLotConfigurationSet_set___0048A7E0(int);   // +0x30
    virtual int GetLotConfigurationIDsByFilter_set___filter__0048A7E0(int, int);   // +0x34
    virtual int GetLotConfigurationIDsByFamily_set___family__0048A7E0(int, int);   // +0x38
    virtual int GetLotConfigurationIDsBySize_set___x__z__0048A7E0(int, int, int);   // +0x3c
    virtual int LotConfigurationHasBuildingFamily_cfg__family__obj____0048A7E0(int, int, int);   // +0x40
    virtual int LotConfigurationHasBuildingType_cfg__type__obj____0048A7E0(int, int, int);   // +0x44
    virtual int RegisterLotConfigurationFilter_filter__0048A7E0(int);   // +0x48
    virtual int UnregisterLotConfigurationFilter_filter__0048A7E0(int);   // +0x4c
    virtual int GetLotConfigurationMap___0048A7E0();   // +0x50
    virtual int GetLotConfigurationFamilyIDSet___0048A7E0();   // +0x54
    virtual int CreateGenericLotConfiguration_cfg____buildingType__0048A7E0(int, int);   // +0x58
    virtual int FixLotConfiguration_cfg__0048A7E0(int);   // +0x5c
    virtual int GetMaxFootprintForBuildingFamilies_vec_const___rect___0048A7E0(int, int);   // +0x60
    virtual int GetMaxFootprintForFloraFamilies_vec_const___rect___0048A7E0(int, int);   // +0x64
    virtual int GetMaxFootprintForPropFamilies_vec_const___rect___0048A7E0(int, int);   // +0x68
    virtual int GetObjectIDArray_obj__vec___0048A7E0(int, int);   // +0x6c
    virtual int slot28_0048A7E0(int);   // +0x70
};
// ---- end generated types ----
//@@block 0048A7E0
#include <hash_map>
#include <hash_set>
struct H48A_0048A7E0_0048A7E0 { size_t operator()(unsigned long x) const { return x; } };
typedef std::hash_set<unsigned long, H48A_0048A7E0_0048A7E0> Set48A_0048A7E0_0048A7E0;
struct Auto_48A_0048A7E0_0048A7E0 {
    virtual void a0_0048A7E0_0048A7E0(); virtual unsigned long AddRef(); virtual void a2(); virtual void a3_0048A7E0_0048A7E0();
    virtual void a4_0048A7E0_0048A7E0(); virtual bool Matches(int what);
};
extern std::hash_map<unsigned long, Auto_48A_0048A7E0_0048A7E0 *> g_autos_B216C8_0048A7E0_0048A7E0;
struct Mgr_48A_0048A7E0_0048A7E0 {
    int Collect(Set48A_0048A7E0_0048A7E0 *out, int what);
};
#pragma code_seg(".text$0048A7E0")
int Mgr_48A_0048A7E0_0048A7E0::Collect(Set48A_0048A7E0_0048A7E0 *out, int what)
{
    int n = 0;
    for (std::hash_map<unsigned long, Auto_48A_0048A7E0_0048A7E0 *>::iterator it = g_autos_B216C8_0048A7E0_0048A7E0.begin(); it != g_autos_B216C8_0048A7E0_0048A7E0.end(); ++it) {
        Auto_48A_0048A7E0_0048A7E0 *a = (*it).second;
        if (a->Matches(what)) {
            a->AddRef();
            out->insert(*(unsigned long *)&a);
            n++;
        }
    }
    return n;
}
#pragma code_seg()






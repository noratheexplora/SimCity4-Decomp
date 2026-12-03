//@@block 006983C0
#include <hash_map>
struct Unk_698_006983C0 { virtual bool QueryInterface(unsigned int iid, void **out); virtual void AddRef(); virtual void Release(); };
struct Res_698_006983C0 : Unk_698_006983C0 {};
struct Props_698_006983C0 : Unk_698_006983C0 { virtual void SetFrom(Res_698_006983C0 *r); };
struct BOcc_698_006983C0 : Unk_698_006983C0 { virtual void a3_006983C0(); virtual void a4_006983C0(); virtual void a5_006983C0(); virtual void Touch(); };
struct Lot_698_006983C0 : Unk_698_006983C0 {
    virtual BOcc_698_006983C0 *GetBuilding();
    virtual void a4_006983C0(); virtual void a5_006983C0(); virtual void a6_006983C0(); virtual void a7_006983C0(); virtual void a8(); virtual void a9_006983C0(); virtual void a10_006983C0();
    virtual unsigned long GetLotConfigID();
};
struct ResKey_698_006983C0 { unsigned int type, group, instance; };
struct ResMgr_698_006983C0 : Unk_698_006983C0 { virtual bool GetResource(const ResKey_698_006983C0 &key, unsigned int iid, void **out, int a, int b); };
template <class T> struct AR_698_006983C0 {
    T *p;
    __forceinline AR_698_006983C0() : p(0) {}
    __forceinline ~AR_698_006983C0() { if (p) p->Release(); }
};
extern std::hash_map<unsigned long, ResKey_698_006983C0> g_wallKeys_B485CC_006983C0;
struct BDevSim_698_006983C0 {
    char pad[0x24]; ResMgr_698_006983C0 *resMgr;
    bool LoadLotRetainingWallProperties(Lot_698_006983C0 *lot, unsigned long id);
};
#pragma code_seg(".text$006983C0")
bool BDevSim_698_006983C0::LoadLotRetainingWallProperties(Lot_698_006983C0 *lot, unsigned long id)
{
    bool r = false;
    BOcc_698_006983C0 *b = lot->GetBuilding();
    b->Touch();
    AR_698_006983C0<Props_698_006983C0> props;
    b->QueryInterface(0x0ac2b5f7, (void **)&props.p);
    if (id == 0)
        id = lot->GetLotConfigID();
    std::hash_map<unsigned long, ResKey_698_006983C0>::iterator it = g_wallKeys_B485CC_006983C0.find(id);
    if (it != g_wallKeys_B485CC_006983C0.end()) {
        Res_698_006983C0 *res;
        if (resMgr->GetResource((*it).second, 0xa52160f5, (void **)&res, 0, 0)) {
            props.p->SetFrom(res);
            res->Release();
            r = true;
        }
    }
    return r;
}
#pragma code_seg()



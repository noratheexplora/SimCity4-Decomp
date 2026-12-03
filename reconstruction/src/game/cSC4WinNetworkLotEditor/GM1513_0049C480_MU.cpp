//@@block 0049C480
#include <vector>
struct cSC4LotConfigurationObject_0049C480 {
    char d[0x34];
    cSC4LotConfigurationObject_0049C480(const cSC4LotConfigurationObject_0049C480 &);
    ~cSC4LotConfigurationObject_0049C480();
    cSC4LotConfigurationObject_0049C480 &operator=(const cSC4LotConfigurationObject_0049C480 &);
};
struct LotCfg_C480_0049C480 {
    char pad[8];
    int f8;
    char key[0x90 - 0xc];
    std::vector<cSC4LotConfigurationObject_0049C480> objs;
};
struct Src_C480_0049C480 {
    virtual void s0_0049C480(); virtual void s1(); virtual void s2(); virtual void s3_0049C480(); virtual void s4_0049C480(); virtual void GetKey(void *);
    std::vector<cSC4LotConfigurationObject_0049C480> objs;
    int f10;
};
struct cSC4WinNetworkLotEditor_0049C480 {
    char pad[0x190];
    LotCfg_C480_0049C480 *cfg;
    char pad2[0x1ec - 0x194];
    Src_C480_0049C480 *src;
    void UpdateRegularLotConfiguration();
};
#pragma code_seg(".text$0049C480")
void cSC4WinNetworkLotEditor_0049C480::UpdateRegularLotConfiguration()
{
    LotCfg_C480_0049C480 *c = cfg;
    if (c) {
        c->f8 = src->f10;
        src->GetKey(cfg->key);
        int n = src->objs.size();
        cfg->objs.clear();
        if (n > 0) {
            cfg->objs.reserve(n);
            for (int i = 0; i < n; i++)
                cfg->objs.push_back(src->objs[i]);
        }
    }
}
#pragma code_seg()



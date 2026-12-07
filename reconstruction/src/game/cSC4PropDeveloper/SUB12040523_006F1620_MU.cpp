#include <vector>
//@@block 006F1620
void SetProp_5FE3C0_006F1620(void *props, unsigned id, int v);
typedef std::vector<unsigned long> IdVec_6F1620_006F1620;
struct Elem_6F1620_006F1620 { char p[0x28]; IdVec_6F1620_006F1620 ids; };
struct Loc_6F1620_006F1620 { unsigned char x, z; short pad; std::vector<Elem_6F1620_006F1620> *list; int idx; };
struct Info_6F1620_006F1620 { char p[0x10]; unsigned long type; };
struct Store_6F1620_006F1620 {
    virtual void a0_006F1620(); virtual void a1_006F1620(); virtual void a2(); virtual void a3_006F1620();
    virtual void a4_006F1620(); virtual void a5_006F1620(); virtual void a6_006F1620(); virtual void a7_006F1620();
    virtual bool IsFamily(unsigned long id);
    virtual int Expand(IdVec_6F1620_006F1620 *out, unsigned long id);
    virtual void a10_006F1620(); virtual void a11_006F1620(); virtual void a12_006F1620();
    virtual Info_6F1620_006F1620 *Get(unsigned long id);
};
struct Zone_6F1620_006F1620 {
    virtual void a0_006F1620(); virtual void a1_006F1620(); virtual void a2(); virtual void a3_006F1620();
    virtual unsigned long Type();
    virtual bool HasPicker();
    virtual unsigned long Pick(IdVec_6F1620_006F1620 *v, int x, int z);
};
struct Grid_6F1620_006F1620 {
    virtual void a0_006F1620(); virtual void a1_006F1620(); virtual void a2(); virtual void a3_006F1620(); virtual void a4_006F1620(); virtual void a5_006F1620();
    virtual int At(int x, int z, int f);
};
struct Prop_6F1620_006F1620 {
    virtual void QI_006F1620(); virtual void AddRef(); virtual void Release();
    virtual void a3_006F1620(); virtual void a4_006F1620(); virtual void a5_006F1620();
    virtual void *Props();
};
struct Fac_6F1620_006F1620 {
    virtual void a0_006F1620(); virtual void a1_006F1620(); virtual void a2(); virtual void a3_006F1620(); virtual void a4_006F1620(); virtual void a5_006F1620();
    virtual void a6_006F1620(); virtual void a7_006F1620(); virtual void a8(); virtual void a9_006F1620(); virtual void a10_006F1620(); virtual void a11_006F1620();
    virtual void a12_006F1620(); virtual void a13_006F1620(); virtual void a14_006F1620(); virtual void a15_006F1620(); virtual void a16_006F1620(); virtual void a17_006F1620();
    virtual void a18_006F1620(); virtual void a19_006F1620(); virtual void a20_006F1620(); virtual void a21_006F1620(); virtual void a22_006F1620(); virtual void a23_006F1620();
    virtual void a24_006F1620(); virtual void a25_006F1620(); virtual void a26_006F1620(); virtual void a27_006F1620(); virtual void a28_006F1620(); virtual void a29_006F1620();
    virtual void a30_006F1620(); virtual void a31_006F1620(); virtual void a32_006F1620(); virtual void a33_006F1620(); virtual void a34_006F1620(); virtual void a35_006F1620();
    virtual void a36_006F1620(); virtual void a37_006F1620(); virtual void a38_006F1620(); virtual void a39_006F1620(); virtual void a40_006F1620(); virtual void a41_006F1620();
    virtual void a42_006F1620(); virtual void a43_006F1620(); virtual void a44_006F1620(); virtual void a45_006F1620(); virtual void a46_006F1620(); virtual void a47_006F1620();
    virtual void a48_006F1620(); virtual void a49_006F1620(); virtual void a50_006F1620(); virtual void a51_006F1620(); virtual void a52_006F1620(); virtual void a53_006F1620();
    virtual void a54_006F1620(); virtual void a55_006F1620(); virtual void a56_006F1620(); virtual void a57_006F1620(); virtual void a58_006F1620(); virtual void a59_006F1620();
    virtual void a60_006F1620(); virtual void a61_006F1620(); virtual void a62_006F1620();
    virtual Prop_6F1620_006F1620 *Make(int g, int idx, unsigned long id);
};
struct Mgr_6F1620_006F1620 {
    virtual void a0_006F1620(); virtual void a1_006F1620(); virtual void a2(); virtual void a3_006F1620(); virtual void a4_006F1620(); virtual void a5_006F1620();
    virtual void a6_006F1620(); virtual void a7_006F1620(); virtual void a8(); virtual void a9_006F1620(); virtual void a10_006F1620(); virtual void a11_006F1620();
    virtual void a12_006F1620(); virtual void a13_006F1620(); virtual void a14_006F1620(); virtual void a15_006F1620(); virtual void a16_006F1620(); virtual void a17_006F1620();
    virtual void a18_006F1620(); virtual void a19_006F1620(); virtual void a20_006F1620(); virtual void a21_006F1620(); virtual void a22_006F1620(); virtual void a23_006F1620();
    virtual void a24_006F1620(); virtual void a25_006F1620(); virtual void a26_006F1620(); virtual void a27_006F1620(); virtual void a28_006F1620(); virtual void a29_006F1620();
    virtual void a30_006F1620(); virtual void a31_006F1620(); virtual void a32_006F1620(); virtual void a33_006F1620(); virtual void a34_006F1620(); virtual void a35_006F1620();
    virtual Fac_6F1620_006F1620 *GetFactory();
};
extern Mgr_6F1620_006F1620 *g_mgr_6F1620_006F1620;
struct Lots_6F1620_006F1620 {
    virtual void a0_006F1620(); virtual void a1_006F1620(); virtual void a2(); virtual void a3_006F1620(); virtual void a4_006F1620();
    virtual int Find(int x, int z);
    virtual void a6_006F1620(); virtual void a7_006F1620();
    virtual Prop_6F1620_006F1620 *Make(int f, int idx, unsigned long id);
};
struct Rng_6F1620_006F1620 { char d[0x9cc]; unsigned long Rand(unsigned long n); };
struct Dev_6F1620_006F1620 {
    char p0[0x38];
    Rng_6F1620_006F1620 rng;
    Zone_6F1620_006F1620 **zones;
    char p1[8];
    Grid_6F1620_006F1620 *grid;
    Store_6F1620_006F1620 *store;
    char p2[4];
    Lots_6F1620_006F1620 *lots;
    bool Develop(Loc_6F1620_006F1620 *a, int zi);
};
#pragma code_seg(".text$006F1620")
bool Dev_6F1620_006F1620::Develop(Loc_6F1620_006F1620 *a, int zi)
{
    IdVec_6F1620_006F1620 &v = (*a->list)[a->idx].ids;
    if (!v.empty()) {
        unsigned long type = zones[zi]->Type();
        int n = v.size();
        IdVec_6F1620_006F1620 r;
        for (int i = 0; i < n; i++) {
            if (store->IsFamily(v[i])) {
                if (store->Get(v[i])->type == type)
                    r.push_back(v[i]);
            } else {
                IdVec_6F1620_006F1620 t;
                if (store->Expand(&t, v[i])) {
                    int m = t.size();
                    for (int j = 0; j < m; j++)
                        if (store->Get(t[j])->type == type)
                            r.push_back(t[j]);
                }
            }
        }
        if (r.size() != 0) {
            unsigned long id;
            if (zones[zi]->HasPicker())
                id = zones[zi]->Pick(&r, a->x, a->z);
            else
                id = r[rng.Rand(r.size())];
            if (id == 0)
                return false;
            Prop_6F1620_006F1620 *prop;
            int g = grid->At(a->x, a->z, 0);
            if (g)
                prop = g_mgr_6F1620_006F1620->GetFactory()->Make(g, a->idx, id);
            else {
                int f = lots->Find(a->x, a->z);
                if (f)
                    prop = lots->Make(f, a->idx, id);
            }
            if (prop) {
                prop->AddRef();
                SetProp_5FE3C0_006F1620(prop->Props(), 0x89a1c16c, zi);
                prop->Release();
                return true;
            }
        }
    }
    return false;
}
#pragma code_seg()
// submitted: wave25-c; model claude-opus-5-5

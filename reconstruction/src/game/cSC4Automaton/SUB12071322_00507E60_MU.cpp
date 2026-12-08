#include <vector>
struct VB7E_00507E60 { virtual void v0_00507E60(); virtual void v1_00507E60(); virtual void v2_00507E60(); virtual void v3(); virtual void v4(); virtual void v5_00507E60(); virtual void v6_00507E60(); virtual void v7_00507E60(); virtual void Attach(void*); };
struct Elem7E_00507E60 : virtual VB7E_00507E60 { virtual int Id(); };
struct Mgr7E_00507E60 {
    virtual void v0_00507E60(); virtual void v1_00507E60(); virtual void v2_00507E60(); virtual void v3(); virtual void v4(); virtual void v5_00507E60(); virtual void v6_00507E60(); virtual void v7_00507E60(); virtual void v8_00507E60(); virtual void v9_00507E60();
    virtual void v10_00507E60(); virtual void v11_00507E60(); virtual void v12_00507E60(); virtual void v13_00507E60(); virtual void v14_00507E60(); virtual void v15_00507E60(); virtual void v16_00507E60(); virtual void v17_00507E60(); virtual void v18_00507E60(); virtual void v19_00507E60();
    virtual void v20_00507E60(); virtual void v21_00507E60(); virtual void v22_00507E60(); virtual void v23_00507E60(); virtual void v24_00507E60(); virtual void v25_00507E60(); virtual void v26_00507E60(); virtual void v27_00507E60(); virtual void v28_00507E60();
    virtual void Remove(int id);
    void RemoveItem(Elem7E_00507E60* it) { Remove(it->Id()); }
};
struct Sub7E_00507E60 {
    virtual void v0_00507E60(); virtual void v1_00507E60(); virtual void v2_00507E60(); virtual void v3(); virtual void v4(); virtual void v5_00507E60(); virtual void v6_00507E60(); virtual void v7_00507E60(); virtual void v8_00507E60(); virtual void v9_00507E60();
    virtual void v10_00507E60(); virtual void v11_00507E60(); virtual void v12_00507E60(); virtual void v13_00507E60(); virtual void v14_00507E60(); virtual void v15_00507E60(); virtual void v16_00507E60(); virtual void v17_00507E60(); virtual void v18_00507E60(); virtual void v19_00507E60();
    virtual void v20_00507E60(); virtual void v21_00507E60(); virtual void v22_00507E60(); virtual void v23_00507E60(); virtual void v24_00507E60(); virtual void v25_00507E60(); virtual void v26_00507E60(); virtual void v27_00507E60(); virtual void v28_00507E60();
    virtual void Show(int); virtual void v30_00507E60(); virtual void SetMode(int);
};
struct Sys7E_00507E60 {
    virtual void v0_00507E60(); virtual void v1_00507E60(); virtual void v2_00507E60(); virtual void v3(); virtual void v4(); virtual void v5_00507E60(); virtual void v6_00507E60(); virtual void v7_00507E60(); virtual void v8_00507E60(); virtual void v9_00507E60();
    virtual void v10_00507E60(); virtual void v11_00507E60(); virtual void v12_00507E60(); virtual void v13_00507E60(); virtual void v14_00507E60(); virtual void v15_00507E60(); virtual void v16_00507E60(); virtual void v17_00507E60(); virtual void v18_00507E60(); virtual void v19_00507E60();
    virtual bool Insert(Sub7E_00507E60*, int); virtual void Erase(Sub7E_00507E60*, int, int);
};
extern Sys7E_00507E60* g_sys7E_00507E60;   // 0xB43D0C
extern Mgr7E_00507E60* g_mgr7E_00507E60;   // 0xB43DD0
struct Obj7E_00507E60 {
    virtual void o0_00507E60();
    Sub7E_00507E60 sub;
    char pad8[0x2b];
    unsigned char flags;
    char pad34[0x110 - 0x34];
    std::vector<Elem7E_00507E60*> elems;
    char pad11c[0x170 - 0x11c];
    char f170[4];
    bool SetShown(unsigned char show);
};
#pragma code_seg(".text$00507E60")
bool Obj7E_00507E60::SetShown(unsigned char show)
{
    bool rv = false;
    unsigned char cur = flags & 1;
    if (cur != show) {
    if (g_sys7E_00507E60) {
        if (cur) {
            if (flags & 2) {
                if (g_mgr7E_00507E60) {
                    for (std::vector<Elem7E_00507E60*>::iterator it = elems.begin(); it != elems.end(); ++it) {
                        if (*it)
                            { Mgr7E_00507E60* m = g_mgr7E_00507E60; m->RemoveItem(*it); }
                    }
                }
                sub.SetMode(2);
            }
            g_sys7E_00507E60->Erase(&sub, 0, 0);
            sub.SetMode(1);
            rv = true;
        } else {
        Elem7E_00507E60* e;
        VB7E_00507E60* v;
        if (!elems.empty() && (e = elems.front()) != 0 && (v = e) != 0)
            v->Attach(f170);
        if (g_sys7E_00507E60->Insert(&sub, 0)) {
            sub.Show(1);
            rv = true;
        }
        }
        }
    } else
        rv = true;
    return rv;
}
#pragma code_seg()
// submitted: m3-a; model claude-opus-5-5

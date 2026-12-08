#include <vector>
struct cISCProperty;
struct cISCPropertyHolder {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool HasProperty(unsigned id);
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual cISCProperty* GetProperty(unsigned id);
};
struct cISC4Resource {
    virtual void QI(); virtual void AddRef(); virtual void Release();
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual cISCPropertyHolder* AsPropertyHolder();
};
struct ResKey { unsigned type, group, instance; };
struct cIGZPersistResourceManager {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool GetResource(ResKey* key, unsigned iid, cISC4Resource** out, int a, int b);
};
extern cIGZPersistResourceManager* g_resMgr_b43ca8;
struct ResRef { cISC4Resource* p; ResRef() : p(0) {} ~ResRef() { if (p) p->Release(); } cISC4Resource* operator->() { return p; } };
struct cSC4ResponseCurve {
    std::vector<float> pts;
    int n;
    cSC4ResponseCurve();
    bool Init(cISCProperty* p);
    bool Load(ResKey* key, unsigned id);
};
bool GetPropertyFloat(cISCPropertyHolder* p, unsigned id, float* out);
bool GetPropertyInt(cISCPropertyHolder* p, unsigned id, int* out);
bool GetPropertyInts(cISCPropertyHolder* p, unsigned id, std::vector<int>& out);
bool GetPropertyUints(cISCPropertyHolder* p, unsigned id, std::vector<int>& out);
struct AuraEntry { int key, kind, p, val, q; };
extern AuraEntry g_auraTable_b0d150[];
struct Aura {
    char p0[0xd8];
    cSC4ResponseCurve* c0;
    cSC4ResponseCurve** arr;
    char p1[8];
    cSC4ResponseCurve *ce8, *cec, *cf0, *cf4, *cf8, *cfc, *c100;
    float f104, f108;
    int i10c, i110, i114;
    int a118[4], a128[4];
    int n138, n13c, n140;
    cSC4ResponseCurve* curve;
    void LoadTuning();
};
#pragma code_seg(".text$0068D700")
static void LoadCurve(cISCPropertyHolder* p, unsigned id, cSC4ResponseCurve** out)
{
    cISCProperty* prop = p->GetProperty(id);
    if (prop) {
        if (!*out)
            *out = new cSC4ResponseCurve;
        (*out)->Init(prop);
    } else if (*out) {
        delete *out;
        *out = 0;
    }
}
#pragma code_seg()
#pragma code_seg(".text$0068D770")
void Aura::LoadTuning()
{
    ResRef rec;
    ResKey key;
    key.type = 0x6534284a;
    key.group = 0xe7e2c2db;
    key.instance = 0xaa023079;
    if (g_resMgr_b43ca8->GetResource(&key, 0xa52160f5, &rec.p, 0, 0)) {
        cISCPropertyHolder* p = rec->AsPropertyHolder();
        if (p) {
            LoadCurve(p, 0xea023270, &c0);
            LoadCurve(p, 0xea023275, &ce8);
            LoadCurve(p, 0xea023276, &cec);
            LoadCurve(p, 0xea023277, &cf0);
            LoadCurve(p, 0xea023278, &cf4);
            LoadCurve(p, 0xea023279, &cf8);
            LoadCurve(p, 0xea02327f, &cfc);
            LoadCurve(p, 0xea023280, &c100);
            int i;
            for (i = 0; i < 4; i++)
                LoadCurve(p, 0xea023271 + i, &arr[i]);
            f104 = 0.6f;
            f108 = 0.4f;
            GetPropertyFloat(p, 0xea02327a, &f104);
            GetPropertyFloat(p, 0xea02327b, &f108);
            GetPropertyInt(p, 0xea02327c, &i10c);
            GetPropertyInt(p, 0xea02327d, &i110);
            GetPropertyInt(p, 0xea02327e, &i114);
            for (AuraEntry* e = g_auraTable_b0d150; e->key != 0; e++) {
                switch (e->kind) {
                case 0: e->val = i10c; break;
                case 1: e->val = i110; break;
                case 2: e->val = i114; break;
                }
            }
            for (i = 0; i < 4; i++) {
                a118[i] = 0;
                a128[i] = 0;
                std::vector<int> v;
                if (GetPropertyInts(p, 0xea023290 + i, v)) {
                    a118[i] = v[0];
                    a128[i] = v[1];
                }
            }
            n138 = 8;
            n13c = 0xc4;
            n140 = 0x10;
            std::vector<int> v2;
            GetPropertyUints(p, 0xea0232a0, v2);
            if (v2.size() == 3) {
                n13c = v2[0];
                n138 = v2[1];
                n140 = v2[2];
            }
            if (curve) {
                delete curve;
                curve = 0;
            }
            if (p->HasProperty(0xea0232a1)) {
                curve = new cSC4ResponseCurve;
                curve->Load(&key, 0xea0232a1);
            }
        }
    }
}
#pragma code_seg()
// submitted: draft6-c; model claude-opus-5-5
// improves: 0068D700 0068D770

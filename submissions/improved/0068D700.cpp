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
extern cIGZPersistResourceManager* gResourceManager;
struct ResourceHolder { cISC4Resource* p; ResourceHolder() : p(0) {} ~ResourceHolder() { if (p) p->Release(); } cISC4Resource* operator->() { return p; } };
struct cSC4ResponseCurve {
    std::vector<float> points;
    int pointCount;
    cSC4ResponseCurve();
    bool Init(cISCProperty* p);
    bool Load(ResKey* key, unsigned id);
};
bool GetPropertyFloat(cISCPropertyHolder* p, unsigned id, float* out);
bool GetPropertyInt(cISCPropertyHolder* p, unsigned id, int* out);
bool GetPropertyInts(cISCPropertyHolder* p, unsigned id, std::vector<int>& out);
bool GetPropertyUints(cISCPropertyHolder* p, unsigned id, std::vector<int>& out);
struct AuraEntry { int key, kind, pad_0x08, value, pad_0x10; };
extern AuraEntry gAuraTable[];
struct cSC4AuraSimulator {
    char pad_0x00[0xd8];
    cSC4ResponseCurve* auraCurve;
    cSC4ResponseCurve** wealthCurves;
    char pad_0xe0[8];
    cSC4ResponseCurve *curve_0xe8, *curve_0xec, *curve_0xf0, *curve_0xf4, *curve_0xf8, *curve_0xfc, *curve_0x100;
    float factor_0x104, factor_0x108;
    int amountKind0, amountKind1, amountKind2;
    int pairFirst[4], pairSecond[4];
    int limit_0x138, limit_0x13c, limit_0x140;
    cSC4ResponseCurve* extraCurve;
    void ReadSimulatorTunableValues();
};
#pragma code_seg(".text$0068D700")
static __declspec(noinline) void LoadCurve(cISCPropertyHolder* p, unsigned id, cSC4ResponseCurve** out)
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
void cSC4AuraSimulator::ReadSimulatorTunableValues()
{
    ResourceHolder resource;
    ResKey key;
    key.type = 0x6534284a;
    key.group = 0xe7e2c2db;
    key.instance = 0xaa023079;
    if (gResourceManager->GetResource(&key, 0xa52160f5, &resource.p, 0, 0))
    {
        cISCPropertyHolder* holder = resource->AsPropertyHolder();
        if (!holder)
            return;
        LoadCurve(holder, 0xea023270, &auraCurve);
        LoadCurve(holder, 0xea023275, &curve_0xe8);
        LoadCurve(holder, 0xea023276, &curve_0xec);
        LoadCurve(holder, 0xea023277, &curve_0xf0);
        LoadCurve(holder, 0xea023278, &curve_0xf4);
        LoadCurve(holder, 0xea023279, &curve_0xf8);
        LoadCurve(holder, 0xea02327f, &curve_0xfc);
        LoadCurve(holder, 0xea023280, &curve_0x100);
        int i;
        for (i = 0; i < 4; i++)
            LoadCurve(holder, 0xea023271 + i, &wealthCurves[i]);
        factor_0x104 = 0.6f;
        factor_0x108 = 0.4f;
        GetPropertyFloat(holder, 0xea02327a, &factor_0x104);
        GetPropertyFloat(holder, 0xea02327b, &factor_0x108);
        GetPropertyInt(holder, 0xea02327c, &amountKind0);
        GetPropertyInt(holder, 0xea02327d, &amountKind1);
        GetPropertyInt(holder, 0xea02327e, &amountKind2);
        for (AuraEntry* e = gAuraTable; e->key != 0; e++) {
            switch (e->kind) {
            case 0: e->value = amountKind0; break;
            case 1: e->value = amountKind1; break;
            case 2: e->value = amountKind2; break;
            }
        }
        for (i = 0; i < 4; i++) {
            pairFirst[i] = 0;
            pairSecond[i] = 0;
            std::vector<int> pair;
            if (GetPropertyInts(holder, 0xea023290 + i, pair)) {
                pairFirst[i] = pair[0];
                pairSecond[i] = pair[1];
            }
        }
        limit_0x138 = 8;
        limit_0x13c = 0xc4;
        limit_0x140 = 0x10;
        std::vector<int> limits;
        GetPropertyUints(holder, 0xea0232a0, limits);
        if (limits.size() == 3) {
            limit_0x13c = limits[0];
            limit_0x138 = limits[1];
            limit_0x140 = limits[2];
        }
        if (extraCurve) {
            delete extraCurve;
            extraCurve = 0;
        }
        if (holder->HasProperty(0xea0232a1)) {
            extraCurve = new cSC4ResponseCurve;
            extraCurve->Load(&key, 0xea0232a1);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// helpers-match: 0068D700 (file-static; integrated with their caller 0068D770 once it matches)
// improves: 0068D700

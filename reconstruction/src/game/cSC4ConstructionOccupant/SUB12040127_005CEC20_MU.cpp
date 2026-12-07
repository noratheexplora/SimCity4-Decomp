//@@block 005CEC20
#include <vector>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct ES_5CE_005CEC20 { V1 V1 V1 virtual void Reset(); V4 V1 virtual void SetPos(const float*); };
struct Eff_5CE_005CEC20 {
    V1 virtual void AddRef(); V1 virtual int GetId(); V1 V1
    virtual void SetName(const char*); V1 virtual void SetOn(bool);
    int pad4[2];
    ES_5CE_005CEC20 sub;
    char rest[0x94 - 0x10];
    static void* operator new(unsigned);
    Eff_5CE_005CEC20();
};
struct P_5CE_005CEC20 { V4 V4 virtual void GetPos(float*); };
struct H_5CE_005CEC20 { V1 V1 V1 virtual P_5CE_005CEC20* GetP(); };
struct G_5CE_005CEC20 { V16 V4 V4 V1 virtual void Add(int, int); };
extern G_5CE_005CEC20* DAT_00b43d10_005CEC20;
struct ConstructionOccupant_005D0890_005CEC20 {
    char pad0[0x68];
    int m68;
    H_5CE_005CEC20* m6c;
    char pad1[0xc0 - 0x70];
    float xMin, yMin, zMin;
    float xMax, yMax, zMax;
    char pad2[0x130 - 0xd8];
    std::vector<Eff_5CE_005CEC20*> effects;
    void FUN_005cec20_005D0890();
};
#pragma code_seg(".text$005CEC20")
void ConstructionOccupant_005D0890_005CEC20::FUN_005cec20_005D0890()
{
    float dx = xMax - xMin;
    float dz = zMax - zMin;
    float size = std::max(dx, dz);
    int n;
    if (size < 20.0f)
        n = 1;
    else if (size < 30.0f)
        n = 2;
    else
        n = 3;
    float pos[3];
    m6c->GetP()->GetPos(pos);
    for (int i = 0; i < n; ++i) {
        Eff_5CE_005CEC20* e = new Eff_5CE_005CEC20;
        e->AddRef();
        e->sub.Reset();
        e->sub.SetPos(pos);
        e->SetName("welding_sparks");
        e->SetOn(true);
        effects.push_back(e);
        G_5CE_005CEC20* g = DAT_00b43d10_005CEC20;
        int k = m68;
        g->Add(k, e->GetId());
    }
}
#pragma code_seg()


// submitted: wave23-b; model claude-opus-5-5

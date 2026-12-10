//@@block 006E0E70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct FV_006E0E70 { float f; FV_006E0E70() {} FV_006E0E70(float x) : f(x) {} };
struct Data6_006E0E70 { int id; int pad[6]; FV_006E0E70 f; };
struct Obj6_006E0E70 { V4 V1 V1 virtual int GetKey(); };

struct Item6_006E0E70 { V4 V4 V1 V1 virtual FV_006E0E70* GetVal(); V16 V1 virtual bool Check(int, int); };
struct Mgr6_006E0E70 { V16 V4 V4 V4 virtual Item6_006E0E70* Get(int); V16 V4 V1 V1 virtual bool Find(int, int, Data6_006E0E70*); };
extern FV_006E0E70 g_b0d3fc_006E0E70;
struct Curve6_006E0E70 { float GetOutputValue(float); };

struct C6_006E0E70 {
    V16 V1 virtual bool Test(Obj6_006E0E70*);
    char pad4[0x70]; Mgr6_006E0E70* mgr; char p78[0xb0 - 0x78]; int key2; char pb4[0x100 - 0xb4];
    Curve6_006E0E70 curve; char p101[0x128 - 0x101]; float scale;
    FV_006E0E70 F(Obj6_006E0E70* o);
};
#pragma code_seg(".text$006E0E70")

FV_006E0E70 C6_006E0E70::F(Obj6_006E0E70* o)
{
    int key = o->GetKey();
    Data6_006E0E70 d;
    d.f.f = 0.0f;
    FV_006E0E70 v; v.f = 0.0f;
    if (mgr->Find(key, key2, &d)) {
        Item6_006E0E70* it = mgr->Get(d.id);
        if (it != 0) {
            if (it->Check(key, key2))
                v = d.f;
            else
                v = *it->GetVal();
        } else
            v = g_b0d3fc_006E0E70;
    }
    float r = curve.GetOutputValue(v.f * 100.0f);
    v.f = r * 0.01f;
    if (Test(o)) { v.f = v.f * scale; }
    return v;
}
#pragma code_seg()

// submitted: noratheexplora; model claude-opus-5-5

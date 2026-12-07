//@@block 00706FC0
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V8 V8
#define V64 V16 V16 V16 V16
struct FP830_00706FC0 { float a, b; };
struct Var830_00706FC0 {
    V4 virtual int Count();                 // 0x10
    V64 V16 V16 V1 V1 virtual unsigned long *UInts();   // 0x19c
    V4 V1 V1 V1 virtual FP830_00706FC0 *Pair();      // 0x1bc
};
struct Prp830_00706FC0 { V4 V1 virtual Var830_00706FC0 *GetVariant(); };
struct Props830_00706FC0 { V8 V1 virtual Prp830_00706FC0 *GetProperty(unsigned); };
struct Res830_00706FC0 { V1 V1 virtual void Release(); V4 virtual Props830_00706FC0 *GetProps(); };
struct K830_00706FC0 { unsigned t, g, i; };
struct RM830_00706FC0 { V1 V1 V1 virtual bool Get(K830_00706FC0 *, unsigned, Res830_00706FC0 **, int, int); };
extern RM830_00706FC0 *DAT_00b43ca8_00706FC0;
bool FUN_005fd4f0_00706FC0(Props830_00706FC0 *, unsigned, float *);
bool FUN_005fd390_00706FC0(Props830_00706FC0 *, unsigned, bool *);
bool FUN_005fd450_00706FC0(Props830_00706FC0 *, unsigned, int *);
struct TD830_00706FC0 {
    char pad[0x40];
    float f40;
    FP830_00706FC0 f44;
    float f4c;
    FP830_00706FC0 f50, f58;
    float f60;
    FP830_00706FC0 f64;
    bool f6c;
    std::vector<unsigned long> v70;
    int f7c;
    char pad80[0x118 - 0x80];
    std::vector<unsigned long> v118;
    unsigned f124;
    void ReadSimulatorTunableValues();
};
#pragma code_seg(".text$00706FC0")
void TD830_00706FC0::ReadSimulatorTunableValues()
{
    K830_00706FC0 key;
    key.t = 0x6534284a;
    key.g = 0xe7e2c2db;
    key.i = 0xe8da7677;
    Res830_00706FC0 *res;
    if (DAT_00b43ca8_00706FC0->Get(&key, 0xa52160f5, &res, 0, 0)) {
        Props830_00706FC0 *pr = res->GetProps();
        Prp830_00706FC0 *p;
        f40 = 1.5f;
        FUN_005fd4f0_00706FC0(pr, 0x47e2c500, &f40);
        f44.a = 0.0f;
        f44.b = 1.2f;
        p = pr->GetProperty(0x47e2c501);
        if (p)
            f44 = *p->GetVariant()->Pair();
        f4c = 1.5f;
        FUN_005fd4f0_00706FC0(pr, 0x47e2c502, &f4c);
        f50.a = 1.0f;
        f50.b = 0.2f;
        p = pr->GetProperty(0x47e2c510);
        if (p)
            f50 = *p->GetVariant()->Pair();
        f58.a = 10.0f;
        f58.b = 5.0f;
        p = pr->GetProperty(0x47e2c511);
        if (p)
            f58 = *p->GetVariant()->Pair();
        f60 = 0.2f;
        FUN_005fd4f0_00706FC0(pr, 0x47e2c530, &f60);
        f64.a = 0.01f;
        f64.b = 0.1f;
        p = pr->GetProperty(0x47e2c531);
        if (p)
            f64 = *p->GetVariant()->Pair();
        f6c = true;
        FUN_005fd390_00706FC0(pr, 0x47e2c540, &f6c);
        v70.clear();
        p = pr->GetProperty(0x47e2c550);
        if (p) {
            Var830_00706FC0 *v = p->GetVariant();
            unsigned long *a = v->UInts();
            int n = v->Count();
            v70.insert(v70.end(), a, a + n);
        }
        if (v118.empty()) {
            f124 = 0;
            v118 = v70;
        }
        if (f124 >= v118.size())
            f124 = 0;
        if (f7c == 0) {
            f7c = 40;
            FUN_005fd450_00706FC0(pr, 0x47e2c551, &f7c);
        }
        res->Release();
    }
}
#pragma code_seg()
// submitted: wave16-b; model claude-opus-5-5

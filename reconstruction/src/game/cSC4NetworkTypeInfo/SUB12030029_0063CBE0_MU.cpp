#include <vector>
typedef unsigned int uint;
struct Holder_0063CBE0;
struct ResKey_0063CBE0 { uint type, group, instance; };
struct Res_0063CBE0 {
    virtual void s0_0063CBE0(); virtual void s1(); virtual void Release();
    virtual void s3_0063CBE0(); virtual void s4_0063CBE0(); virtual void s5_0063CBE0(); virtual void s6_0063CBE0();
    virtual Holder_0063CBE0* GetHolder();
};
struct Store { virtual void s0_0063CBE0(); virtual void s1(); virtual void s2(); virtual bool Get(ResKey_0063CBE0*, uint, Res_0063CBE0**, int, int); };
extern Store* DAT_00b43ca8_0063CBE0;
typedef std::vector<unsigned long> UVec_0063CBE0;
typedef std::vector<float> FVec_0063CBE0;
extern "C" bool FUN_005fd4f0_0063CBE0(Holder_0063CBE0*, uint, float*);
extern "C" bool FUN_005fd390_0063CBE0(Holder_0063CBE0*, uint, bool*);
extern "C" bool FUN_005fd480_0063CBE0(Holder_0063CBE0*, uint, int*);
extern "C" bool FUN_005ff510_0063CBE0(Holder_0063CBE0*, uint, UVec_0063CBE0*);
extern "C" bool FUN_005ffcc0_0063CBE0(Holder_0063CBE0*, uint, FVec_0063CBE0*);
struct Info {
    float a[9]; bool c24; bool c25; UVec_0063CBE0 v28; float a34, a38, a3c, a40; bool c44; int i48, i4c, i50;
    UVec_0063CBE0 v54; UVec_0063CBE0 v60; FVec_0063CBE0 v6c; float a78, a7c; int i80, i84, i88, i8c, i90, i94; float a98; int i9c; UVec_0063CBE0 va0;
};
#define DEG 0.017453292f
#pragma code_seg(".text$0063CBE0")
static __declspec(noinline) bool LoadInfo_0063CBE0(Info* info, uint instance)
{
    ResKey_0063CBE0 key;
    key.type = 0x6534284a;
    key.group = 0x84344e0;
    key.instance = instance;
    Res_0063CBE0* res;
    if (!DAT_00b43ca8_0063CBE0->Get(&key, 0xa52160f5, &res, 0, 0))
        return false;
    Holder_0063CBE0* h = res->GetHolder();
    FUN_005fd4f0_0063CBE0(h, 0x879d12e7, &info->a[0]);
    info->a[0] *= DEG;
    FUN_005fd4f0_0063CBE0(h, 0x279d1707, &info->a[1]);
    info->a[1] *= DEG;
    FUN_005fd4f0_0063CBE0(h, 0x7b36c71, &info->a[2]);
    info->a[2] *= DEG;
    FUN_005fd4f0_0063CBE0(h, 0xc7b36ca4, &info->a[3]);
    FUN_005fd4f0_0063CBE0(h, 0xc7b36ca5, &info->a[4]);
    FUN_005fd4f0_0063CBE0(h, 0xc804dd86, &info->a[5]);
    FUN_005fd4f0_0063CBE0(h, 0xc804dd87, &info->a[6]);
    info->a[6] *= DEG;
    FUN_005fd4f0_0063CBE0(h, 0xc804dd88, &info->a[7]);
    info->a[7] *= DEG;
    FUN_005fd4f0_0063CBE0(h, 0xc804dd89, &info->a[8]);
    FUN_005fd390_0063CBE0(h, 0xc804dd90, &info->c24);
    info->c25 = false;
    if (!FUN_005fd480_0063CBE0(h, 0xc804dd9b, &info->i50))
        info->i50 = 1000;
    FUN_005ff510_0063CBE0(h, 0xc804dd92, &info->v28);
    FUN_005fd4f0_0063CBE0(h, 0xc804dd93, &info->a34);
    FUN_005fd4f0_0063CBE0(h, 0xc804dd94, &info->a38);
    FUN_005fd4f0_0063CBE0(h, 0xc804dd95, &info->a3c);
    FUN_005fd4f0_0063CBE0(h, 0xc804dd96, &info->a40);
    FUN_005fd390_0063CBE0(h, 0xc804dd97, &info->c44);
    FUN_005fd480_0063CBE0(h, 0xc804dd98, &info->i48);
    FUN_005fd480_0063CBE0(h, 0xc804dd99, &info->i4c);
    info->v54.clear();
    FUN_005ff510_0063CBE0(h, 0xe974eaa4, &info->v54);
    info->v60.clear();
    if (!FUN_005ff510_0063CBE0(h, 0xe974eaa5, &info->v60)) {
        for (uint i = 0; i < info->v54.size(); i++)
            info->v60.push_back(0);
    }
    info->v6c.clear();
    if (!FUN_005ffcc0_0063CBE0(h, 0xe974eaa6, &info->v6c)) {
        for (uint i = 0; i < info->v54.size(); i++)
            info->v6c.push_back(10.0f);
    }
    info->va0.clear();
    FUN_005ff510_0063CBE0(h, 0xe974eaa7, &info->va0);
    info->a78 = 1.5f;
    FUN_005fd4f0_0063CBE0(h, 0x4a270db0, &info->a78);
    info->a7c = 32.0f;
    FUN_005fd4f0_0063CBE0(h, 0x4a270e94, &info->a7c);
    info->i80 = 0;
    FUN_005fd480_0063CBE0(h, 0x4a271248, &info->i80);
    info->i84 = 0;
    FUN_005fd480_0063CBE0(h, 0x4a27124f, &info->i84);
    int t = 1;
    FUN_005fd480_0063CBE0(h, 0x4a275748, &t);
    info->i88 = t;
    if (!FUN_005fd480_0063CBE0(h, 0x4a2d49b9, &info->i8c))
        info->i8c = 1;
    if (!FUN_005fd480_0063CBE0(h, 0x8a2d49ea, &info->i90))
        info->i90 = 10;
    if (!FUN_005fd480_0063CBE0(h, 0x8a2d49f0, &info->i94))
        info->i94 = 20;
    if (!FUN_005fd4f0_0063CBE0(h, 0x6a2d49f4, &info->a98))
        info->a98 = 0.1f;
    if (!FUN_005fd480_0063CBE0(h, 0xea86e3b5, &info->i9c))
        info->i8c = 1;
    res->Release();
    return true;
}
#pragma code_seg()
extern "C" double tan(double);
#pragma intrinsic(tan)
extern float K_a8d45c, K_aa8c50_0063CBE0;
struct S0063D460_0063CBE0 { char pad[0x50]; Info info; char pad2[0x100 - 0x50 - sizeof(Info)]; float f100, f104, f108, f10c, f110; void F(int x); };
#pragma code_seg(".text$0063D460")
void S0063D460_0063CBE0::F(int x)
{
    LoadInfo_0063CBE0(&info, x);
    f100 = (float)tan(info.a[0]) * K_a8d45c;
    f104 = f100 * K_aa8c50_0063CBE0;
    f108 = (float)tan(info.a[2]) * K_a8d45c;
    f10c = f108 * K_aa8c50_0063CBE0;
    f110 = (float)tan(info.a[1]) * K_a8d45c;
}
#pragma code_seg()
// submitted: wave10-a; model claude-opus-5-5

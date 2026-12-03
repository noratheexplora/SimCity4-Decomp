#include <vector>
#include <string>
struct HT62a_0062A480 { char f0; std::vector<void*> b; int n; void InitBuckets_0062A480(unsigned); __forceinline HT62a_0062A480() : n(0) { InitBuckets_0062A480(100); } };
extern void* PTR_FUN_00a80810_0062A480;
struct Str62a_0062A480 { void *vt; std::string s; __forceinline Str62a_0062A480() { vt = &PTR_FUN_00a80810_0062A480; } };
struct Z3_0062A480 { int a, b, c; __forceinline Z3_0062A480() : a(0), b(0), c(0) {} };
struct Z1_0062A480 { int a; __forceinline Z1_0062A480() : a(0) {} };
struct Z2_0062A480 { int a, b; __forceinline Z2_0062A480() : a(0), b(0) {} };
typedef std::vector<int> VI_0062A480;
typedef std::vector<unsigned long> VU_0062A480;
struct IR62a_0062A480 {
    int f0; Z1_0062A480 f4, f8, fc, f10, f14; char p18[0x28 - 0x18];
    Z1_0062A480 f28, f2c, f30, f34, f38, f3c; char p40[0x48 - 0x40]; char f48_0062A480; char p49[3];
    VU_0062A480 v4c; VI_0062A480 v58;
    HT62a_0062A480 h64;
    int f78_0062A480; char p7c[4];
    Str62a_0062A480 s80;
    VI_0062A480 v90, v9c, va8, vb4; Z1_0062A480 fc0; int fc4; int fc8_0062A480, fcc_0062A480;
    HT62a_0062A480 hd0;
    int fe4; char fe8, fe9; char pea[2]; int fec, ff0, ff4, ff8;
    IR62a_0062A480();
};
#pragma code_seg(".text$0062A480")
IR62a_0062A480::IR62a_0062A480() : f48_0062A480(0), f78_0062A480(0), fc8_0062A480(0), fcc_0062A480(0)
{
    fec = -1; ff0 = -1; ff4 = -1; ff8 = -1;
    fe4 = 0; fe8 = 0; fe9 = 0;
}
#pragma code_seg()

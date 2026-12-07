//@@block 00448E30
#include <hash_map>
#include <list>
extern char DAT_00a866a8, DAT_00a81174, DAT_00a80784, DAT_00a86760, DAT_00a86750, DAT_00a86738, DAT_00a86704, DAT_00a866ec_00448E30;
struct Q0_448_00448E30 { void *vt; Q0_448_00448E30() { vt = &DAT_00a866a8; } };
struct Q4_448_00448E30 { void *vt; Q4_448_00448E30() { vt = &DAT_00a81174; } };
struct Q8_448_00448E30 { void *vt; Q8_448_00448E30() { vt = &DAT_00a80784; } };
struct Svc_448_00448E30 { void *v; void *v2; Svc_448_00448E30(unsigned, unsigned); }; // 0x91DE0F
struct Tmr_448_00448E30 { int a[6]; Tmr_448_00448E30(int); }; // 0x88FEDF
struct Mid_448_00448E30 : Q0_448_00448E30, Q4_448_00448E30, Q8_448_00448E30, Svc_448_00448E30 {
    __forceinline Mid_448_00448E30() : Svc_448_00448E30(0x86ad10ec, 0xffe17b80) {
        Q0_448_00448E30::vt = &DAT_00a86760; Q4_448_00448E30::vt = &DAT_00a86750; Q8_448_00448E30::vt = &DAT_00a86738;
        v = &DAT_00a86704; v2 = &DAT_00a866ec_00448E30;
    }
};
template <class T> struct Al_448_00448E30 : std::allocator<T> {
    template <class U> struct rebind { typedef Al_448_00448E30<U> other; };
    Al_448_00448E30() {}
    template <class U> Al_448_00448E30(const Al_448_00448E30<U> &) {}
};
struct R3_448_00448E30 { int d[3]; };
struct R_448_00448E30 { int lo, hi; };
struct cSC4AnimationTickManager_00448E30 : Mid_448_00448E30 {
    char p14[0x14];
    int a28_00448E30; char b2c_00448E30; char b2d_00448E30; short p2e; int a30_00448E30; int p34;
    Tmr_448_00448E30 t38_00448E30;
    int a50_00448E30; int a54_00448E30; int a58_00448E30; int a5c_00448E30; int a60_00448E30;
    R_448_00448E30 r[4];
    int a84_00448E30; int a88_00448E30; char b8c_00448E30; char b8d_00448E30; short p8e; int a90_00448E30; int p94;
    Tmr_448_00448E30 t98_00448E30;
    std::list<R3_448_00448E30> ab0;
    std::hash_map<unsigned, void*, std::hash<unsigned>, std::equal_to<unsigned>, Al_448_00448E30<std::pair<const unsigned, void*> > > hm;
    std::hash_map<unsigned, void*, std::hash<unsigned>, std::equal_to<unsigned>, Al_448_00448E30<std::pair<const unsigned, void*> > > arr[4];
    unsigned a118; int a11c; int a120; int a124;
    cSC4AnimationTickManager_00448E30();
};
#pragma code_seg(".text$00448E30")
cSC4AnimationTickManager_00448E30::cSC4AnimationTickManager_00448E30()
    : a28_00448E30(0), b2c_00448E30(0), b2d_00448E30(0), a30_00448E30(0), t38_00448E30(3), a50_00448E30(2000), a54_00448E30(500000), a58_00448E30(0), a5c_00448E30(0), a60_00448E30(0),
      a84_00448E30(0), a88_00448E30(100000), b8c_00448E30(0), b8d_00448E30(0), a90_00448E30(0), t98_00448E30(3)
{
    for (int i = 0; i < 4; i++) { r[i].lo = 3; r[i].hi = i == 1 ? 9 : i == 3 ? 1 : 5; }
    a118 = 0; a11c = 0; a120 = 0; a124 = 0;
}
#pragma code_seg()
// submitted: wave15-b; model claude-opus-5-5

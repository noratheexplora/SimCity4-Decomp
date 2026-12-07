// 0048E2B0 Loader_0048E2B0 ctor
//@@block 0048E2B0
void* __cdecl RZAlloc_0048E2B0(unsigned);
extern void* g_vt_a8ed5c_0048E2B0[];
template <class T> struct W_prmw_0048E2B0 { T v; W_prmw_0048E2B0() {} W_prmw_0048E2B0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0048E2B0 &operator=(T x) { v = x; return *this; } };
struct Timer_0048E2B0 { char d[0x18]; Timer_0048E2B0(int); };
struct Thread { char d[8]; Thread(); };
struct CS_0048E2B0 { char d[8]; CS_0048E2B0(); };
template <class T> struct Px_0048E2B0 { T *p; Px_0048E2B0(T *x) : p(x) {} };
#pragma code_seg(".text$0048E2B0")
struct Rc__0048E2B0 { int x0, z0, x1, z1_0048E2B0; Rc__0048E2B0() : x0((int)0x80000000), z0((int)0x80000000), x1(0x7fffffff), z1_0048E2B0(0x7fffffff) {} };
struct Spiral_0048E2B0 {
    int a[4]; Rc__0048E2B0 r; char f20; char p21[0xb]; int f2c;
    void Reset(int, int);
    __forceinline Spiral_0048E2B0() { f20 = 1; f2c = 0; Reset(0, 0); }
};
struct BV_0048E2B0 { void* b; void* e; Px_0048E2B0<void> c; BV_0048E2B0() : b(0), e(0), c(0) {} };
struct HMap_0048E2B0 { int h; BV_0048E2B0 v; int n; void Init(int);
    __forceinline HMap_0048E2B0() : n(0) { Init(100); } };
struct Curve_0048E2B0 { char d[0x10]; Curve_0048E2B0(); };
struct IVec_0048E2B0 { int* b; int* e; Px_0048E2B0<int> c; void resize(unsigned, const int&); __forceinline IVec_0048E2B0() : b(0), e(0), c(0) {} };
struct FVec_0048E2B0 { float* b; float* e; Px_0048E2B0<float> c; void resize(unsigned, const float&); __forceinline FVec_0048E2B0() : b(0), e(0), c(0) {} };
struct IVec2_0048E2B0 { int* b; int* e; int* c; void resize(unsigned, const int&); __forceinline IVec2_0048E2B0() : b(0), e(0), c(0) {} };
struct LNode_0048E2B0 { LNode_0048E2B0* next; LNode_0048E2B0* prev; };
struct LHead_0048E2B0 { LNode_0048E2B0* n; __forceinline LHead_0048E2B0() : n(0) { LNode_0048E2B0* x = (LNode_0048E2B0*)RZAlloc_0048E2B0(0x2c); x->next = x; x->prev = x; n = x; } };
struct A78_0048E2B0 { float a; int b, c, d; A78_0048E2B0() : a(1.0f), b(0), c(0), d(0) {} };
struct HM2_0048E2B0 { int fd4_0048E2B0; HMap_0048E2B0 m; HM2_0048E2B0() : fd4_0048E2B0(0) {} };
struct Loader_0048E2B0 {
    void* vt_0048E2B0; char f4_0048E2B0; char p5[3]; int f8_0048E2B0, fc_0048E2B0, f10, f14, f18_0048E2B0, f1c_0048E2B0, f20, f24;
    char f28, f29_0048E2B0; char p2a[6];
    Timer_0048E2B0 t30_0048E2B0, t48_0048E2B0; Thread th60; char f68_0048E2B0; char p69[3]; CS_0048E2B0 cs6c;
    LHead_0048E2B0 f74; A78_0048E2B0 g78; char f88_0048E2B0; char p89[3]; int f8c_0048E2B0, f90_0048E2B0, f94_0048E2B0;
    Spiral_0048E2B0 sp; int fc8_0048E2B0, fcc_0048E2B0, fd0_0048E2B0; HM2_0048E2B0 hm; int fec_0048E2B0; char ff0_0048E2B0; char pf1[3];
    Curve_0048E2B0 c0, c1, c2, c3, c4, c5, c6;
    IVec_0048E2B0 v164; FVec_0048E2B0 v170; IVec2_0048E2B0 v17c;
    Loader_0048E2B0();
};
Loader_0048E2B0::Loader_0048E2B0()
    : vt_0048E2B0(g_vt_a8ed5c_0048E2B0), f4_0048E2B0(0), f8_0048E2B0(0), fc_0048E2B0(0), f10(0), f14(0), f18_0048E2B0(0), f1c_0048E2B0(0), f20(0), f24(0), f28(0), f29_0048E2B0(0),
      t30_0048E2B0(3), t48_0048E2B0(3), f68_0048E2B0(0), f88_0048E2B0(0), f8c_0048E2B0(0), f90_0048E2B0(0), f94_0048E2B0(1),
      fc8_0048E2B0(0), fcc_0048E2B0(0), fd0_0048E2B0(0), fec_0048E2B0(0), ff0_0048E2B0(1)
{
    v164.resize(5, 0);
    v170.resize(5, 0.0f);
}
#pragma code_seg()
// submitted: wave27-a; model claude-opus-5-5

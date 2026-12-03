extern void *__cdecl FUN_0090cf54_004F2720(unsigned n);
extern void *__cdecl FUN_007257c0_004F2720(void *, void *, void *, char *, int);
template <class T> struct AP_004F2720 { T *c; AP_004F2720(T *x) : c(x) {} };
struct N_004F2720_004F2720 { N_004F2720_004F2720 *a, *b; };
struct Tg_004F2720 {}; extern void *__cdecl G7257_004F2720(void *, void *, void *, const Tg_004F2720 &, int *);
struct VB_004F2720 { void *b, *e; AP_004F2720<void> c; VB_004F2720() : b(0), e(0), c(0) {} void erase(void *f, void *l) { Tg_004F2720 t; e = G7257_004F2720(l, e, f, t, (int*)0); } void clear() { erase(b, e); } };
struct LB_004F2720 { AP_004F2720<N_004F2720_004F2720> node; LB_004F2720() : node(0) { N_004F2720_004F2720 *n = (N_004F2720_004F2720 *)FUN_0090cf54_004F2720(0x1c); n->a = n; n->b = n; node.c = n; } void f(); };
struct SB_004F2720 { char *b, *e; AP_004F2720<char> c; SB_004F2720() : b(0), e(0), c(0) { b = (char *)FUN_0090cf54_004F2720(8); e = b; c.c = b + 8; } };
struct SS_004F2720 : SB_004F2720 { SS_004F2720() { *e = 0; } };
struct M_4F2_004F2720 { unsigned f1c; SS_004F2720 s; unsigned f2c; M_4F2_004F2720() { f1c = 0xa80810; f2c = 0; } };
struct C_004F2720_004F2720 { unsigned f0, f4; VB_004F2720 v; unsigned f14; LB_004F2720 l18; M_4F2_004F2720 m; C_004F2720_004F2720(); };
#pragma code_seg(".text$004F2720")
C_004F2720_004F2720::C_004F2720_004F2720()
{
    f4 = 0;
    f0 = 2;
    f14 = 0;
    v.clear();
    l18.f();

}
#pragma code_seg()

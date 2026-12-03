void *__cdecl RZSTLAlloc_90cf54_005E0550(unsigned n);
struct T16_005E0550 { int a, b, c, d; };
struct FT_005E0550 {};
T16_005E0550 *__cdecl ucopy_637e20_005E0550(const T16_005E0550 *f, const T16_005E0550 *l, T16_005E0550 *r, const FT_005E0550 &);
struct AP_005E0550 { T16_005E0550 *c; AP_005E0550(T16_005E0550 *x) : c(x) {} T16_005E0550 *allocate(unsigned n) { return n ? (T16_005E0550 *)RZSTLAlloc_90cf54_005E0550(n * 16) : 0; } }; struct VB_005E0550 { T16_005E0550 *b, *e; AP_005E0550 c; VB_005E0550() : b(0), e(0), c(0) {} }; struct V16_005E0550 : VB_005E0550 { V16_005E0550(const T16_005E0550 *f, const T16_005E0550 *l); };
#pragma code_seg(".text$005E0550")
V16_005E0550::V16_005E0550(const T16_005E0550 *f, const T16_005E0550 *l)
{
    unsigned n = l - f;
    b = c.allocate(n);
    c.c = b + n;
    FT_005E0550 t;
    e = ucopy_637e20_005E0550(f, l, b, t);
}
#pragma code_seg()

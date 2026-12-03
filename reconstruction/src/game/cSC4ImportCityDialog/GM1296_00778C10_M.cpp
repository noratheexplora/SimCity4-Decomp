//@@block 00778C10
#include <list>
extern "C++" void *__cdecl FUN_0090cf54(unsigned);
extern char DAT_00a80810[];
struct A_00778C10 {};
struct P_00778C10 { char *p; P_00778C10(const A_00778C10 &, char *q) : p(q) {} };
struct SB_00778C10 {
    char *s, *f; P_00778C10 e;
    SB_00778C10(const A_00778C10 &a, unsigned n) : s(0), f(0), e(a, (char *)0)
    { s = (char *)FUN_0090cf54(n); f = s; e.p = s + n; }
};
struct Str_00778C10 : SB_00778C10 { Str_00778C10() : SB_00778C10(A_00778C10(), 8) { *f = 0; } };
struct RZS_00778C10 : Str_00778C10 {
    virtual void v0();
    unsigned rc;
    RZS_00778C10() : rc(0) {}
};
struct N20_00778C10 { int a[8]; };
struct IA_00778C10 { virtual void a0(); };
struct cRZRefCount_00778C10 { cRZRefCount_00778C10(); virtual void r0(); int rc; };
struct B_00778C10 : IA_00778C10, cRZRefCount_00778C10 {
    int ic; unsigned i10, i14, i18;
    B_00778C10() : ic(0), i10(0x8a5ab1cd), i14(0xa5ba192), i18(0x1000) {}
};
struct cSC4ImportCityDialog_00778C10 : B_00778C10 {
    cSC4ImportCityDialog_00778C10(int a, int b);
    virtual void a0(); virtual void r0();
    int i1c, i20;
    std::list<N20_00778C10> l24;
    int f28, f2c, f30;
    RZS_00778C10 s34;
    int i48, i4c, i50, i54, i58, i5c, i60, i64;
};
#pragma code_seg(".text$00778C10")
cSC4ImportCityDialog_00778C10::cSC4ImportCityDialog_00778C10(int a, int b)
    : i1c(a), i20(b),
      i48(-1), i4c(-1), i50(-1), i54(-1), i58(-1), i5c(-1), i60(-1), i64(-1)
{
}
#pragma code_seg()




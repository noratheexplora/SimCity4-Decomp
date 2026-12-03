//@@block 00682330
#include <string>
struct __declspec(novtable) gm1254_IStr682 { virtual void i0(); };
struct gm1254_Str682 : gm1254_IStr682, std::string {
    int f10;
    gm1254_Str682() : f10(0) {}
    void i0();
};
struct gm1254_W682 { virtual void w0(); char pad[0xe8 - 4]; gm1254_W682(); };
struct gm1254_K682 { int a, b, c; gm1254_K682(const gm1254_K682 &o) : a(o.a), b(o.b), c(o.c) {} };
struct gm1254_C682 : gm1254_W682 {
    char be8;
    gm1254_K682 kec;
    gm1254_Str682 sf8;
    int i10c, i110, i114;
    gm1254_C682(const gm1254_K682 &k);
    void w0();
};
#pragma code_seg(".text$00682330")
gm1254_C682::gm1254_C682(const gm1254_K682 &k) : be8(0), kec(k), i10c(0), i110(0), i114(0)
{
}
#pragma code_seg()


struct Tag_0058A8C0_0058A8C0 { Tag_0058A8C0_0058A8C0() {} };
struct AP_0058A8C0_0058A8C0 { char *c; AP_0058A8C0_0058A8C0(char *p) : c(p) {} };
struct SB_0058A8C0_0058A8C0 {
    char *b;
    char *e;
    AP_0058A8C0_0058A8C0 c;
    SB_0058A8C0_0058A8C0() : b(0), e(0), c(0) {}
};
struct Str_0058A8C0_0058A8C0 : SB_0058A8C0_0058A8C0 {
    Str_0058A8C0_0058A8C0(const Str_0058A8C0_0058A8C0 &o) { RangeInit_0058A8C0(o.b, o.e); }
    void RangeInit_0058A8C0(const char *f, const char *l) { RangeInit_00408420_0058A8C0(f, l, Tag_0058A8C0_0058A8C0()); }
    void RangeInit_00408420_0058A8C0(const char *f, const char *l, const Tag_0058A8C0_0058A8C0 &t);
};
struct M8_0058A8C0_0058A8C0 { int x[3]; M8_0058A8C0_0058A8C0(const M8_0058A8C0_0058A8C0 &o); };
struct M14_0058A8C0_0058A8C0 { int x[3]; M14_0058A8C0_0058A8C0(const M14_0058A8C0_0058A8C0 &o); };
struct V3_0058A8C0_0058A8C0 {
    int x, y, z;

};
struct C94_0058A8C0_0058A8C0 {
    int a, b;
    M8_0058A8C0_0058A8C0 m8;
    M14_0058A8C0_0058A8C0 m14;
    V3_0058A8C0_0058A8C0 v20;
    Str_0058A8C0_0058A8C0 v2c;
    C94_0058A8C0_0058A8C0(const C94_0058A8C0_0058A8C0 &o);
};
#pragma code_seg(".text$0058A8C0")
C94_0058A8C0_0058A8C0::C94_0058A8C0_0058A8C0(const C94_0058A8C0_0058A8C0 &o)
    : a(o.a), b(o.b), m8(o.m8), m14(o.m14), v20(o.v20), v2c(o.v2c)
{
}
#pragma code_seg()

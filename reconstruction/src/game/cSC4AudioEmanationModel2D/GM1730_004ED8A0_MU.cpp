//@@block 004ED8A0
extern int PTR_FUN_00a80810_004ED8A0;
template <class T> struct W_prmw_004ED8A0 { T v; W_prmw_004ED8A0() {} W_prmw_004ED8A0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004ED8A0 &operator=(T x) { v = x; return *this; } };
struct Tag_004ED8A0_004ED8A0 {};
struct AP_004ED8A0_004ED8A0 { char *c; AP_004ED8A0_004ED8A0(char *x) : c(x) {} };
struct SB_004ED8A0_004ED8A0 { char *a, *b; AP_004ED8A0_004ED8A0 c; SB_004ED8A0_004ED8A0() : a(0), b(0), c(0) {} };
struct Str_004ED8A0_004ED8A0 : SB_004ED8A0_004ED8A0 {
    Str_004ED8A0_004ED8A0(const char *s, const char *e) { Tag_004ED8A0_004ED8A0 t; FUN_00407fa0_004ED8A0(s, e, t); }
    void FUN_00407fa0_004ED8A0(const char *, const char *, const Tag_004ED8A0_004ED8A0 &);
};
struct __declspec(novtable) IA_004ED8A0_004ED8A0 { virtual void a0_004ED8A0() = 0; };
struct IB_004ED8A0_004ED8A0 { IB_004ED8A0_004ED8A0() {} virtual void b0_004ED8A0(); };
struct M_004ED8A0_004ED8A0 : IA_004ED8A0_004ED8A0, IB_004ED8A0_004ED8A0 {
    int m8_004ED8A0;
    void *m0c;
    Str_004ED8A0_004ED8A0 s;
    int m1c_004ED8A0;
    unsigned m20;
    W_prmw_004ED8A0<int> m24;
    M_004ED8A0_004ED8A0();
    virtual void a0_004ED8A0();
    virtual void b0_004ED8A0();
};
#pragma code_seg(".text$004ED8A0")
M_004ED8A0_004ED8A0::M_004ED8A0_004ED8A0() : m8_004ED8A0(0), s("2D SC4K", "2D SC4K" + sizeof("2D SC4K") - 1), m1c_004ED8A0(0)
{
    m0c = &PTR_FUN_00a80810_004ED8A0;
    m20 = 0x7dcded2d;
    m24 = 0;
}
#pragma code_seg()

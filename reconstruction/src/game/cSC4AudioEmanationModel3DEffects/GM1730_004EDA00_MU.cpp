//@@block 004EDA00
extern int PTR_FUN_00a80810_004EDA00;
template <class T> struct W_prmw_004EDA00 { T v; W_prmw_004EDA00() {} W_prmw_004EDA00(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004EDA00 &operator=(T x) { v = x; return *this; } };
struct Tag_004EDA00_004EDA00 {};
struct AP_004EDA00_004EDA00 { char *c; AP_004EDA00_004EDA00(char *x) : c(x) {} };
struct SB_004EDA00_004EDA00 { char *a, *b; AP_004EDA00_004EDA00 c; SB_004EDA00_004EDA00() : a(0), b(0), c(0) {} };
struct Str_004EDA00_004EDA00 : SB_004EDA00_004EDA00 {
    Str_004EDA00_004EDA00(const char *s, const char *e) { Tag_004EDA00_004EDA00 t; FUN_00407fa0_004EDA00(s, e, t); }
    void FUN_00407fa0_004EDA00(const char *, const char *, const Tag_004EDA00_004EDA00 &);
};
struct __declspec(novtable) IA_004EDA00_004EDA00 { virtual void a0_004EDA00() = 0; };
struct IB_004EDA00_004EDA00 { IB_004EDA00_004EDA00() {} virtual void b0_004EDA00(); };
struct M_004EDA00_004EDA00 : IA_004EDA00_004EDA00, IB_004EDA00_004EDA00 {
    int m8_004EDA00;
    void *m0c;
    Str_004EDA00_004EDA00 s;
    int m1c_004EDA00;
    unsigned m20;
    W_prmw_004EDA00<int> m24;
    M_004EDA00_004EDA00();
    virtual void a0_004EDA00();
    virtual void b0_004EDA00();
};
#pragma code_seg(".text$004EDA00")
M_004EDA00_004EDA00::M_004EDA00_004EDA00() : m8_004EDA00(0), s("3DEffect", "3DEffect" + sizeof("3DEffect") - 1), m1c_004EDA00(0)
{
    m0c = &PTR_FUN_00a80810_004EDA00;
    m20 = 0xa63a543;
    m24 = 0;
}
#pragma code_seg()

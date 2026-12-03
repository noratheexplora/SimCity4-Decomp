//@@block 00602C30
#include <string>
struct __declspec(novtable) G287_IStr { virtual void f0() = 0; };
struct G287_Str : G287_IStr, std::string {
    int rc;
    __forceinline G287_Str(const G287_Str& o) : std::string(*(const std::string*)&o, 0, std::string::npos), rc(0) {}
    virtual void f0();
};
struct G287_P { void *p; G287_P() : p(0) {} };
struct G287_C {
    virtual void f();
    G287_P a, b, c, d;
    G287_Str name;
    int y;
    char z;
    G287_C(const G287_Str& n, int q, char flag);
    bool Load();
};
#pragma code_seg(".text$00602C30")
G287_C::G287_C(const G287_Str& n, int q, char flag) : name(n), y(q), z(flag)
{
    Load();
}
#pragma code_seg()

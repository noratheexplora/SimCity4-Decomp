//@@block 00414210
#include <string>
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct __declspec(novtable) gm1252_IS_414210 { virtual void f0() = 0; };
struct gm1252_RZS_414210 : gm1252_IS_414210, std::string
{
    gm1252_RZS_414210() : rc(0) {}
    virtual ~gm1252_RZS_414210() {}
    virtual void f0();
    unsigned rc;
};
struct gm1252_C414210
{
    gm1252_RZS_414210 s0;
    int pad14[5];
    struct Sub {
        int i28;
        W_prmw<int> i2c;
        int pad30;
        int i34;
        Sub() { i28 = 0; i2c = 0; i34 = 0; }
    } sub;
    gm1252_C414210();
};
#pragma code_seg(".text$00414210")
gm1252_C414210::gm1252_C414210()
{
}
#pragma code_seg()

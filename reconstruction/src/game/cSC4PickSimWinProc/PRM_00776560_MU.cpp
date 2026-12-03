//@@block 00776560
#include <string>
extern char PTR_FUN_00a80810_00776560;
template <class T> struct W_prmw_00776560 { T v; W_prmw_00776560() {} W_prmw_00776560(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00776560 &operator=(T x) { v = x; return *this; } };
struct RZU_00776560_00776560 { virtual void q0_00776560(); int rc; RZU_00776560_00776560(); };
struct B8_00776560_00776560 { virtual void q8_00776560(); };
struct BC_00776560_00776560 { virtual void qc_00776560(); };
struct RS_00776560_00776560 {
    void *vt; std::string s; int x;
    __forceinline RS_00776560_00776560() : x(0) { vt = &PTR_FUN_00a80810_00776560; }
};
struct S_00776560_00776560 : RZU_00776560_00776560, B8_00776560_00776560, BC_00776560_00776560 {
    int f10, f14, f18_00776560;
    char b1c_00776560;
    int f20;
    char b24_00776560;
    RS_00776560_00776560 s28;
    int f3c_00776560, f40, f44_00776560, f48_00776560, f4c_00776560, f50, f54, f58;
    W_prmw_00776560<int> f5c_00776560;
    int f60;
    S_00776560_00776560(int p);
    virtual void q0_00776560();
    virtual void q8_00776560();
    virtual void qc_00776560();
};
#pragma code_seg(".text$00776560")
S_00776560_00776560::S_00776560_00776560(int p)
    : f10(0), f14(0), f18_00776560(0), b1c_00776560(1), f20(0), b24_00776560(0),
      f3c_00776560(0), f40(0), f44_00776560(0), f48_00776560(0), f4c_00776560(0), f50(0), f54(0), f58(0), f5c_00776560(p)
{
    f60 = 0;
}
#pragma code_seg()

//@@block 0060EE50
#include <hash_map>
template <class T> struct W_prmw_0060EE50_0060EE50_0060EE50 { T v; W_prmw_0060EE50_0060EE50_0060EE50() {} W_prmw_0060EE50_0060EE50_0060EE50(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0060EE50_0060EE50_0060EE50 &operator=(T x) { v = x; return *this; } };
struct __declspec(novtable) I0_0060EE50_0060EE50_0060EE50 { virtual void a0_0060EE50_0060EE50_0060EE50(); };
struct B1_0060EE50_0060EE50_0060EE50 { virtual void a1_0060EE50_0060EE50_0060EE50(); };
struct B2_0060EE50_0060EE50_0060EE50 { virtual void a2(); };
typedef std::hash_map<unsigned long, int> H;
struct Rect60_0060EE50_0060EE50_0060EE50 {
    int x1, y1, x2, y2;
    Rect60_0060EE50_0060EE50_0060EE50() : x1((int)0x80000000), y1((int)0x80000000), x2(0x7fffffff), y2(0x7fffffff) {}
};
struct R60_0060EE50_0060EE50_0060EE50 {
    int f34; W_prmw_0060EE50_0060EE50_0060EE50<char> f38; int f3c, f40, f44_0060EE50_0060EE50_0060EE50; Rect60_0060EE50_0060EE50_0060EE50 rc;
    R60_0060EE50_0060EE50_0060EE50() : f34(0), f44_0060EE50_0060EE50_0060EE50(1)
    {
        f3c = 0;
        f40 = 0;
        f38 = 0;
        if (rc.x1 > 0 || rc.y1 > 0 || rc.x2 < 0 || rc.y2 < 0)
            f38 = 2;
    }
};
struct S6c_0060EE50_0060EE50_0060EE50 { int f6c_0060EE50_0060EE50_0060EE50; char f70_0060EE50_0060EE50_0060EE50; S6c_0060EE50_0060EE50_0060EE50() : f6c_0060EE50_0060EE50_0060EE50(0), f70_0060EE50_0060EE50_0060EE50(0) {} };
struct O_0060EE50_0060EE50 : I0_0060EE50_0060EE50_0060EE50, B1_0060EE50_0060EE50_0060EE50, B2_0060EE50_0060EE50_0060EE50 {
    H s1; H s2;
    R60_0060EE50_0060EE50_0060EE50 r;
    H s3; S6c_0060EE50_0060EE50_0060EE50 s6c; H s4;
    O_0060EE50_0060EE50();
    virtual void a0_0060EE50_0060EE50_0060EE50(); virtual void a1_0060EE50_0060EE50_0060EE50(); virtual void a2();
};
#pragma code_seg(".text$0060EE50")
O_0060EE50_0060EE50::O_0060EE50_0060EE50()
{
}
#pragma code_seg()

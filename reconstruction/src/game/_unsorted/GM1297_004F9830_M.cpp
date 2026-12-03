//@@block 004F9830
#include <vector>
#include <list>
struct HM_4F9r {
    char h[4]; std::vector<void*> b; unsigned n;
    __forceinline HM_4F9r() : n(0) { Init(100); }
    void Init(int);
};
struct Curve_4F9r { Curve_4F9r(); };
struct __declspec(novtable) I0_4F9r { virtual void i0() = 0; };
struct B1_4F9r { virtual void b1(); };
struct B2_4F9r { virtual void b2(); };
struct B3_4F9r { virtual void b3(); };
struct S10_4F9r {
    int m10; int m14; int m18; int m1c; int m20; int m24; int m28;
    __forceinline S10_4F9r() : m10(0), m14(0x400), m18(0), m1c(0), m20(0), m24(0), m28(0) {}
};
struct C9r : I0_4F9r, B1_4F9r, B2_4F9r, B3_4F9r {
    S10_4F9r m10; bool m2c; int m30;
    HM_4F9r m34;
    std::list<int> m48;
    std::vector<int> m4c;
    std::vector<int> m58;
    int m64, m68, m6c;
    Curve_4F9r m70;
    C9r();
    virtual void i0(); virtual void b1(); virtual void b2(); virtual void b3();
};
#pragma code_seg(".text$004F9830")
C9r::C9r() : m2c(false), m30(0), m64(3), m68(10), m6c(30)
{
}
#pragma code_seg()




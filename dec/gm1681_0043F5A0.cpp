//@@block 0043F5A0
extern void *DAT_00b20e88;
struct __declspec(novtable) J0_43F { virtual void j0() = 0; };
struct __declspec(novtable) J1_43F { virtual void j1() = 0; };
struct __declspec(novtable) J2_43F { virtual void j2() = 0; };
struct __declspec(novtable) J3_43F { virtual void j3() = 0; };
struct B0_43F : J0_43F, J1_43F, J2_43F, J3_43F {
    B0_43F() { DAT_00b20e88 = static_cast<J0_43F *>(this); }
    virtual void j0();
    virtual void j1();
    virtual void j2();
    virtual void j3();
};
struct B1_43F {
    B1_43F() {}
    virtual void b1();
};
struct U_43F {
    U_43F();
    virtual bool QueryInterface(unsigned riid, void **pp);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual ~U_43F();
    unsigned rc;
};
struct W24_43F { int a, b; W24_43F() : a(-1), b(3) {} };
struct W30_43F { int a, b, c, d, e; W30_43F() : a(0), b(0), c(0), d(0), e(0) {} };
struct B3_43F {
    char c1c, c1d, c1e, c1f;
    int n20;


    B3_43F() : c1c(0), c1d(0), c1e(0), c1f(0), n20(0) {}
};
struct X_43F : B0_43F, B1_43F, U_43F, B3_43F {
    int n24, n28;
    char c2c, c2d;
    W30_43F w30;
    X_43F();
    virtual void j0();
    virtual void j1();
    virtual void j2();
    virtual void j3();
    virtual void b1();
    virtual bool QueryInterface(unsigned riid, void **pp);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
#pragma code_seg(".text$0043F5A0")
X_43F::X_43F() : n24(-1), n28(3), c2c(0), c2d(0)
{
}
#pragma code_seg()










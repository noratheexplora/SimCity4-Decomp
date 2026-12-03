//@@block 008061B0
struct IA_8061 { virtual void a0(); };
struct cGZPersistResource_8061 {
    cGZPersistResource_8061();
    virtual void r0();
    int x[5];
};
struct Z3_8061 {
    int a, b, c;
    Z3_8061() : a(0), b(0), c(0) {}
};
struct Z4_8061 {
    int a, b, c, d;
    Z4_8061() : a(0), b(0), c(0), d(0) {}
};
struct Z2_8061 {
    int a, b;
    Z2_8061() : a(0), b(0) {}
};
struct Z1_8061 {
    int a;
    Z1_8061() : a(0) {}
};
struct M_8061 { M_8061(); int d[9]; };
struct D_8061 : IA_8061, cGZPersistResource_8061 {
    Z3_8061 z1, z2, z3;
    Z2_8061 y2;
    Z1_8061 y1;
    M_8061 m;
    Z3_8061 z5;
    D_8061();
    virtual void a0();
    virtual void r0();
};
#pragma code_seg(".text$008061B0")
D_8061::D_8061()
{
}
#pragma code_seg()




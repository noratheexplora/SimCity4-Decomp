//@@block 006D57D0
struct B0_6D { virtual void a0(); };
struct B1_6D { virtual void b0(); };
struct B2_6D { virtual void c0(); };
struct Nd6D { Nd6D *next, *prev; };
struct LA6D { Nd6D *head; Nd6D *Alloc(int n, int z); LA6D() : head(0) { Nd6D *n = Alloc(1, 0); n->next = n; n->prev = n; head = n; } };
struct LB6D { Nd6D *head; Nd6D *Alloc(int n, int z); LB6D() : head(0) { Nd6D *n = Alloc(1, 0); n->next = n; n->prev = n; head = n; } };
struct M1_6D { M1_6D(); char d[0x10]; };
struct M2_6D { M2_6D(int); char d[0x10]; };
extern int g_6D_b0d3d8;
struct D6D : B0_6D, B1_6D, B2_6D {
    char f0c; int f10; char f14, f15;
    LA6D la; LB6D lb;
    int f20, f24, f28, f2c, f30, f34;
    M1_6D m38; M2_6D m48;
    D6D();
    virtual void a0();
    virtual void b0();
    virtual void c0();
};
#pragma code_seg(".text$006D57D0")
D6D::D6D() : f0c(0), f10(0), f14(0), f15(0),
    f20(0), f24(0), f28(0), f2c(0), f30(0), f34(g_6D_b0d3d8), m48(-1)
{
}
#pragma code_seg()








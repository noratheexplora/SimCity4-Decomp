#define V4(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
struct G370P_006D50E0 { V4(a) V4(b) virtual void v8(int *c); };
struct G370N_006D50E0 { V16(a) V16(b) V16(c) V16(d) V16(e) V4(f) V4(g) V4(h) virtual void i0(); virtual void i1(); virtual void i2(); virtual void v95(int x, int z, int *a, int *b); };
struct G370M_006D50E0 { V4(a) virtual void x0(); virtual void x1(); virtual void v6(int a, int b, int c); };
struct G370T_006D50E0 {
    char pad[0x20]; G370N_006D50E0 *n; char pad2[0x30 - 0x24]; G370M_006D50E0 *m;
    void F(G370P_006D50E0 *p);
};
#pragma code_seg(".text$006D50E0")
void G370T_006D50E0::F(G370P_006D50E0 *p)
{
    int a = -1, b = -1;
    int c[3];
    p->v8(c);
    n->v95(c[0], c[2], &a, &b);
    m->v6(a, b, 0);
}
#pragma code_seg()


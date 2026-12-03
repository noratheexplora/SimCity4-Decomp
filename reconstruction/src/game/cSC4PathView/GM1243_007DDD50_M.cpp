//@@block 007DDD50
void *__cdecl G310_new_0090CF54(unsigned n);
struct G310_A { virtual void a0(); };
struct G310_U { G310_U(); virtual void u0(); int rc; };
struct G310_N { G310_N *next, *prev; int d[15]; };
struct G310_L {
    G310_N *node;
    __forceinline G310_L() : node(0)
    {
        G310_N *n = (G310_N *)G310_new_0090CF54(0x44);
        n->next = n;
        n->prev = n;
        node = n;
    }
};
struct G310_Y { G310_N *p; int a, b, c, d; __forceinline G310_Y() : a(0), b(0), c(0), d(0) {} };
struct G310_Z : G310_A, G310_U {
    char c; float f; G310_L l; G310_Y y;
    G310_Z();
    virtual void a0(); virtual void u0();
};
#pragma code_seg(".text$007DDD50")
G310_Z::G310_Z() : c(0), f(2.0f)
{
    y.p = l.node;
}
#pragma code_seg()





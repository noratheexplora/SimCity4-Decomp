//@@block 006BFB20
struct Z { unsigned a, b; void I_005ea080(); };
struct Z2 : Z { int p3; char c0, c1, c2; };
struct C {
    Z z0; char p[0x14]; Z z1; int p2; Z2 z2;
    C *F();
};
#pragma code_seg(".text$006BFB20")
C *C::F()
{
    z0.I_005ea080();
    z0.a = 0xab1830;
    z0.b = 0xab1818;
    Z *q = &z1;
    q->I_005ea080();
    q->a = 0xa87fc0;
    q->b = 0xa87fa8;
    Z2 *r = &z2;
    r->I_005ea080();
    r->c0 = 0; r->c1 = 0; r->c2 = 0;
    r->a = 0xa88084;
    r->b = 0xa8806c;
    return this;
}
#pragma code_seg()






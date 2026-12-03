//@@block 00581490
struct R_00581490 { virtual void v0_00581490(); virtual void v1_00581490(); virtual void v2_00581490(); virtual void v3(); virtual void A4(); virtual void R5(); };
struct W { char pad[0x20]; float a, b, c, d; };
struct Q_00581490 { virtual void v0_00581490(); virtual void A1(); virtual void R2(); };
struct Fn_00581490 { float F(double, double); };
extern Fn_00581490 DAT_00b22be8_00581490;
extern Q_00581490 *DAT_00b43cf4_00581490;
struct C { char pad[0xc]; R_00581490 *p; Q_00581490 *q; char pad2[0x30 - 0x14]; float x, y; void F(R_00581490 *n); };
inline void SetQ_00581490_00581490(Q_00581490 *&s, Q_00581490 *n)
{
    Q_00581490 *o = s;
    if (n != o)
    {
        if (n) n->A1();
        s = n;
        if (o) o->R2();
    }
}
#pragma code_seg(".text$00581490")
void C::F(R_00581490 *n)
{
    R_00581490 *o = p;
    if (n != o)
    {
        if (n)
        {
            n->A4();
        }
        R_00581490 * c_137;
        c_137 = n;
        p = c_137;
        if (o != 0)
        {
            o->R5();
        }
    }
    x = DAT_00b22be8_00581490.F(((W *)p)->a, (((W *)p)->b));
    y = DAT_00b22be8_00581490.F(((W *)p)->c, ((W *)p)->d);
    if (0 == q)
    {
        SetQ_00581490_00581490(q, DAT_00b43cf4_00581490);
    }
}
#pragma code_seg()





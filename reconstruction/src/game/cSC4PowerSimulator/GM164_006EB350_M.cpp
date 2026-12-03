struct G164Rc_006EB350 { unsigned l, t, r, b; };
struct G164Q_006EB350 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual bool M30(unsigned a, unsigned b); };
struct G164P_006EB350 {
    char pad[0x2c]; G164Q_006EB350 *q;
    void Exp_006eae20(G164Rc_006EB350 *r);
    void Exp_006eafd0(G164Rc_006EB350 *r);
    void Exp_006eb230(G164Rc_006EB350 *r);
    bool Cell(unsigned a, unsigned b, unsigned c, unsigned d);
};
#pragma code_seg(".text$006EB350")
bool G164P_006EB350::Cell(unsigned a, unsigned b, unsigned c, unsigned d)
{
    G164Rc_006EB350 r;
    r.l = a; r.r = c; r.t = b; r.b = d;
    Exp_006eae20(&r);
    if (q->M30(a, b)) { Exp_006eafd0(&r); Exp_006eb230(&r); return true; }
    Exp_006eb230(&r);
    return true;
}
#pragma code_seg()

struct S3_6267D0_006267D0 { int a; void Cp(const S3_6267D0_006267D0 *o); };
struct Q_6267D0_006267D0 { int a, b, c, d; };
struct T_6267D0_006267D0 {
    int a, b, c, d; char e; char pad[3]; Q_6267D0_006267D0 q1; int f, g; Q_6267D0_006267D0 q2; int h; char i; char pad2[3]; S3_6267D0_006267D0 s;
    T_6267D0_006267D0 *Assign(const T_6267D0_006267D0 *p);
};
#pragma code_seg(".text$006267D0")
T_6267D0_006267D0 *T_6267D0_006267D0::Assign(const T_6267D0_006267D0 *p)
{
    a = p->a; b = p->b; c = p->c; d = p->d; e = p->e;
    q1 = p->q1;
    f = p->f; g = p->g;
    q2 = p->q2;
    h = p->h; i = p->i;
    s.Cp(&p->s);
    return this;
}
#pragma code_seg()


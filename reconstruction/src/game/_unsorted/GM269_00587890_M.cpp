struct G269A_00587890 { int x, y, z; void Asg_00464760(const G269A_00587890 *o); };
struct G269B_00587890 { int x, y, z; void Asg_0050BCB0(const G269B_00587890 *o); };
struct G269_00587890 {
    int a, b; char c, d; short pad; int e;
    G269A_00587890 f, g, h;
    G269B_00587890 i;
    G269A_00587890 j;
    int k, l, m, n, o, p;
    G269_00587890 &operator=(const G269_00587890 &s);
};
#pragma code_seg(".text$00587890")
G269_00587890 &G269_00587890::operator=(const G269_00587890 &s)
{
    a = s.a; b = s.b; c = s.c; d = s.d; e = s.e;
    f.Asg_00464760(&s.f);
    g.Asg_00464760(&s.g);
    h.Asg_00464760(&s.h);
    i.Asg_0050BCB0(&s.i);
    j.Asg_00464760(&s.j);
    k = s.k; l = s.l; m = s.m; n = s.n; o = s.o; p = s.p;
    return *this;
}
#pragma code_seg()

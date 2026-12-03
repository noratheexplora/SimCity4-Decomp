struct S_64F710_0064F710 { char d[12]; void A(const S_64F710_0064F710 *o); };
struct Q_64F710_0064F710 { int a, b, c; };
struct T_64F710_0064F710 {
    int a, b, c, d, e; char f, g; char pad[2]; S_64F710_0064F710 s; Q_64F710_0064F710 q;
    T_64F710_0064F710 *Op(const T_64F710_0064F710 *o);
};
#pragma code_seg(".text$0064F710")
T_64F710_0064F710 *T_64F710_0064F710::Op(const T_64F710_0064F710 *o)
{
    a = o->a; b = o->b; c = o->c; d = o->d; e = o->e;
    f = o->f; g = o->g;
    s.A(&o->s);
    q = o->q;
    return this;
}
#pragma code_seg()


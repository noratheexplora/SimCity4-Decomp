//@@block 005BAD50
struct P5BA_005BAD50 { int x, y; P5BA_005BAD50 &operator=(const P5BA_005BAD50 &o) { x = o.x; y = o.y; return *this; } };
struct G45T_005BAD50 { int a, b; P5BA_005BAD50 p[2]; int c, d; G45T_005BAD50 &Assign(const G45T_005BAD50 &o); };
#pragma code_seg(".text$005BAD50")
G45T_005BAD50 &G45T_005BAD50::Assign(const G45T_005BAD50 &o)
{
    a = o.a;
    b = o.b;
    P5BA_005BAD50 *dp = p;
    const P5BA_005BAD50 *sp = o.p;
    int n = 2;
    do {
        *dp = *sp;
        ++dp;
        ++sp;
    } while (--n);
    c = o.c;
    d = o.d;
    return *this;
}
#pragma code_seg()

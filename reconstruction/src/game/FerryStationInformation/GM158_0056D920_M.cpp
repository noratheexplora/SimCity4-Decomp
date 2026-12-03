struct G158O_0056D920 { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct G158M_0056D920 { void Sub461210(const G158M_0056D920 *src); char x[12]; };
struct G158_0056D920 {
    G158O_0056D920 *p;
    G158M_0056D920 m;
    int f10, f14, f18, f1c, f20, f24;
    char c28;
    int f2c;
    char c30, c31;
    G158_0056D920 &operator=(const G158_0056D920 &o);
};
#pragma code_seg(".text$0056D920")
G158_0056D920 &G158_0056D920::operator=(const G158_0056D920 &o)
{
    if (&o != this) {
        G158O_0056D920 *n = o.p;
        G158O_0056D920 *old = p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
    m.Sub461210(&o.m);
    f10 = o.f10; f14 = o.f14; f18 = o.f18; f1c = o.f1c; f20 = o.f20; f24 = o.f24;
    c28 = o.c28; f2c = o.f2c; c30 = o.c30; c31 = o.c31;
    return *this;
}
#pragma code_seg()

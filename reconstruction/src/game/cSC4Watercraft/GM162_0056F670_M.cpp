void __cdecl G162Del_0090cf63(void *p);
struct G162Rc_0056F670 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct G162F_0056F670 {
    G162Rc_0056F670 *rc; void *buf; char rest[0x2c];
    G162F_0056F670(const G162F_0056F670 &o);
    G162F_0056F670 &Assign_0056d920(const G162F_0056F670 &o);
    ~G162F_0056F670() { if (buf) G162Del_0090cf63(buf); if (rc) rc->Release(); }
};
struct G162W_0056F670 {
    char pad[0x1e4]; G162F_0056F670 a; G162F_0056F670 b;
    char pad1[0x2b0 - 0x1e4 - 0x68]; bool f2b0;
    void Init_0056f3f0(G162F_0056F670 r);
    void F(G162F_0056F670 x, G162F_0056F670 y, bool go);
};
#pragma code_seg(".text$0056F670")
void G162W_0056F670::F(G162F_0056F670 x, G162F_0056F670 y, bool go)
{
    a.Assign_0056d920(x);
    b.Assign_0056d920(y);
    if (go) {
        Init_0056f3f0(a);
        f2b0 = true;
    }
}
#pragma code_seg()

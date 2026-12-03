struct G176_I_0079A8A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual int Id(); };
struct G176_O_0079A8A0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void Scroll(unsigned i);
    char pad4[0xb0 - 4];
    int b0; int b4; int b8; char padc[0xdc - 0xbc];
    G176_I_0079A8A0 **ib; G176_I_0079A8A0 **ie; char pade4[0xec - 0xe4]; unsigned ec;
    char pad_f0[0xfc - 0xf0]; int fc; int f100;
    bool F(int id);
};
#pragma code_seg(".text$0079A8A0")
bool G176_O_0079A8A0::F(int id)
{
    int n = (b8 - b0 + f100) / (fc + f100);
    unsigned i = 0;
    G176_I_0079A8A0 **p = ib;
    G176_I_0079A8A0 **e = ie;
    for (; p != e; ++p, ++i)
        if ((*p)->Id() == id) {
            if (i < ec) Scroll(i);
            else if (i >= ec + n) Scroll(i - n + 1);
            return true;
        }
    return false;
}
#pragma code_seg()

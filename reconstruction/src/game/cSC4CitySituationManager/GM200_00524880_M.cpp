struct G200X_00524880 { virtual void v0(); virtual void AddRef(); virtual void Release();
    G200X_00524880 *Ctor_00915E8E(unsigned p); void Dtor_00915EB5(); char pad[0x14 - 4]; };
struct G200L_00524880 { char b[0x14]; G200X_00524880 *Ctor_00915E8E(unsigned p); void Dtor_00915EB5(); };
struct G200V_00524880 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void Get(char *out); };
struct G200S_00524880 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual G200V_00524880 *At(int i); };
struct G200T_00524880 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Set(int i, G200X_00524880 *x); };
#define D8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
struct G200O_00524880 {
    D8(a) D8(b) D8(c) virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3(); virtual void h4();
    virtual void v29(int v);
    virtual unsigned char v30();
};
struct G200R_00524880 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual unsigned Id(void *p);
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual G200O_00524880 *Find(unsigned id);
};
struct G200_00524880 {
    static bool sShowCSI(void *p1, G200S_00524880 *p2, G200T_00524880 *p3, G200R_00524880 *p4);
};
#pragma code_seg(".text$00524880")
bool G200_00524880::sShowCSI(void *p1, G200S_00524880 *p2, G200T_00524880 *p3, G200R_00524880 *p4)
{
    G200O_00524880 *o = p4->Find(p4->Id(p1));
    int r;
    *(char *)&r = 1;
    if (o) {
        int v;
        *(char *)&v = 1;
        p2->At(0)->Get((char *)&v);
        *(char *)&r = o->v30();
        o->v29(v);
    }
    G200L_00524880 x;
    p3->Set(1, x.Ctor_00915E8E(r));
    x.Dtor_00915EB5();
    return true;
}
#pragma code_seg()

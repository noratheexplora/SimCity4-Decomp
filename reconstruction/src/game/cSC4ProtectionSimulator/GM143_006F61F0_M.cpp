struct G143A_006F61F0 { int f[5]; int a14; int a18; int a1c; int a20; int pad[2]; };
struct G143B_006F61F0 { int f[6]; };
struct G143Q_006F61F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual char Query(int a, G143A_006F61F0 *out);
};
extern G143Q_006F61F0 *DAT_00b43d04;
struct G143_006F61F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11();
    virtual void Get(int a, G143B_006F61F0 *out);
    void Use(int a, int b, int c);
    void F(int p1, int p2);
};
#pragma code_seg(".text$006F61F0")
void G143_006F61F0::F(int p1, int p2)
{
    if (DAT_00b43d04) {
        G143A_006F61F0 A;
        if (DAT_00b43d04->Query(p1, &A) == 1) {
            G143B_006F61F0 B;
            Get(A.a20, &B);
            Use(A.a14, A.a1c, B.f[2]);
        }
    }
}
#pragma code_seg()

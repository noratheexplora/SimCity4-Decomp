struct G107A_0080C240 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void Get(unsigned *p, unsigned *q); };
struct G107B_0080C240 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual int Cnt(int k); };
struct G107_0080C240 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void Init();
    char pad[0xa0 - 4];
    G107A_0080C240 *a;
    G107B_0080C240 *b;
    bool Extra();
    int CheckConditions();
};
#pragma code_seg(".text$0080C240")
int G107_0080C240::CheckConditions() {
    if (!a || !b) Init();
    unsigned y = 0, x = 0;
    a->Get(&y, &x);
    if (x > 0 && b->Cnt(3) > 0 && Extra()) return 1;
    return 0;
}
#pragma code_seg()

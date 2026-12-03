struct GA_0080C1D0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void Get(unsigned *p, unsigned *q); };
struct C_0080C1D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void Init();
    char pad1[0x80 - 4];
    char pad2[0xa0 - 0x80];
    GA_0080C1D0 *a;
    int F();
};
#pragma code_seg(".text$0080C1D0")
int C_0080C1D0::F()
{
    if (!a) Init();
    unsigned y = 0, x = 0;
    a->Get(&y, &x);
    return (int)((float)x * *(float *)((char *)this + 0x88) + (double)*(__int64 *)((char *)this + 0x80));
}
#pragma code_seg()


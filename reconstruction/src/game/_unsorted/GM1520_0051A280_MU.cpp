//@@block 0051A280
extern "C" void __cdecl Free_0090cf63_0051A280(void *);
struct Tag_A280_0051A280 { Tag_A280_0051A280() {} };
struct L_A280_0051A280 { int a, b; };
void __cdecl Destroy_006f1ea0_0051A280(L_A280_0051A280 *, L_A280_0051A280 *, const Tag_A280_0051A280 &);
struct HT_A280_0051A280
{
    int hash;
    void **b_start, **b_finish, **b_eos;
    int n;
    void clear();
    ~HT_A280_0051A280()
    {
        clear();
        if (b_start)
            Free_0090cf63_0051A280(b_start);
    }
};
struct Vec_A280_0051A280
{
    L_A280_0051A280 *start, *finish, *eos;
    ~Vec_A280_0051A280()
    {
        Destroy_006f1ea0_0051A280(start, finish, Tag_A280_0051A280());
        if (start)
            Free_0090cf63_0051A280(start);
    }
};
struct I0_A280_0051A280 { virtual void f0_0051A280(); };
struct I1_A280_0051A280 { virtual void f1(); };
struct I2_A280_0051A280 { virtual void f2(); };
struct I3_A280_0051A280 { virtual void f3_0051A280(); };
struct X_A280_0051A280 : I0_A280_0051A280, I1_A280_0051A280, I2_A280_0051A280, I3_A280_0051A280
{
    int m10, m14, m18;
    Vec_A280_0051A280 v;
    char pad[0x58 - 0x28];
    HT_A280_0051A280 h1;
    HT_A280_0051A280 h2;
    virtual void f0_0051A280();
    virtual void f1();
    virtual void f2();
    virtual void f3_0051A280();
    ~X_A280_0051A280();
};
#pragma code_seg(".text$0051A280")
X_A280_0051A280::~X_A280_0051A280()
{
}
#pragma code_seg()




//@@block 00512780
extern "C" void __cdecl Free_0090cf63_00512780_00512780(void *);
struct Tag_00512780_00512780 { Tag_00512780_00512780() {} };
struct L_00512780_00512780 { int a, b; };
void __cdecl Destroy_00510650_00512780_00512780(L_00512780_00512780 *, L_00512780_00512780 *, const Tag_00512780_00512780 &);
struct HTA_00512780_00512780
{
    int hash;
    void **b_start, **b_finish, **b_eos;
    int n;
    void clear();
    ~HTA_00512780_00512780()
    {
        clear();
        if (b_start)
            Free_0090cf63_00512780_00512780(b_start);
    }
};
struct HTB_00512780_00512780
{
    int hash;
    void **b_start, **b_finish, **b_eos;
    int n;
    void clear();
    ~HTB_00512780_00512780()
    {
        clear();
        if (b_start)
            Free_0090cf63_00512780_00512780(b_start);
    }
};
struct Vec_00512780_00512780
{
    L_00512780_00512780 *start, *finish, *eos;
    ~Vec_00512780_00512780()
    {
        Destroy_00510650_00512780_00512780(start, finish, Tag_00512780_00512780());
        if (start)
            Free_0090cf63_00512780_00512780(start);
    }
};
struct NodeB_00512780_00512780 { int color; NodeB_00512780_00512780 *parent; NodeB_00512780_00512780 *left; NodeB_00512780_00512780 *right; };
struct Map_00512780_00512780
{
    NodeB_00512780_00512780 *header; unsigned count;
    void Erase(NodeB_00512780_00512780 *x);
    ~Map_00512780_00512780()
    {
        if (count != 0) {
            Erase(header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
        if (header)
            Free_0090cf63_00512780_00512780(header);
    }
};
struct Lst_00512780_00512780 { void *node; ~Lst_00512780_00512780(); };
struct I0_00512780_00512780 { virtual void f0_00512780_00512780(); };
struct I1_00512780_00512780 { virtual void f1_00512780_00512780(); };
struct I2_00512780_00512780 { virtual void f2_00512780_00512780(); };
struct I3_00512780_00512780 { virtual void f3_00512780_00512780(); };
struct X_00512780_00512780 : I0_00512780_00512780, I1_00512780_00512780, I2_00512780_00512780, I3_00512780_00512780
{
    char pad10[0x44 - 0x10];
    Lst_00512780_00512780 l;
    char pad48[0xa18 - 0x48];
    Vec_00512780_00512780 v;
    Map_00512780_00512780 m;
    char pada2c[0xa50 - 0xa2c];
    HTA_00512780_00512780 h1;
    HTB_00512780_00512780 h2;
    virtual void f0_00512780_00512780();
    virtual void f1_00512780_00512780();
    virtual void f2_00512780_00512780();
    virtual void f3_00512780_00512780();
    ~X_00512780_00512780();
};
#pragma code_seg(".text$00512780")
X_00512780_00512780::~X_00512780_00512780()
{
}
#pragma code_seg()


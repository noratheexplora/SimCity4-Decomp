#define D1(x) virtual void x();
#define D4(x) D1(x##a) D1(x##b) D1(x##c) D1(x##d)
#define D16(x) D4(x##a) D4(x##b) D4(x##c) D4(x##d)
#define D32(x) D16(x##a) D16(x##b)
struct G_6AA610_006AA610 { D32(a) D16(b) D1(c) D1(d) D1(e) virtual bool M(int, int, int *); };
extern G_6AA610_006AA610 *DAT_00b43d64;
extern int DAT_00b49030;
struct Sub_6AA610_006AA610 { void *head; void *Find_6a9d10(int *key); };
struct T_6AA610_006AA610 {
    char p[0x58]; Sub_6AA610_006AA610 sub;
    int *F(int a, int b);
};
#pragma code_seg(".text$006AA610")
int *T_6AA610_006AA610::F(int a, int b)
{
    int key[2];
    key[0] = a; key[1] = b;
    void *r = sub.Find_6a9d10(key);
    unsigned ne = (r != sub.head);
    if (ne > 0)
    {
        int o[8];
        o[7] = 0;
        if (DAT_00b43d64->M(a, b, o))
            return &o[7];
    }
    return &DAT_00b49030;
}
#pragma code_seg()


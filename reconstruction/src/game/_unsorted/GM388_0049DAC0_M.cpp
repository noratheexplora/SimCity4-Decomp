#define D1(p) virtual void p();
#define D2(p) D1(p##a) D1(p##b)
#define D4(p) D2(p##a) D2(p##b)
#define D8(p) D4(p##a) D4(p##b)
struct S388i_0049DAC0 {
    D8(a) D4(b) D2(c) D1(d)
    virtual void V15(int a, int b, int *pb, int *pa);
    void F(int a, int b, unsigned char *oa, unsigned char *ob);
};
#pragma code_seg(".text$0049DAC0")
void S388i_0049DAC0::F(int a, int b, unsigned char *oa, unsigned char *ob)
{
    V15(a, b, &b, &a);
    *oa = (unsigned char)b;
    *ob = (unsigned char)a;
}
#pragma code_seg()


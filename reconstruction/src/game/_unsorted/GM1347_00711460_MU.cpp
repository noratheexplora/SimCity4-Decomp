//@@block 00711460
struct Nd_711460_00711460 { Nd_711460_00711460 *next; unsigned k; int v; };
extern int DAT_00ab31d0_00711460;
struct It_711460_00711460 { Nd_711460_00711460 *c; It_711460_00711460(Nd_711460_00711460 *n) : c(n) {} };
struct T_711460_00711460 {
    char pad[0x17c];
    Nd_711460_00711460 **bb; Nd_711460_00711460 **be;
    static It_711460_00711460 Look_00711460(Nd_711460_00711460 *f, unsigned key) { Nd_711460_00711460 *q = f; for (; q; q = q->next) if (q->k == key) break; return It_711460_00711460(q); }
    int *Get(unsigned char a, unsigned char b, unsigned char c, char d);
};
#pragma code_seg(".text$00711460")
int *T_711460_00711460::Get(unsigned char a, unsigned char b, unsigned char c, char d)
{
    bool f = d != 0;
    unsigned key = (((((unsigned)f << 8) | c) << 8) | a) << 8 | b;
    Nd_711460_00711460 ** c_182 = *(Nd_711460_00711460 ** volatile*)&bb;
    unsigned n = be - c_182;
    unsigned idx = key % n;
    {
        It_711460_00711460 it = Look_00711460(bb[idx], key);
        if (!it.c)
        {
            return &DAT_00ab31d0_00711460;
        }
        return &it.c->v;
    }
}
#pragma code_seg()










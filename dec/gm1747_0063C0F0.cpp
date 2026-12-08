//@@block 0063C0F0
#pragma intrinsic(memcmp)
extern "C" int __cdecl memcmp(const void *, const void *, unsigned);
struct G390S_0063C0F0 { char *b, *e; int _pad_prm[1]; };
struct G390Bs_0063C0F0 { int pad; G390S_0063C0F0 s; };
struct G390Nd_0063C0F0;
struct G390Nx_0063C0F0 { G390Nd_0063C0F0 *next; };
struct G390Nd_0063C0F0 : G390Nx_0063C0F0, G390Bs_0063C0F0 {};
struct G390H_0063C0F0 {
    int pad; G390Nd_0063C0F0 **bb, **be;
    G390Nd_0063C0F0 *Find(const G390Bs_0063C0F0 *key);
};
#pragma code_seg(".text$0063C0F0")
G390Nd_0063C0F0 *G390H_0063C0F0::Find(const G390Bs_0063C0F0 *key)
{
    unsigned h = 0;
    G390Nd_0063C0F0 *p = (*(G390Nd_0063C0F0 ** volatile*)&bb)[h % (be - bb)];
    while (p)
    {
        G390Bs_0063C0F0 *q = p;
        {
            G390S_0063C0F0 *s = q ? &q->s : 0;
            {
                {
                    {
                        const void * a_2 = key->s.b;
                        unsigned l1 = s->e - s->b;
                        key = (const G390Bs_0063C0F0 *)(s->b);
                        if (!(l1 != (key->s.e - a_2) || memcmp(key, a_2, l1) != 0))
                        {
                            return p;
                        }
                    }
                    const void * a_37 = s->b;
                    p = p->next;
                }
            }
        }
    }
    return p;
}
#pragma code_seg()

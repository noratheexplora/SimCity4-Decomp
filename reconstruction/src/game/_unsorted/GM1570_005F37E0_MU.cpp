//@@block 005F37E0
void * __cdecl G284Alloc_0090CF54_005F37E0(unsigned int n);
struct G243_I_005F37E0_005F37E0 { int a, b, c, d; };
G243_I_005F37E0_005F37E0 * __cdecl G243_Copy_5f36f0_005F37E0(G243_I_005F37E0_005F37E0 *f, G243_I_005F37E0_005F37E0 *l, G243_I_005F37E0_005F37E0 *d, const bool *t);
struct G243_E_005F37E0_005F37E0 { G243_I_005F37E0_005F37E0 *b; G243_I_005F37E0_005F37E0 *e; G243_I_005F37E0_005F37E0 *cap; };
#pragma code_seg(".text$005F37E0")
G243_E_005F37E0_005F37E0 * __cdecl G243_Fill_5f37e0_005F37E0(G243_E_005F37E0_005F37E0 *d, unsigned int n, const G243_E_005F37E0_005F37E0 *v, const bool *)
{
    G243_E_005F37E0_005F37E0 *cur = d;
    if (n > 0)
    {
        unsigned int i = n;
        do
        {
            if (cur)
            {
                unsigned int c = v->e - v->b;
                cur->b = 0;
                cur->e = 0;
                cur->cap = 0;
                G243_I_005F37E0_005F37E0 *p = c ? (G243_I_005F37E0_005F37E0 *)G284Alloc_0090CF54_005F37E0(c * sizeof(G243_I_005F37E0_005F37E0)) : 0;
                cur->b = p;
                cur->e = p;
                cur->cap = p + c;
                cur->e = G243_Copy_5f36f0_005F37E0(v->b, v->e, p, (const bool *)&i);
            }
            ++cur;
        }
        while (--i != 0);
    }
    return cur;
}
#pragma code_seg()



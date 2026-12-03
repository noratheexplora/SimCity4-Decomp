void __cdecl FUN_0090cf63(void *p);
struct V6F28F0_006F28F0 { void D(); };
struct N6F28F0_006F28F0 { N6F28F0_006F28F0 *next; unsigned key; V6F28F0_006F28F0 v; };
struct H6F28F0_006F28F0 {
    int pad; N6F28F0_006F28F0 **b; N6F28F0_006F28F0 **e; int pad2; int count;
    void Erase(N6F28F0_006F28F0 **pn);
};
#pragma code_seg(".text$006F28F0")
void H6F28F0_006F28F0::Erase(N6F28F0_006F28F0 **pn)
{
    N6F28F0_006F28F0 *p = *pn;
    if (p)
    {
        N6F28F0_006F28F0 ** c_288 = *(N6F28F0_006F28F0 ** volatile*)&b;
        unsigned n = p->key % (unsigned)(e - c_288);
        N6F28F0_006F28F0 *cur = b[n];
        if (cur == p)
        {
            b[n] = cur->next;
            cur->v.D();
            N6F28F0_006F28F0 * c_287 = cur;
            FUN_0090cf63(c_287);
            --count;
        }
        else
        {
            N6F28F0_006F28F0 *next = cur->next;
            while (next)
            {
                if (next == p)
                {
                    cur->next = next->next;
                    next->v.D();
                    FUN_0090cf63(next);
                    --count;
                    break;
                }
                else
                {
                    cur = next;
                    next = cur->next;
                }
            }
        }
    }
}
#pragma code_seg()

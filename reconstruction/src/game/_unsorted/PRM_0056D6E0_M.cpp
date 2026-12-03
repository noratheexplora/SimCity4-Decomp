struct O_0056D6E0 { virtual void v0(); virtual void v1(); virtual void v2(); };
struct N_0056D6E0 { N_0056D6E0 *next; O_0056D6E0 *a; O_0056D6E0 *b; };
void FUN_0090cf63(void *p);
struct V_0056D6E0 { N_0056D6E0 **b, **e; unsigned size() const { return (unsigned)(e - b); } N_0056D6E0 *&operator[](unsigned i) { return b[i]; } };
struct H_0056D6E0 { char pad[4]; V_0056D6E0 bk; char pad2[4]; int count; void F0056C910(N_0056D6E0 *n); void Erase(N_0056D6E0 **pn); };
#pragma code_seg(".text$0056D6E0")
void H_0056D6E0::Erase(N_0056D6E0 **pn)
{
    N_0056D6E0 *p = *pn;
    if (p)
    {
        unsigned k = (unsigned)p->a % bk.size();
        N_0056D6E0 *cur = bk[k];
        if (cur == p)
        {
            bk[k] = cur->next;
            O_0056D6E0 *t = cur->b;
            if (t)
            {
                t->v2();
            }
            O_0056D6E0 * c_40 = *(O_0056D6E0 * volatile*)&(cur->a);
            if (c_40)
            {
                c_40->v2();
            }
            FUN_0090cf63(cur);
            --count;
        }
        else
        {
            N_0056D6E0 *next = cur->next;
            while (next)
            {
                if (next == p)
                {
                    cur->next = next->next;
                    F0056C910(next);
                    --count;
                    break;
                }
                cur = next;
                next = cur->next;
            }
        }
    }
}
#pragma code_seg()

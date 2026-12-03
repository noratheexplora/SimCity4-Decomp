//@@block 005845D0
struct N369n { N369n *next; unsigned key; void *data; };
void __cdecl F369n_90CF63(void *);
struct T369n { int pad0; N369n **b; N369n **e; int padc; unsigned count; void Erase(N369n **pn); };
#pragma code_seg(".text$005845D0")
void T369n::Erase(N369n **pn)
{
    N369n *n = *pn;
    if (n)
    {
        N369n ** c_89 = *(N369n ** volatile*)&b;
        unsigned i = n->key % (unsigned)(e - c_89);
        N369n *cur = b[i];
        N369n * c_117 = n;
        if (cur == c_117)
        {
            b[i] = cur->next;
            if (cur->data)
            {
                F369n_90CF63(cur->data);
            }
            F369n_90CF63(cur);
            count--;
        }
        else
        {
            N369n *nx;
            nx = cur->next;
            while (nx)
            {
                if (nx == n)
                {
                    cur->next = nx->next;
                    if (nx->data)
                    {
                        F369n_90CF63(nx->data);
                    }
                    F369n_90CF63(nx);
                    count--;
                    return;
                }
                cur = nx;
                nx = nx->next;
            }
        }
    }
}
#pragma code_seg()






//@@block 004B3580
struct N; struct T { int p; N **b; N **e; };
struct O { virtual void v0(); virtual void v1(); virtual void v2(); };
struct N { N *next; unsigned key; O **pb; O **pe; };
struct It { N *cur; T *t; };
struct H { void Begin_004B0390(It *); void Fin_00584660(); };
#define ADV(n, key) { N *nx = (n)->next; if (nx) (n) = nx; else { unsigned i = (key) % (unsigned)(t->e - t->b); (n) = 0; unsigned cnt = (int)((char*)t->e - (char*)t->b) >> 2; do { i++; if (i >= cnt) break; (n) = t->b[i]; } while (!(n)); } }
struct S { char pad[0xa70]; H h; void F(); };
#pragma code_seg(".text$004B3580")
void S::F()
{
    It it;
    h.Begin_004B0390(&it);
    {
        N *n = it.cur;
        T *t = it.t;
        if (n)
        {
            do
            {
                {
                    O **p = n->pb;
                    if (p != n->pe)
                    {
                        O ** c_178 = n->pe;
                        do
                        {
                            (*p)->v2();
                            p++;
                        }
                        while (p != n->pe);
                    }
                }
                ADV(n, n->key)
            }
            while (n > 0);
        }
    }
    h.Fin_00584660();
}
#pragma code_seg()



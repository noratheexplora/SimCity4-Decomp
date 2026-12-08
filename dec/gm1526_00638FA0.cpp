//@@block 00638FA0
struct N638 { N638* next; unsigned val; };
struct T638 { long h; N638** b; N638** e; };
struct It638 { N638* n; T638* t; };
struct Pr638 { It638 it; bool ok; int _pad_prm[23]; };
struct Tag638 { int d; };
unsigned __cdecl Dist638(It638* a, It638* b, It638* c);
struct HS638 {
    char pad[0xd]; unsigned num;
    void Resize(unsigned n);
    Pr638* InsNoResize(Pr638* r, const unsigned* v);
    void InsertRange(It638 f, It638 l, Tag638 tag);
};
#pragma code_seg(".text$00638FA0")
void HS638::InsertRange(It638 f, It638 l, Tag638 tag)
{
    unsigned n = Dist638(&f, &l, &f);
    Resize(num + n);
    if (n > 0)
    {
        N638* cur = f.n;
        T638* t = f.t;
        do
        {
            Pr638 r;
            InsNoResize(&r, &cur->val);
            {
                N638* nx = cur->next;
                cur = nx;
                if (!nx)
                {
                    N638** c_30 = *(N638** volatile*)&t->e;
                    unsigned bk = cur->val % (unsigned)(c_30 - t->b);
                    {
                        do
                        {
                            if (++bk >= ((*(N638** volatile*)&c_30) - t->b))
                            {
                                break;
                            }
                            nx = (*(N638** volatile*)&t->b)[bk];
                        }
                        while (!nx);
                    }
                }
            }
        }
        while (--n);
    }
}
#pragma code_seg()





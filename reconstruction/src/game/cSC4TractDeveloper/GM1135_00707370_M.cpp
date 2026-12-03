//@@block 00707370
struct VecU_707 { unsigned int* b; unsigned int* e; unsigned int* c; };
extern VecU_707 DAT_00b4afcc;
void* FUN_0090cf54(unsigned int);
void FUN_0090cf63(void*);
void* FUN_009eeb70(void*, const void*, unsigned int);
__forceinline const unsigned int& Max_707(const unsigned int& a, const unsigned int& b) { return a < b ? b : a; }
__forceinline unsigned int* Copy_707(unsigned int* f, unsigned int* l, unsigned int* d)
{
    if (l == f) return d;
    unsigned int n = (char*)l - (char*)f;
    return (unsigned int*)((char*)FUN_009eeb70(d, f, n) + n);
}
#pragma code_seg(".text$00707370")
void FUN_00707370(VecU_707* s)
{
    while (s->b != s->e)
    {
        unsigned int x = *(s->e - 1);
        --s->e;
        VecU_707& g = DAT_00b4afcc;
        if (g.e != g.c)
        {
            if (g.e)
            {
                *g.e = x;
            }
            ++g.e;
        }
        else
        {
            unsigned int* pos = g.e;
            unsigned int one = 1;
            unsigned int old;
            old = g.e - g.b;
            {
                unsigned int len = old + Max_707(old, one);
                unsigned int* ns = len ? (unsigned int*)FUN_0090cf54(len * 4) : 0;
                unsigned int* nf = Copy_707(g.b, pos, ns);
                *nf = x;
                unsigned int* ne = nf + 1;
                if (g.b)
                {
                    FUN_0090cf63(g.b);
                }
                g.b = ns;
                g.e = ne;
                g.c = ns + len;
            }
        }
    }
}
#pragma code_seg()




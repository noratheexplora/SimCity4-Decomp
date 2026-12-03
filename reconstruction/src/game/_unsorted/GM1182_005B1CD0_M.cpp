//@@block 005B1CD0
struct El5 { int a, b, c, d; };
struct VV5 { void *a, *b, *c; int d; };
void *__cdecl FUN_0090cf54(int);
void __cdecl FUN_0090cf63(void *);
struct T5b {
    El5 *first, *last;
    unsigned char Erase_005b1790(El5 *f, El5 *l);
    void Fill_005b1530(El5 *pos, unsigned n, VV5 *v);
    void F(unsigned n);
};
#pragma code_seg(".text$005B1CD0")
void T5b::F(unsigned n)
{
    unsigned char *p = (unsigned char *)FUN_0090cf54(8);
    *p = 0;
    VV5 v;
    v.a = p;
    v.b = p;
    v.c = p + 8;
    v.d = 0;
    if (n < (unsigned)(last - first))
    {
        Erase_005b1790(first + n, last);
    }
    else
    {
        Fill_005b1530(last, n - (last - first), &v);
    }
    FUN_0090cf63(p);
}
#pragma code_seg()





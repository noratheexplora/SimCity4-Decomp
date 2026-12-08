//@@block 005C87A0
void *__cdecl FUN_0090cf54(unsigned n);
void __cdecl FUN_0090cf63(void *p);
struct L1 { void *vt; char *a; char *b; char *c; int rc; };
struct S1 { void M(unsigned n, L1 *l); void F(unsigned n); };
#pragma code_seg(".text$005C87A0")
void S1::F(unsigned n)
{
    char *p = (char *)FUN_0090cf54(8);
    char *e8 = p + 8;
    *p = 0;
    L1 l;
    char * c_77;
    c_77 = e8;
    l.c = c_77;
    l.a = p;
    l.vt = (void *)0xa80810;
    l.b = p;
    l.rc = 0;
    M(n, &l);
    if (l.a)
    {
        FUN_0090cf63(l.a);
    }
}
#pragma code_seg()




void *__cdecl FUN_0090cf54(unsigned n);
void __cdecl FUN_0090cf63(void *p);
struct L3 { int x; int y; char *a; char *b; char *c; };
struct S3 { void M(unsigned n, L3 *l); void F(unsigned n); };
#pragma code_seg(".text$005BE1E0")
void S3::F(unsigned n)
{
    L3 l;
    l.y = 0;
    char * c_6 = l.a;
    char *p = (char *)FUN_0090cf54(8);
    *p = 0;
    l.a = 0;
    l.c = (p + 8);
    l.a = p;
    l.b = p;
    L3 * a_47 = &l;
    M(n, a_47);
    char * c_80 = l.a;
    if (c_80)
    {
        FUN_0090cf63(c_80);
    }
}
#pragma code_seg()


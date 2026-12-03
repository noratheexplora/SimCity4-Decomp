void *__cdecl FUN_0090cf54_0076D370(unsigned n);
void __cdecl FUN_0090cf63_0076D370(void *p);
struct L4_0076D370 { char pad[0x18]; void *vt; char *a; char *b; char *c; int rc; int x; };
struct S4 { void M(unsigned n, L4_0076D370 *l); void F(unsigned n); };
#pragma code_seg(".text$0076D370")
void S4::F(unsigned n)
{
    char *p = (char *)FUN_0090cf54_0076D370(8);
    {
        L4_0076D370 l;
        l.a = p;
        l.b = p;
        l.c = p + 8;
        *p = 0;
        l.vt = (void *)0xa80810;
        l.rc = 0;
        M(n, &l);
        if (l.a)
        {
            FUN_0090cf63_0076D370(l.a);
        }
    }
}
#pragma code_seg()

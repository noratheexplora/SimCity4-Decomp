void *__cdecl FUN_0090cf54_005C87A0_005C87A0(unsigned n);
void __cdecl FUN_0090cf63_005C87A0_005C87A0(void *p);
struct L4_005C87A0_005C87A0 { void *vt; char *a; char *b; char *c; int rc; };
struct S4_5C87A0_005C87A0 { void M(unsigned n, L4_005C87A0_005C87A0 *l); void F(unsigned n); };
#pragma code_seg(".text$005C87A0")
void S4_5C87A0_005C87A0::F(unsigned n)
{
    char *p = (char *)FUN_0090cf54_005C87A0_005C87A0(8);
    {
        L4_005C87A0_005C87A0 l;
        l.a = p;
        l.b = p;
        l.c = p + 8;
        *p = 0;
        l.vt = (void *)0xa80810;
        l.rc = 0;
        M(n, &l);
        if (l.a)
        {
            FUN_0090cf63_005C87A0_005C87A0(l.a);
        }
    }
}
#pragma code_seg()
// submitted: c1-a; model opus

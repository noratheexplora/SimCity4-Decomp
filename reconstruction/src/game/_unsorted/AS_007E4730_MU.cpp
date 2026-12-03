void __cdecl Del_0090cf63_007E4730(void *p);
struct Vec8_007E4730 { int *b, *e, *c; };
void __cdecl FUN_0067a660_007E4730(Vec8_007E4730 *v, char **a, int n);
int __cdecl FUN_0067bc70_007E4730(void *p);
struct Sub8_007E4730 { void Fn_00424380(void *p); };
struct Obj8_007E4730 {
    char pad[0xc4];
    int c4;
    char c8;
    char p2[7];
    int d0, d4;
    char p3[8];
    Sub8_007E4730 e0;
};
#pragma code_seg(".text$007E4730")
void __stdcall FUN_007e4730_007E4730(char **a, Obj8_007E4730 *o)
{
    Vec8_007E4730 v;
    v.b = 0;
    v.e = 0;
    v.c = 0;
    FUN_0067a660_007E4730(&v, a, 2);
    if (o->d0 != o->d4 && !o->c8)
    {
        char * ne1 = *a;
        int r = FUN_0067bc70_007E4730(ne1 + v.b[0] * 20);
        void *q = *a + v.b[1] * 20;
        if (r == o->c4)
        {
            o->c8 = 1;
            o->e0.Fn_00424380(q);
        }
        if (v.b)
        {
            Del_0090cf63_007E4730(v.b);
        }
        return;
    }
    if (v.b)
    {
        Del_0090cf63_007E4730(v.b);
    }
}
#pragma code_seg()

//@@block 0059DCF0
#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
struct SK2 { V4(a) V4(b) V1(c0) virtual void s(int, int *); };
struct Vc2 { char *a, *b, *c; void Range(const char *, const char *, void *); void Assign(char *, char *, void *); };
struct Lc2 { int p0; Vc2 tmp; int p1; };
void __cdecl Del2(void *p);
extern char DAT_00a80bf0[];
#pragma code_seg(".text$0059DCF0")
void __stdcall F59DCF0(char *t)
{
    char *ss = *(char * volatile *)&t;
    SK2 *sk = *(SK2 **)(ss + 0x90);
    if (sk)
    {
        sk->s(*(int *)(ss + 0x2fc), (int *)(ss + 0x30c));
    }
    Lc2 L;
    Vc2 &tmp = L.tmp;
    tmp.a = 0;
    tmp.b = 0;
    tmp.c = 0;
    tmp.Range(DAT_00a80bf0, DAT_00a80bf0, &t);
    Vc2 *v = (Vc2 *)(ss + 0x2fc);
    char * c_115 = *(char * volatile*)&tmp.a;
    char *p = c_115;
    if (&tmp != v)
    {
        v->Assign(p, tmp.b, &t);
    }
    if (p)
    {
        Del2(p);
    }
}
#pragma code_seg()

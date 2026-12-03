//@@block 0059D9B0
#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
struct SK1 { V4(a) V1(b0) V1(b1) V1(b2) virtual void s(int, int *); };
struct Vc1 { char *a, *b, *c; void Range(const char *, const char *, void *); void Assign(char *, char *, void *); };
struct Lc1 { int p0; Vc1 tmp; int p1; };
void __cdecl Del1(void *p);
extern char DAT_00a80bf0[];
#pragma code_seg(".text$0059D9B0")
void __stdcall F59D9B0(char *t)
{
    char *ss = *(char * volatile *)&t;
    SK1 *sk = *(SK1 **)(ss + 0x90);
    if (sk)
    {
        sk->s(*(int *)(ss + 0xe0), (int *)(ss + 0xf0));
    }
    Lc1 L;
    Vc1 &tmp = L.tmp;
    tmp.a = 0;
    tmp.b = 0;
    tmp.c = 0;
    tmp.Range(DAT_00a80bf0, DAT_00a80bf0, &t);
    Vc1 *v = (Vc1 *)(ss + 0xe0);
    char * c_115 = *(char * volatile*)&tmp.a;
    char *p = c_115;
    if (&tmp != v)
    {
        v->Assign(p, tmp.b, &t);
    }
    if (p)
    {
        Del1(p);
    }
}
#pragma code_seg()

//@@block 0059DF50
#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
struct SK3 { V4(a) V4(b) V1(c0) V1(c1) V1(c2) virtual void s(int, int *); };
struct Vc3 { char *a, *b, *c; void Range(const char *, const char *, void *); void Assign(char *, char *, void *); };
struct Lc3 { int p0; Vc3 tmp; int p1; };
void __cdecl Del3(void *p);
extern char DAT_00a80bf0[];
#pragma code_seg(".text$0059DF50")
void __stdcall F59DF50(char *t)
{
    char *ss = *(char * volatile *)&t;
    SK3 *sk = *(SK3 **)(ss + 0x90);
    if (sk)
    {
        sk->s(*(int *)(ss + 0x350), (int *)(ss + 0x360));
    }
    Lc3 L;
    Vc3 &tmp = L.tmp;
    tmp.a = 0;
    tmp.b = 0;
    tmp.c = 0;
    tmp.Range(DAT_00a80bf0, DAT_00a80bf0, &t);
    Vc3 *v = (Vc3 *)(ss + 0x350);
    char * c_115 = *(char * volatile*)&tmp.a;
    char *p = c_115;
    if (&tmp != v)
    {
        v->Assign(p, tmp.b, &t);
    }
    if (p)
    {
        Del3(p);
    }
}
#pragma code_seg()

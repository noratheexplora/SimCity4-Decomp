// flags: eh
void __cdecl FUN_0090cf63_005FBF50(void *p);
extern "C" unsigned strlen(const char *);
#pragma intrinsic(strlen)
struct A5f_005FBF50 { char c; };
struct Y5f_005FBF50 { char *a, *b, *c; void Range(const char *f, const char *l, const A5f_005FBF50 &al); };
struct Str5f_005FBF50 { void *vt; Y5f_005FBF50 y; int rc; };
struct Ifc5f_005FBF50 { virtual void v0_005FBF50(); virtual void v1_005FBF50(); virtual void v2_005FBF50(); virtual void v3(); virtual void v4(); virtual int Get(); };
struct Q5f_005FBF50 { char d[0x20]; void Init(Str5f_005FBF50 *s); Ifc5f_005FBF50 *GetI(); void Done(); int _pad_prm[17]; };
struct Ob5f_005FBF50 { unsigned id; const char *s; int res; Ob5f_005FBF50(const char *n, int v) { id = 0xca63e2a3; s = n; res = v; } };
int __cdecl FUN_005f8bb0_005FBF50(unsigned char x);
int __cdecl FUN_005fb7b0_005FBF50(int a, Ob5f_005FBF50 *o, int b);
#pragma code_seg(".text$005FBF50")
int __cdecl FUN_005fbf50_005FBF50(int a1, int a2, const char *s)
{
    Q5f_005FBF50 q;
    Str5f_005FBF50 str;
    str.y.a = 0;
    str.y.b = 0;
    str.y.c = 0;
    {
        A5f_005FBF50 al;

        str.y.Range(s, s + strlen(s), al);
    }
    str.vt = (void *)0xa80810;
    str.rc = 0;
    q.Init(&str);
    str.vt = (void *)0xa80810;
    if (!(!str.y.a))
    {
        FUN_0090cf63_005FBF50(str.y.a);
    }
    long r = q.GetI()->Get();
    Ob5f_005FBF50 o((const char *)a2, FUN_005f8bb0_005FBF50(r));
    int rv = FUN_005fb7b0_005FBF50(a1, &o, r);
    q.Done();
    return rv;
}
#pragma code_seg()


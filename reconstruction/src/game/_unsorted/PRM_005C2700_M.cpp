//@@block 005C2700
struct S_005C2700 {
    void *vt; char *b, *e, *c; int z;
    const char *cstr_9d7e63();
};
struct V0_005C2700 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual int s5(); };
struct V2_005C2700 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual int s5(int, const char *); };
void *__cdecl New_0090cf54(unsigned n);
void __cdecl Del_0090cf63(void *p);
int __cdecl Fmt_0090f574(S_005C2700 *s, const char *fmt, ...);
extern "C" int (__stdcall *g_imp_00a805d4)(int);
#pragma code_seg(".text$005C2700")
char __stdcall F_005C2700(V2_005C2700 *p1, V0_005C2700 *p2, V0_005C2700 *p3, V0_005C2700 *p4)
{
    S_005C2700 s;
    s.b = 0;
    s.e = 0;
    s.c = 0;
    char *p = (char *)New_0090cf54(8);
    s.b = p;
    s.c = p + 8;
    s.e = p;
    *p = 0;
    s.vt = (void *)0xa80810;
    s.z = 0;
    Fmt_0090f574(&s, (const char *)0xaa1444, p2->s5(), p3->s5(), p4->s5());
    const char * a_6 = s.cstr_9d7e63();
    char r = g_imp_00a805d4(p1->s5(0, a_6)) == 1;
    s.vt = (void *)0xa80810;
    if (s.b != 0)
    {
        Del_0090cf63(s.b);
    }
    return r;
}
#pragma code_seg()

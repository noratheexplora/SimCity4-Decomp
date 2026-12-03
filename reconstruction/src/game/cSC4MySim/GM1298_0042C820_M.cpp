//@@block 0042C820
#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D8(a) D4(a##P) D4(a##Q)
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
#define D32(a) D16(a##X) D16(a##Y)
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_42C820 { void *vt; char *b, *e, *c; int z; void Range_4081d0(const char *f, const char *l, void *al); };
struct Vec_42C820 { char *b, *e, *c; };
struct VT_42C820 { unsigned vt; };
struct SS_42C820 : VT_42C820, Vec_42C820 { unsigned z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
struct G_42C820 { D32(a) D16(b) D8(c) D4(d) D1(e) virtual void V61(Str_42C820 *); };
struct X_42C820 { void Fn_435610(void *q, Str_42C820 *s); };
extern G_42C820 *DAT_00b43c94;
struct T_42C820 {
    char p0[8]; void *a8; char p1[0x74 - 0xc]; void *q74; SS_42C820 m78; char p2[0x154 - 0x8c]; X_42C820 *x154; char c158;
    void F();
};
#pragma code_seg(".text$0042C820")
void T_42C820::F()
{
    if (a8)
    {
        Str_42C820 s;
        SINIT(s);
        if (!q74)
        {
            DAT_00b43c94->V61(&s);
            Vec_42C820 *v = &m78;
            char junk;
            ((Str_42C820 *)&s.b)->Range_4081d0(v->b, v->e, &junk);
        }
        x154->Fn_435610(q74, &s);
        c158 = 1;
        SFREE(s);
    }
}
#pragma code_seg()

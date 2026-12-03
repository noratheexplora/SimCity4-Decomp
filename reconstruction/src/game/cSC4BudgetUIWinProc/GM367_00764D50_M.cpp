#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D8(a) D4(a##P) D4(a##Q)
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
#define D32(a) D16(a##X_00764D50) D16(a##Y)
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_00764D50 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
struct M_00764D50 { D8(a) D4(b) D1(c0) D1(c1) D1(c2) virtual void V15(Str_00764D50 *); };
struct G_00764D50 { D32(a) D4(b) D1(c0) D1(c1) virtual M_00764D50 *V38(int); };
G_00764D50 *__cdecl Fn_00913D7A();
struct FT_00764D50;
struct X_00764D50 { FT_00764D50 *vt; };
struct FT_00764D50 { void *pad[27]; void (__cdecl *f)(X_00764D50 *, const char *, int, const char *, int); };
#pragma code_seg(".text$00764D50")
void __stdcall F(int a1, int a2, X_00764D50 *x)
{
    Str_00764D50 s; SINIT(s);
    Fn_00913D7A()->V38(0)->V15(&s);
    x->vt->f(x, (const char *)0xab4a68, a1, s.b, a2);
    SFREE(s);
}
#pragma code_seg()

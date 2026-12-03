#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D8(a) D4(a##P) D4(a##Q)
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
#define D32(a) D16(a##X) D16(a##Y)
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_007EAB60 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
struct Gv_007EAB60 { D8(a) D4(b) virtual void V12(Str_007EAB60 *); };
extern Gv_007EAB60 *Glob_00B43CEC;
void __cdecl Fn_009AFD9D(int a, int b, Str_007EAB60 *s);
struct T_007EAB60 { char pad[0x18c]; int f; void F(); };
#pragma code_seg(".text$007EAB60")
void T_007EAB60::F()
{
    Gv_007EAB60 *g = Glob_00B43CEC;
    Str_007EAB60 s; SINIT(s);
    g->V12(&s);
    Fn_009AFD9D(f, 2, &s);
    SFREE(s);
}
#pragma code_seg()

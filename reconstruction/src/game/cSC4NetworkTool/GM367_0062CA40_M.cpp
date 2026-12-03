#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D8(a) D4(a##P) D4(a##Q)
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D_0062CA40)
#define D32(a) D16(a##X) D16(a##Y)
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_0062CA40 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
struct D_0062CA40 { D1(a0) D1(a1) D1(a2) virtual void V3(char *, int); };
struct T_0062CA40 { D16(a) D16(b) D16(c) D4(d) virtual void V52(int, Str_0062CA40 *); char pad[0x208 - 0x0]; int f20c; void F(D_0062CA40 *arg); };
#pragma code_seg(".text$0062CA40")
void T_0062CA40::F(D_0062CA40 *arg)
{
    Str_0062CA40 s; SINIT(s);
    V52(f20c, &s);
    arg->V3(s.b, s.e - s.b);
    SFREE(s);
}
#pragma code_seg()

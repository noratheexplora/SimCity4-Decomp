#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D8(a) D4(a##P) D4(a##Q)
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
#define D32(a) D16(a##X) D16(a##Y)
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_005F9B50 { void *vt; char *b, *e, *c; int z; __declspec(dllimport) void FromChar(const char *s); };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
struct M_005F9B50 { D16(a) D1(b0) virtual void V17(double, int, int, Str_005F9B50 *); };
struct G_005F9B50 { D32(a) D4(b) D1(c0) D1(c1) virtual M_005F9B50 *V38(int); };
G_005F9B50 *__cdecl Fn_00913D7A();
#pragma code_seg(".text$005F9B50")
void __cdecl F(double d, int p, int q)
{
    Str_005F9B50 s; SINIT(s);
    s.FromChar((const char *)0xa90a6c);
    Fn_00913D7A()->V38(0)->V17(d, p, q, &s);
    SFREE(s);
}
#pragma code_seg()

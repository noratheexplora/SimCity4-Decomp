#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D8(a) D4(a##P) D4(a##Q)
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
#define D32(a) D16(a##X) D16(a##Y)
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_007EAAA0 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
struct M_007EAAA0 { D16(a) D1(b0) D1(b1) virtual void V18(__int64 v, Str_007EAAA0 *s); };
struct G_007EAAA0 { D32(a) D4(b) D1(c0) D1(c1) virtual M_007EAAA0 *V38(int); };
struct Gb_007EAAA0 { D16(a) virtual int V16(); };
struct D_007EAAA0 { D4(a) virtual void V4(Str_007EAAA0 *); };
G_007EAAA0 *__cdecl Fn_00913D7A();
extern Gb_007EAAA0 *DAT_00b43da4;
struct W_007EAAA0 { char pad[0x318]; D_007EAAA0 *d; void F(); };
#pragma code_seg(".text$007EAAA0")
void W_007EAAA0::F()
{
    if (d) {
        int v = 0;
        if (DAT_00b43da4) v = DAT_00b43da4->V16();
        Str_007EAAA0 s; SINIT(s);
        Fn_00913D7A()->V38(0)->V18(v, &s);
        d->V4(&s);
        SFREE(s);
    }
}
#pragma code_seg()

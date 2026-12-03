#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D8(a) D4(a##P) D4(a##Q)
#define D32(a) D8(a##A) D8(a##B) D8(a##C) D8(a##D)
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_47D610 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
struct B_47D610 { D32(a) D8(b) D4(c) virtual int V44(unsigned, Str_47D610 *, unsigned, int, int); };
struct C_47D610 { D4(a) virtual void V4(Str_47D610 *); };
struct T_47D610 { char p0[4]; B_47D610 *b4; char p1[0x190 - 8]; C_47D610 *c190; int F(unsigned a, unsigned b); };
#pragma code_seg(".text$0047D610")
int T_47D610::F(unsigned a, unsigned b)
{
    Str_47D610 s;
    SINIT(s);
    C_47D610 * c_11 = c190;
    if (c_11)
    {
        c_11->V4(&s);
    }
    unsigned r = b4->V44(a, &s, b, 1, 0);
    SFREE(s);
    return r;
}
#pragma code_seg()

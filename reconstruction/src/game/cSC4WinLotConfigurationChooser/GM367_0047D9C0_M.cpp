#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D8(a) D4(a##P) D4(a##Q)
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
#define D32(a) D16(a##X) D16(a##Y)
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_0047D9C0 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
void __cdecl Fn_0090F574(Str_0047D9C0 *s, const char *fmt, unsigned v);
struct Obj_0047D9C0 { D32(a) D32(b) D32(c) D4(d) D1(e0) virtual void V101(int, int, int); D16(f) D8(g) D4(h) D1(i0) D1(i1) D1(i2) virtual bool V133(char *, int, int, int, int, int, int *, int *, int); };
struct T_0047D9C0 { char pad[0x12c]; Obj_0047D9C0 *o; bool F(unsigned id); };
#pragma code_seg(".text$0047D9C0")
bool T_0047D9C0::F(unsigned id)
{
    Str_0047D9C0 s; SINIT(s);
    Fn_0090F574(&s, (const char *)0xa8d784, id);
    int w, u;
    if (o->V133(s.b, s.e - s.b, 0, 1, 0, 0x7fffffff, &w, &u, 1))
        o->V101(u, 1, 0);
    SFREE(s);
    return false;
}
#pragma code_seg()

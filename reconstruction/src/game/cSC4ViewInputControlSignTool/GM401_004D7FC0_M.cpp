#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D8(a) D4(a##P) D4(a##Q)
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_004D7FC0 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
struct Ob_004D7FC0 { virtual void v0(); virtual void V1(); virtual void V2(); virtual int V3(); virtual void v4(); virtual void V5(Str_004D7FC0 *); virtual void V6(int); };
struct Gl_004D7FC0 { D16(a) D8(b) D4(c) D1(d0) virtual void V29(int); };
extern Gl_004D7FC0 *DAT_00b43d10;
struct W_004D7FC0 { char pad[0x30]; Ob_004D7FC0 *cur; void F(Ob_004D7FC0 *n); };
#pragma code_seg(".text$004D7FC0")
void W_004D7FC0::F(Ob_004D7FC0 *n)
{
    if (n != cur) {
        if (cur) {
            Str_004D7FC0 s; SINIT(s);
            cur->V5(&s);
            if (s.b == s.e) {
                Gl_004D7FC0 *g = DAT_00b43d10;
                g->V29(cur->V3());
            } else {
                cur->V6(0);
            }
            SFREE(s);
        }
        Ob_004D7FC0 *old = cur;
        if (n != old) {
            if (n) n->V1();
            cur = n;
            if (old) old->V2();
        }
        if (n) n->V6(1);
    }
}
#pragma code_seg()

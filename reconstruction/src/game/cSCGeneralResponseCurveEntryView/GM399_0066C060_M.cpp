#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D8(a) D4(a##P) D4(a##Q)
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
#define D32(a) D16(a##X) D16(a##Y)
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_66C060_0066C060 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
extern char DAT_00aae160[];
int __cdecl FUN_0090f574(Str_66C060_0066C060 *s, const char *fmt, ...);
struct Q_66C060_0066C060 { D1(a0) D1(a1) virtual void Release(); D32(b) D8(c) D4(d) D1(e) virtual void V48(Str_66C060_0066C060 *, int); };
struct P_66C060_0066C060 { virtual void V0(unsigned, Q_66C060_0066C060 **); };
struct T_66C060_0066C060 { D32(a) D1(b0) D1(b1) virtual P_66C060_0066C060 *V34(unsigned); void F(float a, float b); };
#pragma code_seg(".text$0066C060")
void T_66C060_0066C060::F(float a, float b)
{
    Str_66C060_0066C060 s; SINIT(s);
    P_66C060_0066C060 *p = V34(0x26c10a3e);
    if (p) {
        Q_66C060_0066C060 *q;
        p->V0(0x231a1c57, &q);
        FUN_0090f574(&s, DAT_00aae160, (double)a);
        q->V48(&s, 0);
        q->Release();
        p = V34(0x26c10a3f);
        if (p) {
            p->V0(0x231a1c57, &q);
            FUN_0090f574(&s, DAT_00aae160, (double)b);
            q->V48(&s, 0);
            q->Release();
        }
    }
    SFREE(s);
}
#pragma code_seg()


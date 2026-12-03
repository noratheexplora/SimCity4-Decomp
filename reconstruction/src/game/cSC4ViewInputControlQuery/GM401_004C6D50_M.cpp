#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D8(a) D4(a##P) D4(a##Q)
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
#define D32(a) D16(a##X) D16(a##Y)
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_004C6D50 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
struct Out_004C6D50 { D1(a0) D1(a1) virtual void V2(); D1(a3) virtual void V4(Str_004C6D50 *); };
struct Q_004C6D50 { D32(a) D4(b) D1(c0) virtual bool V37(int, unsigned, Out_004C6D50 **); };
void __cdecl Fn_005F9AB0(unsigned a, unsigned b, Str_004C6D50 *s);
#pragma code_seg(".text$004C6D50")
bool __cdecl F_004C6D50(Q_004C6D50 *q, int a2, unsigned a3, unsigned a4)
{
    Str_004C6D50 s; SINIT(s);
    Fn_005F9AB0(a3, a4, &s);
    bool r = false;
    if (q) {
        Out_004C6D50 *o;
        if (q->V37(a2, 0x212cdc1f, &o)) {
            o->V4(&s);
            o->V2();
            r = true;
        }
    }
    SFREE(s);
    return r;
}
#pragma code_seg()

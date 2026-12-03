#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D8(a) D4(a##P) D4(a##Q)
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
#define D32(a) D16(a##X) D16(a##Y)
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_007AEC00 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
struct F_007AEC00 { D8(a) D1(b0) D1(b1) virtual int V10(); };
struct C_007AEC00 { D8(a) D1(b0) D1(b1) D1(b2) virtual F_007AEC00 **V11(unsigned, unsigned); };
struct B_007AEC00 { D8(a) virtual C_007AEC00 *V8(); };
struct A_007AEC00 { D32(a) D1(b0) D1(b1) virtual B_007AEC00 *V34(); };
struct M_007AEC00 { D16(a) D1(b0) D1(b1) virtual void V18(__int64 v, Str_007AEC00 *s); };
struct G_007AEC00 { D32(a) D4(b) D1(c0) D1(c1) virtual M_007AEC00 *V38(int); };
struct H_007AEC00 { D32(a) D32(b) D8(c) D1(d0) D1(d1) virtual void V74(Str_007AEC00 *); };
struct El_007AEC00 { char pad[8]; unsigned a, b; char pad2[0x70]; };
G_007AEC00 *__cdecl Fn_00913D7A();
extern A_007AEC00 *DAT_00b43c94;
struct W_007AEC00 {
    D32(a) D1(b0) D1(b1) D1(b2) virtual H_007AEC00 *V35(unsigned);
    char pad[0x118 - 4];
    El_007AEC00 *b, *e;
    void F();
};
#pragma code_seg(".text$007AEC00")
void W_007AEC00::F()
{
    El_007AEC00 *i = b;
    El_007AEC00 *last = e;
    int total = 0;
    if (i != last) {
        do {
            F_007AEC00 **p = DAT_00b43c94->V34()->V8()->V11(i->a, i->b);
            if (p) total += (*p)->V10();
            ++i;
        } while (i != last);
    }
    M_007AEC00 *m = Fn_00913D7A()->V38(0);
    Str_007AEC00 s; SINIT(s);
    m->V18((__int64)total, &s);
    V35(0xc9e41918)->V74(&s);
    SFREE(s);
}
#pragma code_seg()


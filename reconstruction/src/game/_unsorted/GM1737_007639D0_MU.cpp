#define D1_007639D0(n) virtual void n();
#define D2_007639D0(n) D1_007639D0(n##a) D1_007639D0(n##b)
#define D4(n) D2_007639D0(n##a) D2_007639D0(n##b)
#define D8(n) D4(n##a) D4(n##b)
#define D16(n) D8(n##a) D8(n##b)
#define D32_007639D0(n) D16(n##a) D16(n##b)
void __cdecl FUN_0090cf63_007639D0(void *p);
struct S383b_007639D0 { void *vt; char *b, *e, *c; int x; void Ctor_00578390(); ~S383b_007639D0() { vt = (void*)0xa80810; if (b) FUN_0090cf63_007639D0(b); } };
void __cdecl FUN_005f9ab0_007639D0(int a, int b, S383b_007639D0 *s);
struct D383b_007639D0 { D2_007639D0(da) virtual void Rel(); D1_007639D0(db) virtual void M4(S383b_007639D0 *s); };
struct SP383_007639D0 { D383b_007639D0 *p; SP383_007639D0() : p(0) {} void **AsPP_007639D0() { return (void **)&p; } };
struct C383b_007639D0 { virtual bool QI(unsigned id, void **out); };
struct A383b_007639D0 { D32_007639D0(aa) D2_007639D0(ab) virtual C383b_007639D0 *G34(int id); };
struct P383b_007639D0 { D2_007639D0(pa) D1_007639D0(pb) virtual A383b_007639D0 *G3(); };
struct W383b_007639D0 { int pad[4]; P383b_007639D0 *p; void F(int id, int a2, int a3); };
#pragma code_seg(".text$007639D0")
void W383b_007639D0::F(int id, int a2, int a3)
{
    A383b_007639D0 *a = p->G3();
    if (a) {
        C383b_007639D0 *c = a->G34(id);
        if (c) {
            D383b_007639D0 *d = 0;
            if (c->QI(0x212cdc1f, (void **)&d)) {
                S383b_007639D0 s;
                s.Ctor_00578390();
                FUN_005f9ab0_007639D0(a2, a3, &s);
                d->M4(&s);
            }
            if (d) d->Rel();
        }
    }

}
#pragma code_seg()


#define D1_00765800(n) virtual void n();
#define D2_00765800(n) D1_00765800(n##a) D1_00765800(n##b)
#define D4(n) D2_00765800(n##a) D2_00765800(n##b)
#define D8_00765800(n) D4(n##a) D4(n##b)
#define D16(n) D8_00765800(n##a) D8_00765800(n##b)
#define D32_00765800(n) D16(n##a) D16(n##b)
void __cdecl FUN_0090cf63_00765800(void *p);
struct S383a_00765800 { void *vt; char *b, *e, *c; int x; void Ctor_00578390(); ~S383a_00765800() { vt = (void*)0xa80810; if (b) FUN_0090cf63_00765800(b); } };
void __cdecl FUN_005f9ab0_00765800(int a, int b, S383a_00765800 *s);
struct D383a_00765800 { D2_00765800(da) virtual void Rel(); D1_00765800(db) virtual void M4(S383a_00765800 *s); };
struct C383a_00765800 { virtual bool QI(unsigned id, void **out); };
struct B383a_00765800 { D32_00765800(ba) D2_00765800(bb) D1_00765800(bc) virtual C383a_00765800 *G35(int id); };
struct A383a_00765800 { D8_00765800(aa) D2_00765800(ab) D1_00765800(ac) virtual B383a_00765800 *G11(); };
struct P383a_00765800 { D2_00765800(pa) D1_00765800(pb) virtual A383a_00765800 *G3(); };
struct W383a_00765800 { int pad[4]; P383a_00765800 *p; void F(int id, int a2, int a3); };
#pragma code_seg(".text$00765800")
void W383a_00765800::F(int id, int a2, int a3)
{
    B383a_00765800 *b = p->G3()->G11();
    if (b) {
        C383a_00765800 *c = b->G35(id);
        if (c) {
            D383a_00765800 *d = 0;
            if (c->QI(0x212cdc1f, (void**)&d)) {
                S383a_00765800 s;
                s.Ctor_00578390();
                FUN_005f9ab0_00765800(a2, a3, &s);
                d->M4(&s);
            }
            if (d) d->Rel();
        }
    }
}
#pragma code_seg()


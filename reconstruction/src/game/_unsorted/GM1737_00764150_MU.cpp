#define D1_00764150(n) virtual void n();
#define D2_00764150(n) D1_00764150(n##a) D1_00764150(n##b)
#define D4(n) D2_00764150(n##a) D2_00764150(n##b)
#define D8(n) D4(n##a) D4(n##b)
#define D16(n) D8(n##a) D8(n##b)
#define D32_00764150(n) D16(n##a) D16(n##b)
void __cdecl FUN_0090cf63_00764150(void *p);
struct S383c_00764150 { void *vt; char *b, *e, *c; int x; void Ctor_00578390(); ~S383c_00764150() { vt = (void*)0xa80810; if (b) FUN_0090cf63_00764150(b); } };
void __cdecl FUN_005f9ab0_00764150(int a, int b, S383c_00764150 *s);
struct D383c_00764150 { D2_00764150(da) virtual void Rel(); D1_00764150(db) virtual void M4(S383c_00764150 *s); };
struct SP383_00764150 { D383c_00764150 *p; SP383_00764150() : p(0) {} void **AsPP_00764150() { return (void **)&p; } };
struct C383c_00764150 { virtual bool QI(unsigned id, void **out); };
struct A383c_00764150 { D32_00764150(aa) D2_00764150(ab) virtual C383c_00764150 *G34(int id); };
struct P383c_00764150 { D2_00764150(pa) D1_00764150(pb) virtual A383c_00764150 *G3(); };
struct W383c_00764150 { int pad[5]; P383c_00764150 *p; void F(int id, int a2, int a3); };
#pragma code_seg(".text$00764150")
void W383c_00764150::F(int id, int a2, int a3)
{
    A383c_00764150 *a = p->G3();
    if (a) {
        C383c_00764150 *c = a->G34(id);
        if (c) {
            D383c_00764150 *d = 0;
            if (c->QI(0x212cdc1f, (void **)&d)) {
                S383c_00764150 s;
                s.Ctor_00578390();
                FUN_005f9ab0_00764150(a2, a3, &s);
                d->M4(&s);
            }
            if (d) d->Rel();
        }
    }

}
#pragma code_seg()


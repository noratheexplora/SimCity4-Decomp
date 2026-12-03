struct G217X_0069D130 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void *Get(); };
struct G217M_0069D130 { virtual void p0(); virtual void p1(); virtual void p2(); virtual bool Q(void *s, unsigned id, G217X_0069D130 **out, int a, int b); };
bool __cdecl F5fd480_0069D130(void *s, unsigned id, unsigned *out);
void __cdecl F698fc0_0069D130(void *s);
void __cdecl F698f50_0069D130(void *s);
void __cdecl F69d0a0_0069D130(void *s);
extern G217M_0069D130 *DAT_00b43ca8;
#pragma code_seg(".text$0069D130")
void G217F_0069D130(void *s)
{
    G217X_0069D130 *p = 0;
    if (DAT_00b43ca8->Q(s, 0xa52160f5, &p, 0, 0)) {
        void *g = p->Get();
        unsigned u = 0;
        if (F5fd480_0069D130(g, 0x10, &u)) {
            switch (u) {
            case 2: F69d0a0_0069D130(s); break;
            case 0x11: F698f50_0069D130(s); break;
            case 0x15: F698fc0_0069D130(s); break;
            }
        }
    }
    if (p) p->p2();
}
#pragma code_seg()

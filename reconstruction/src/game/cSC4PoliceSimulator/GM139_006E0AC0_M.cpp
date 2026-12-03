struct G139P_006E0AC0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void *Get(); };
void __cdecl F5fd480_006E0AC0(void *s, unsigned id, unsigned *out);
struct G139V_006E0AC0 { void F6e06e0(float *o, void *s); int F006E0AC0(G139P_006E0AC0 *p); };
#pragma code_seg(".text$006E0AC0")
int G139V_006E0AC0::F006E0AC0(G139P_006E0AC0 *p)
{
    float f;
    void *s = p->Get();
    F6e06e0(&f, s);
    unsigned u = 0;
    F5fd480_006E0AC0(s, 0x48d71ee0, &u);
    float r = (float)u * f + 12582912.0f;
    return *(int *)&r - 0x4b400000;
}
#pragma code_seg()

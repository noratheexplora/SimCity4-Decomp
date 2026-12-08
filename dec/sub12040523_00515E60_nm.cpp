//@@block 00515E60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct Tm5E6 { int d; short h; Tm5E6() {} Tm5E6(const Tm5E6 &o) : d(o.d), h(o.h) {} };
struct Dt5E6 { float a; short w; void Add_00515080(float); };
struct Curve5E6 { float Get_005f4250(int); };
struct Rnd5E6 { double RandomDoubleUniform_0091372e(); };
struct Type5E6 { char p0[0x24]; Curve5E6 curve; char p25[0x34 - 0x25]; unsigned mask; char p38[0x98 - 0x38]; float rate; int unit; int pa0; float prob; };
struct Clk5E6 { V16 V4 V4 virtual Tm5E6 *Now(); };
struct Sim5E6 { V16 V16 V4 V4 V4 V1 V1 V1 virtual Clk5E6 *Clock(); };
extern Sim5E6 *DAT_00b43cec;
char __cdecl FUN_0054dd00(int);
char __cdecl FUN_00515250(Dt5E6 *, Dt5E6 *);
struct Gen5E6 {
    V4 V4 V4 virtual char Has(int); V16 V4 V1 V1 virtual char Off(); V4 V1 virtual void Fire(Tm5E6 *, float);
    char p4[0xc]; Type5E6 *type; char p14[0x48 - 0x14]; unsigned count; char p4c[0x60 - 0x4c]; Rnd5E6 rnd; char p61[0x78 - 0x61];
    Dt5E6 acc; Dt5E6 next;
    void Base_00514d90(int, int, Dt5E6 *);
    unsigned Max_00515220(Type5E6 *);
    void DoAnimationTick(int a, int b, Dt5E6 *dt);
};
#pragma code_seg(".text$00515E60")
void Gen5E6::DoAnimationTick(int a, int b, Dt5E6 *dt)
{
    Base_00514d90(a, b, dt);
    if (Off())
    {
        return;
    }
    if (Has(0x400))
    {
        return;
    }
    if (!Has(4))
    {
        return;
    }
    if (!FUN_0054dd00(7))
    {
        return;
    }
    Dt5E6 *pa = &acc;
    float a_9 = dt->a;
    pa->Add_00515080(a_9);
    pa->w += dt->w;
    Dt5E6 *pn = &next;
    if (!FUN_00515250(pa, pn))
    {
        return;
    }
    Type5E6 *t = type;
    if (count < Max_00515220(t))
    {
        Tm5E6 *now = DAT_00b43cec->Clock()->Now();
        Tm5E6 tm = *now;
        if (t->mask & (1 << tm.h))
        {
            float f = t->curve.Get_005f4250(tm.d);
            float r = (float) rnd.RandomDoubleUniform_0091372e();
            if ((float)fabs(f) > 0.0f && r <= t->prob)
            {
                Tm5E6 * a_7 = &tm;
                Fire(a_7, f);
            }
        }
    }
    float rt = 0;
    switch (t->unit)
    {
        case 0:
        rt = 0.016666668f / t->rate;
        break;
        case 1:
        rt = 1.0f / t->rate;
        break;
        case 2:
        rt = 24.0f / t->rate;
        break;
        case 3:
        rt = 168.0f / t->rate;
        break;
    }
    pn->a = 0;
    pn->w = 0;
    pn->Add_00515080(rt);
    pa->a = 0;
    pa->w = 0;
}

#pragma code_seg()
// submitted: wave25-b; model claude-opus-5-5
// fixes-bug: best draft reads the local time struct tm (mask test, curve lookup, Fire arg) before copying *Now() into it, copying only after use; asm copies [eax]/[eax+4] right after the Now() call
// improves: 00515E60

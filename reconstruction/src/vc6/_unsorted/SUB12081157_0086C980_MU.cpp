// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct IBuf_0086C980 { virtual void a0_0086C980(); virtual void a1_0086C980(); virtual void a2(); virtual void a3_0086C980(); virtual void a4_0086C980(); virtual void a5_0086C980(); virtual void a6_0086C980(); virtual void a7_0086C980(); virtual void a8(); virtual void a9_0086C980(); virtual void a10_0086C980(); virtual void a11_0086C980(); virtual void a12_0086C980(); virtual void a13_0086C980(); virtual void a14_0086C980(); virtual void a15_0086C980(); virtual void a16_0086C980(); virtual long __stdcall SetFrequency(unsigned long f); };
struct Smp_0086C980 { char p0[0x1c]; float scale; char p1[8]; int freq; int bytes; int ms; char p2[8]; IBuf_0086C980 *buf; };
extern short g_minf_b52a92_0086C980;
extern int g_maxf_b52a94_0086C980;
#pragma code_seg(".text$0086C980")
void FUN_0086c980_0086C980(Smp_0086C980 *s, int rate)
{
    int f = (int)(rate * s->scale);
    if (f < g_minf_b52a92_0086C980) f = g_minf_b52a92_0086C980;
    else if (f > g_maxf_b52a94_0086C980) f = g_maxf_b52a94_0086C980;
    if (s->buf->SetFrequency(f) == 0) {
        s->freq = f;
        s->ms = s->bytes * f / 1000;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

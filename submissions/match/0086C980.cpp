// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct IBuf { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual long __stdcall SetFrequency(unsigned long f); };
struct Smp { char p0[0x1c]; float scale; char p1[8]; int freq; int bytes; int ms; char p2[8]; IBuf *buf; };
extern short g_minf_b52a92;
extern int g_maxf_b52a94;
#pragma code_seg(".text$0086C980")
void FUN_0086c980(Smp *s, int rate)
{
    int f = (int)(rate * s->scale);
    if (f < g_minf_b52a92) f = g_minf_b52a92;
    else if (f > g_maxf_b52a94) f = g_maxf_b52a94;
    if (s->buf->SetFrequency(f) == 0) {
        s->freq = f;
        s->ms = s->bytes * f / 1000;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

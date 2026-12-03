struct G17Sv { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();  virtual void Reg(unsigned a, unsigned b, void *c); };
G17Sv *__cdecl F008793ec();
struct G17P { int p; G17P *Ctor(); };
#pragma code_seg(".text$00610800")
G17P *G17P::Ctor()
{
    p = 0;
    G17Sv *s = F008793ec();
    if (s) s->Reg(0x441e5070, 0x54b7d5, this);
    return this;
}
#pragma code_seg()

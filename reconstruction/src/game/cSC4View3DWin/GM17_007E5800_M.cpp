struct G17W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); 
 virtual void Set(int *p); };
struct G17W2 : G17W { char b[0x324 - 4]; int cur; void SetLevel(int v); };
#pragma code_seg(".text$007E5800")
void G17W2::SetLevel(int v)
{
    if (v != cur) { int t = v; Set(&t); }
}
#pragma code_seg()

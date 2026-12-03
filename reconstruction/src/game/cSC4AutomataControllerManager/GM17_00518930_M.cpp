struct G17Ob { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26();  virtual void Rel(); };
struct G17Lst { void F00517b70(G17Ob *o); };
struct G17Mg { char pad[0x1c]; G17Lst l; bool Release(G17Ob *o); };
#pragma code_seg(".text$00518930")
bool G17Mg::Release(G17Ob *o)
{
    if (o) { l.F00517b70(o); o->Rel(); }
    return true;
}
#pragma code_seg()

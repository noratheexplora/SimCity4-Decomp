struct G17Sel { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();  virtual bool Get(int a); };
struct G17L { char pad[0xd8]; G17Sel *s; bool GetSel(int a); };
#pragma code_seg(".text$0079D650")
bool G17L::GetSel(int a)
{
    return s ? s->Get(a) : false;
}
#pragma code_seg()

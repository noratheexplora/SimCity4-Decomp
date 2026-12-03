struct G88Q_00566DA0 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9();
  virtual void q10(); virtual void q11(); virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15(); virtual void q16(); virtual void q17(); virtual void q18(); virtual void q19();
  virtual void q20(); virtual void q21();
  virtual bool Has(int id); };
struct G88B_00566DA0 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4();
  virtual G88Q_00566DA0 *Get();
  int Is(); };
#pragma code_seg(".text$00566DA0")
int G88B_00566DA0::Is()
{
    if (Get()->Has(0x440f) || Get()->Has(0x440a) || Get()->Has(0x4411)) return 1;
    return 0;
}
#pragma code_seg()

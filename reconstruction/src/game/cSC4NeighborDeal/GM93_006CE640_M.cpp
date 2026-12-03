struct G93Deal_006CE640 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); 
  virtual void Set(int a, int b); virtual void w38(); virtual bool Has(int a);
  bool Activate();
};
#pragma code_seg(".text$006CE640")
bool G93Deal_006CE640::Activate()
{
  if (Has(1) && !Has(0x38)) {
    Set(2, 1);
    Set(1, 0);
    Set(4, 0);
    return true;
  }
  return false;
}
#pragma code_seg()

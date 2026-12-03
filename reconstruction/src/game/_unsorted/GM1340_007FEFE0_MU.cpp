//@@block 007FEFE0
struct Pool_007FEFE0_007FEFE0 { void Free_007FEE50(void *p); };
extern Pool_007FEFE0_007FEFE0 DAT_00b0e348_007FEFE0;
struct Spr_007FEFE0_007FEFE0 {
    void Dtor_007FEEF0_007FEFE0();
    Spr_007FEFE0_007FEFE0 *DelDtor(unsigned char f);
};
#pragma code_seg(".text$007FEFE0")
Spr_007FEFE0_007FEFE0 *Spr_007FEFE0_007FEFE0::DelDtor(unsigned char f)
{
  Dtor_007FEEF0_007FEFE0();
  if ((f & 1) && this) {
    DAT_00b0e348_007FEFE0.Free_007FEE50(this);
  }
  return this;
}
#pragma code_seg()




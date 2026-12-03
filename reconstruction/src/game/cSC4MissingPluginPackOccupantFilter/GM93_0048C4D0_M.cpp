struct G93Q_0048C4D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool QI(unsigned id); };
struct G93Occ_0048C4D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual G93Q_0048C4D0 *Cast(); };
struct G93Filt_0048C4D0 {
  int Check(G93Occ_0048C4D0 *o);
  bool Incl(G93Occ_0048C4D0 *o);
};
#pragma code_seg(".text$0048C4D0")
bool G93Filt_0048C4D0::Incl(G93Occ_0048C4D0 *o)
{
  if (!o->Cast()->QI(0x6a871b82)) return false;
  bool r = Check(o) == 1; return r;
}
#pragma code_seg()

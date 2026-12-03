struct G114C_R_00603890 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
 virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
 virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
 virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
 virtual void s32(); virtual void s33(); virtual void s34();
 virtual void *Find(int x); };
struct G114C_00603890 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
 virtual void v8(); virtual void v9();
 virtual bool Apply(void *w, int y);
 char pad[8]; G114C_R_00603890 *r;
 bool M(int x, int y);
};
#pragma code_seg(".text$00603890")
bool G114C_00603890::M(int x, int y)
{
  if (x) {
    void *w = r->Find(x);
    if (w) return Apply(w, y);
  }
  return false;
}
#pragma code_seg()

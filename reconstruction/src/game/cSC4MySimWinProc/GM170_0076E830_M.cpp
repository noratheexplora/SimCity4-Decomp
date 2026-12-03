void *__cdecl G170U_New_005E55E0(unsigned);
struct G170U_W_0076E830 { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67(); virtual void Show(int a, int b); };
struct G170U_S2_0076E830 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual G170U_W_0076E830 *Find(unsigned id); };
struct G170U_S1_0076E830 { virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9(); virtual void t10(); virtual G170U_S2_0076E830 *Get(); };
struct G170U_S0_0076E830 { virtual void u0(); virtual void u1(); virtual void u2(); virtual G170U_S1_0076E830 *Get(); };
struct G170U_Obj_0076E830 {
  virtual void o0(); virtual void AddRef(); virtual void Release();
  G170U_Obj_0076E830 *Ctor776560(int a);
  void Fn775cc0();
  void Fn7766a0();
};
struct G170U_H_0076E830 {
  char pad[0x10]; G170U_S0_0076E830 *s0; char p2[0x30 - 0x14]; G170U_Obj_0076E830 *obj;
  void F0076E830(int a);
};
#pragma code_seg(".text$0076E830")
void G170U_H_0076E830::F0076E830(int a)
{
  G170U_S2_0076E830 *svc = s0->Get()->Get();
  G170U_W_0076E830 *w = svc->Find(0xaa1f1ec5);
  if (w) w->Show(1, 0);
  w = svc->Find(0xea1f1e4d);
  if (w) w->Show(1, 0);
  if (!obj) {
    void *m = G170U_New_005E55E0(0x64);
    obj = m ? ((G170U_Obj_0076E830 *)m)->Ctor776560(a) : 0;
    obj->AddRef();
    obj->Fn775cc0();
  }
  if (obj) {
    obj->Fn7766a0();
    obj->Release();
    obj = 0;
  }
}
#pragma code_seg()

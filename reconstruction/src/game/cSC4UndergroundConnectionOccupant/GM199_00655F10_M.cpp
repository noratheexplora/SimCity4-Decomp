struct G199V_00655F10 { virtual void G199V_00655F10_s0(); virtual void G199V_00655F10_s1(); virtual void G199V_00655F10_s2(); virtual void G199V_00655F10_s3(); virtual void G199V_00655F10_s4(); virtual void G199V_00655F10_s5(); virtual void G199V_00655F10_s6(); virtual void G199V_00655F10_s7(); virtual void G199V_00655F10_s8(); virtual void G199V_00655F10_s9(); virtual void G199V_00655F10_s10(); virtual void G199V_00655F10_s11(); virtual void G199V_00655F10_s12(); virtual void G199V_00655F10_s13(); virtual void G199V_00655F10_s14(); virtual void G199V_00655F10_s15(); virtual void G199V_00655F10_s16(); virtual void G199V_00655F10_s17(); virtual void G199V_00655F10_s18(); virtual void G199V_00655F10_s19(); virtual void G199V_00655F10_s20(); virtual void G199V_00655F10_s21(); virtual void G199V_00655F10_s22(); virtual void G199V_00655F10_s23(); virtual void G199V_00655F10_s24(); virtual void G199V_00655F10_s25(); virtual void G199V_00655F10_s26(); virtual void G199V_00655F10_s27(); virtual void G199V_00655F10_s28(); virtual void G199V_00655F10_s29(); virtual void G199V_00655F10_s30(); virtual void G199V_00655F10_s31(); virtual void G199V_00655F10_s32(); virtual void G199V_00655F10_s33(); virtual void G199V_00655F10_s34(); virtual void G199V_00655F10_s35(); virtual void G199V_00655F10_s36(); virtual void G199V_00655F10_s37(); virtual void G199V_00655F10_s38(); virtual void G199V_00655F10_s39(); virtual void G199V_00655F10_s40(); virtual void G199V_00655F10_s41(); virtual void Cb(void *a, void *b); };
struct G199R_00655F10 { virtual void G199R_00655F10_s0(); virtual void G199R_00655F10_s1(); virtual void G199R_00655F10_s2(); virtual void G199R_00655F10_s3(); virtual void G199R_00655F10_s4(); virtual void G199R_00655F10_s5(); virtual void G199R_00655F10_s6(); virtual void G199R_00655F10_s7(); virtual void G199R_00655F10_s8(); virtual void G199R_00655F10_s9(); virtual void G199R_00655F10_s10(); virtual void G199R_00655F10_s11(); virtual void G199R_00655F10_s12(); virtual void G199R_00655F10_s13(); virtual void G199R_00655F10_s14(); virtual void G199R_00655F10_s15(); virtual void G199R_00655F10_s16(); virtual void G199R_00655F10_s17(); virtual void G199R_00655F10_s18(); virtual void G199R_00655F10_s19(); virtual void G199R_00655F10_s20(); virtual void G199R_00655F10_s21(); virtual void G199R_00655F10_s22(); virtual void G199R_00655F10_s23(); virtual void G199R_00655F10_s24(); virtual void G199R_00655F10_s25(); virtual void G199R_00655F10_s26(); virtual void G199R_00655F10_s27(); virtual void G199R_00655F10_s28(); virtual void G199R_00655F10_s29(); virtual void G199R_00655F10_s30(); virtual void Fn(void *p, int n); };
extern G199R_00655F10 *DAT_00b43dd0;
int G199F_006240D0(int a, int b, int c, char *d, int e);
struct G199VB_00655F10 { int vbx; };
struct G199PD_00655F10 { char pad4[0x2b]; unsigned char f2f; char pad30[0xc]; };
struct G199T_00655F10 : G199V_00655F10, G199PD_00655F10, virtual G199VB_00655F10 {
  char pad40[0x28]; int f68; char pad6c[4];
  int f70[12]; char pad_a0[0xc8 - 0xa0]; int fc8; char padcc[0x17c - 0xcc]; char f17c; char pad17d[3]; int f180[3]; int f18c[3];
  void M_006555E0(int a, int b, void *p);
  void F();
};
#pragma code_seg(".text$00655F10")
void G199T_00655F10::F()
{
  int i;
  char tmp;
  int *p = f70;
  for (i = 0; i < 4; i++) {
    int a = p[-1], b = *p;
    *p = G199F_006240D0(b, b, a, &tmp, 0);
    p += 3;
  }
  if (fc8 == 0) {
    f68 = 0;
    char fl[4] = { 1, 1, 1, 1 };
    int pr[4][2] = { { 1, 0 }, { 0, 3 }, { 3, 2 }, { 2, 1 } };
    for (i = 0; i < 4; i++) {
      if (fl[i]) {
        M_006555E0(pr[i][0], pr[i][1], (char *)this + (f68 + 9) * 12);
        f68++;
      }
    }
    if (!f17c) {
      f17c = 1;
      Cb(f180, f18c);
      if (f2f & 2)
        DAT_00b43dd0->Fn((G199VB_00655F10 *)this, 3);
    }
  }
}
#pragma code_seg()

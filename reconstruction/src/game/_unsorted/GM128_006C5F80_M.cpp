struct G128R_006C5F80 { int x1, y1, x2, y2; };
struct G128X_006C5F80 { float Calc_005F4250(float f); };
extern const float DAT_00ab1b04;
struct G128L_006C5F80 {
  virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28();  virtual float Val(const G128R_006C5F80 *r, int f);
  char pad[0xec - 4]; G128X_006C5F80 x;
  int Cost(const G128R_006C5F80 *r);
};
#pragma code_seg(".text$006C5F80")
int G128L_006C5F80::Cost(const G128R_006C5F80 *r)
{
    int w = r->x2 - r->x1 + 1;
    int h = r->y2 - r->y1 + 1;
    float v = Val(r, 1) * DAT_00ab1b04;
    return (int)(x.Calc_005F4250(v) * w * h);
}
#pragma code_seg()

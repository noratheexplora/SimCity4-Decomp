struct G94R_007C94C0 { int l, t, r, b; };
struct G94Q_007C94C0 { void F7F9F50(G94R_007C94C0 *a, int *b); };
struct G94V_007C94C0 {
  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
  virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
  virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
  virtual void m24();
  virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
  virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
  virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46();
  virtual void m47(int);
  char pad[0x114 - 4]; G94Q_007C94C0 *q; char pad2[0x160 - 0x118]; char f160; char pad3[0x13]; char f174;
  void F7C3C60(G94R_007C94C0 *r); void F7C3E90(); void F7C7370(); void F7C3ED0();
  void UpdateViewportRect(G94R_007C94C0 *r);
};
extern char DAT_00b43cc4[];
struct G94G_007C94C0 { char p[0xc]; struct { char p[0x5c]; char f; } *c; };
#pragma code_seg(".text$007C94C0")
void G94V_007C94C0::UpdateViewportRect(G94R_007C94C0 *r)
{
    if (r->r > r->l && r->b > r->t) {
        q->F7F9F50(r, &r->r);
        f160 = 0;
        f174 = 0;
        F7C3C60(r);
        m47(0);
        m24();
        if ((*(G94G_007C94C0**)DAT_00b43cc4)->c->f) {
            F7C3E90();
            F7C7370();
            F7C3ED0();
        }
    }
}
#pragma code_seg()

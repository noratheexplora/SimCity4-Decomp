struct G142R_0069F710 { int l, t, r, b; };
struct G142I_0069F710 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual unsigned char Get(int x, int y, int w, int h);
};
struct G142C_0069F710 { float Out(int f); };
struct G142_0069F710 {
  char pad[0x54];
  G142I_0069F710* g;
  char pad2[0x7c];
  G142C_0069F710 cv;
  int Req(const G142R_0069F710& r);
};
#pragma code_seg(".text$0069F710")
int G142_0069F710::Req(const G142R_0069F710& r) {
  unsigned char v = g->Get(r.l, r.t, r.r - r.l, r.b - r.t);
  float a = (float)v * 0.003921569f;
  float t = cv.Out(*(int*)&a) + 12582912.0f;
  return *(int*)&t - 0x4b400000;
}
#pragma code_seg()

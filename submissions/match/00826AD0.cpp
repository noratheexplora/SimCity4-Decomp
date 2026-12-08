struct Rect { int l, t, r, b; };
struct TS {
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
  V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) V4(h) V4(i) V4(j) virtual void k0();
  virtual bool Clip(TS *src, Rect *d, Rect *s, unsigned flags);
  virtual void k2(); virtual void k3(); virtual void l0(); virtual void l1();
  virtual bool DoBlt(unsigned src, Rect *d, Rect *s);
  bool Blt(unsigned src, const Rect *r1, const Rect *r2, unsigned flags);
};
#pragma code_seg(".text$00826AD0")
bool TS::Blt(unsigned src, const Rect *r1, const Rect *r2, unsigned flags)
{
    Rect a = *r2;
    Rect b = *r1;
    a.r = a.l + (b.r - b.l);
    a.b = a.t + (b.b - b.t);
    if (Clip(this, &b, &a, flags)) return DoBlt(src, &b, &a);
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

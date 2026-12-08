struct Rect_00826AD0 { int l, t, r, b; };
struct TS_00826AD0 {
#define V4_00826AD0(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
  V4_00826AD0(a) V4_00826AD0(b) V4_00826AD0(c) V4_00826AD0(d) V4_00826AD0(e) V4_00826AD0(f) V4_00826AD0(g) V4_00826AD0(h) V4_00826AD0(i) V4_00826AD0(j) virtual void k0_00826AD0();
  virtual bool Clip_00826AD0(TS_00826AD0 *src, Rect_00826AD0 *d, Rect_00826AD0 *s, unsigned flags);
  virtual void k2_00826AD0(); virtual void k3_00826AD0(); virtual void l0_00826AD0(); virtual void l1_00826AD0();
  virtual bool DoBlt_00826AD0(unsigned src, Rect_00826AD0 *d, Rect_00826AD0 *s);
  bool Blt(unsigned src, const Rect_00826AD0 *r1, const Rect_00826AD0 *r2, unsigned flags);
};
#pragma code_seg(".text$00826AD0")
bool TS_00826AD0::Blt(unsigned src, const Rect_00826AD0 *r1, const Rect_00826AD0 *r2, unsigned flags)
{
    Rect_00826AD0 a = *r2;
    Rect_00826AD0 b = *r1;
    a.r = a.l + (b.r - b.l);
    a.b = a.t + (b.b - b.t);
    if (Clip_00826AD0(this, &b, &a, flags)) return DoBlt_00826AD0(src, &b, &a);
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

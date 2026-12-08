struct Pt { int x, y; };
struct Rect { int l, t, r, b; void Offset(int dx, int dy) { l += dx; r += dx; t += dy; b += dy; } };
struct Dev {
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void V0c(); virtual void b0(); virtual void V14(int f);
  virtual void b2(); virtual void b3(); virtual void c0(); virtual void V24();
  V4(e) V4(f) V4(g) V4(h) V4(i) V4(j) V4(k)
  virtual void V98(void *src, Rect *dst, const Rect *srcr);
  virtual void m3(); virtual void Va0();
};
struct B0 { virtual void x0(); char p[8]; };
struct B2 { virtual void y0(); virtual void y1(); virtual void y2(); virtual void y3(); virtual void y4(); virtual void y5(); virtual void y6(); virtual void y7(); virtual void y8();
  virtual void Use(void *src); };
struct C : B0, B2 { Dev *d; bool Blit(void *src, const Pt *pt, const Rect *rc, int fx); };
#pragma code_seg(".text$0082B690")
bool C::Blit(void *src, const Pt *pt, const Rect *rc, int fx)
{
    d->V0c();
    if (fx) d->V14(fx);
    Use(src);
    Rect r = *rc;
    int dx = pt->x - r.l, dy = pt->y - r.t;
    r.l += dx; r.r += dx; r.t += dy; r.b += dy;
    d->V98(src, &r, rc);
    d->V24();
    d->Va0();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

struct Dev_0082B120 {
#define V4_0082B120(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
  V4_0082B120(a) V4_0082B120(b) V4_0082B120(c) V4_0082B120(d)
  virtual bool V40(); virtual void V44(int x);
  virtual void e2_0082B120(); virtual void e3_0082B120(); V4_0082B120(f) V4_0082B120(g) V4_0082B120(h) V4_0082B120(i) V4_0082B120(j)
  virtual void k0_0082B120();
  virtual bool Va4(); virtual void k4_0082B120(); virtual void Vac(); virtual void l0_0082B120(); virtual void l1_0082B120();
  virtual void Vb8(void *r, bool b);
};
struct C { char p0[0x10]; Dev_0082B120 *d; int m14; char p18[0x10]; int depth; char p2c[4]; char rc[0x18]; char p48; bool m49;
  bool Begin(unsigned flags); };
#pragma code_seg(".text$0082B120")
bool C::Begin(unsigned flags)
{
    if (depth == 0) {
        m49 = !d->V40() || d->Va4();
        d->V44(m14);
        if (d->Va4()) d->Vac();
    }
    d->Vb8(rc, !(flags & 0x8000));
    depth++;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

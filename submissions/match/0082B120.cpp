struct Dev {
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
  V4(a) V4(b) V4(c) V4(d)
  virtual bool V40(); virtual void V44(int x);
  virtual void e2(); virtual void e3(); V4(f) V4(g) V4(h) V4(i) V4(j)
  virtual void k0();
  virtual bool Va4(); virtual void k4(); virtual void Vac(); virtual void l0(); virtual void l1();
  virtual void Vb8(void *r, bool b);
};
struct C { char p0[0x10]; Dev *d; int m14; char p18[0x10]; int depth; char p2c[4]; char rc[0x18]; char p48; bool m49;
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

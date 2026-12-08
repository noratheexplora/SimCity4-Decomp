struct Desc { unsigned char *bits; int pitch; int a, b, c; int bpp; };
struct Dev {
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
  V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) V4(h) V4(i) V4(j) V4(k)
  virtual void l0(); virtual void l1();
  virtual bool Lock(Desc *d, bool b);
};
struct C { char p0[0x10]; Dev *d; unsigned GetPixel(int x, int y); };
#pragma code_seg(".text$0082B390")
unsigned C::GetPixel(int x, int y)
{
    Desc ds;
    if (d->Lock(&ds, true)) {
        switch (ds.bpp) {
        case 1: return ds.bits[y * ds.pitch + x];
        case 2: return ((unsigned short *)(ds.bits + y * ds.pitch))[x];
        case 3: {
            unsigned char *p = ds.bits + y * ds.pitch + x * 3;
            return (((p[2] << 8) + p[1]) << 8) + p[0];
        }
        case 4: return ((unsigned *)(ds.bits + y * ds.pitch))[x];
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

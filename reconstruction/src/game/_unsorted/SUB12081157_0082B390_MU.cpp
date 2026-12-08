struct Desc_0082B390 { unsigned char *bits; int pitch; int a, b, c; int bpp; };
struct Dev_0082B390 {
#define V4_0082B390(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
  V4_0082B390(a) V4_0082B390(b) V4_0082B390(c) V4_0082B390(d) V4_0082B390(e) V4_0082B390(f) V4_0082B390(g) V4_0082B390(h) V4_0082B390(i) V4_0082B390(j) V4_0082B390(k)
  virtual void l0_0082B390(); virtual void l1_0082B390();
  virtual bool Lock(Desc_0082B390 *d, bool b);
};
struct C { char p0[0x10]; Dev_0082B390 *d; unsigned GetPixel(int x, int y); };
#pragma code_seg(".text$0082B390")
unsigned C::GetPixel(int x, int y)
{
    Desc_0082B390 ds;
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

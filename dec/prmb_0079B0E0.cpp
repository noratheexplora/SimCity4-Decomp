//@@block 0079B0E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Rc {
  int x0, y0, x1, y1;
  __forceinline void Set(int a, int b, bool c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; }
};
struct Fmt {
  int a, b;
  __forceinline Fmt(int x, int y) : a(x), b(y) {}
  __forceinline Fmt(const Fmt &o) : a(o.a), b(o.b) {}
};
struct Img {
  V1 V1
  virtual void Release();
  virtual void Create(int, int, Fmt);
  V1 V1
  virtual char Lock(int);
  virtual void Unlock(int);
  V1
  virtual int Width();
  virtual int Height();
  V1
  virtual Rc *Bounds();
  V4 V1
  virtual void Fill(void *, void *);
  V4 V4 V1 V1
  virtual void Blt(void *, Rc *, Rc *, void *);
};
struct GS { V1 V1 V1 virtual void Make(Img **); };
GS *FUN_00913c1a();
void FUN_008d8bc0(Img *, void *, Rc *, Rc *, void *, void *, void *);
struct Frame {
  char p0[0x24];
  Rc m24;
  char p34[0x68 - 0x34];
  Img *m68;
  char p6c[0xa8 - 0x6c];
  int left, top, right, bottom;
  char pb8[0xd8 - 0xb8];
  void *md8;
  Img *img;
  int e0, e4, e8, ec, f0;
  char pf4[0x100 - 0xf4];
  int m100;
  char p104[0x114 - 0x104];
  W_prmw<unsigned> m114;
  char m118, m119;
  char p11a[2];
  int m11c, m120;
  char FUN_0079b0e0();
};
#pragma code_seg(".text$0079B0E0")
char Frame::FUN_0079b0e0()
{
    Img **pi;
    if (m114 & 1)
    {
        GS *gs = FUN_00913c1a();
        pi = &img;
        m114 = 0;
        if (*pi)
        {
            Img ** c_74 = pi;
            int w = right - left;
            Img ** c_33 = c_74;
            if ((*c_33)->Width() == w)
            {
                int h = bottom - top;
                if ((*pi)->Height() == h)
                {
                    goto have;
                }
            }
        }
        if (gs)
        {
            Img *o = *pi;
            Img * c_52 = o;
            if (c_52)
            {
                *pi = 0;
                o->Release();
            }
            gs->Make(pi);
        }
        if (*pi)
        {
            (*pi)->Create(right - left, bottom - top, Fmt(1, 0));
        }
        have:
        Img ** c_106 = *(Img ** volatile*)&pi;
        if (*c_106 && (*c_106)->Lock(0x8001))
        {
            (*c_106)->Fill((void *)0, (void *)0);
            (*c_106)->Unlock(0x8001);
        }
        if (*c_106 && (*c_106)->Lock(0x8010))
        {
            int base = ec;
            int y1 = base;
            int y2 = base;
            if (m118)
            {
                int d = e0;
                y1 = d + base;
                if (m11c == 1)
                {
                    y1 += d;
                    if (m120 != 1)
                    {
                        y1 += d;
                    }
                }
            }
            if (m119)
            {
                int d = e0;
                y2 = d + base;
                if (m11c == 2)
                {
                    y2 += d;
                    if (m120 != 2)
                    {
                        y2 += d;
                    }
                }
            }
            Rc a, b;
            a.Set(right - e0 - left, 0, right - left, e4);
            void * c_394 = md8;
            (*c_106)->Blt(c_394, &b, &a, (void *)0);
            b.Set(right - e0 - left, e4, right - left, bottom - top - e4);
            b.Set(y1, 0, e0 + y1, e4);
            a.Set(base, e4, e0 + base, e8 + e4);
            FUN_008d8bc0(*c_106, md8, &a, &b, (void *)0, (void *)0, (void *)0);
            unsigned a_551 = bottom - top;
            b.Set(right - e0 - left, a_551 - e4, right - left, bottom - top);
            a.Set(y2, e4 + e8, e0 + y2, e8 + e4 * 2);
            (*c_106)->Blt(md8, &a, &b, (void *)0);
            b.Set(0, m100, ec, m100 + f0);
            a.Set(0, 0, ec, f0);
            (*c_106)->Blt(md8, &a, &b, (void *)0);
            (*c_106)->Unlock(0x8010);
        }
    }
    if (img && m68->Lock(0x8010))
    {
        Img * c_12 = img;
        Img *i = c_12;
        m68->Blt(i, i->Bounds(), &m24, (void *)0);
        m68->Unlock(0x8010);
    }
    return 1;
}
#pragma code_seg()

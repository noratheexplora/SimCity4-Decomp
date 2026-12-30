#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Pt990_007980D0 { int x, y; };
struct Rect990_007980D0 {
  Rect990_007980D0() {}
  Rect990_007980D0(int a,int b,int c,int d):l(a),t(b),r(c),b(d){}
  Rect990_007980D0 operator-(const Pt990_007980D0& p) const { return Rect990_007980D0(l - p.x, t - p.y, r - p.x, b - p.y); }
  Rect990_007980D0 operator+(const Pt990_007980D0& p) const { Rect990_007980D0 q(*this); q.Offset(-p.x,-p.y); return q; }
  int l, t, r, b;
  int Width() const { return r - l; }
  void Offset(int dx, int dy) { l += dx; r += dx; t += dy; b += dy; }
  void Inset(int dx, int dy) { l += dx; r -= dx; t += dy; b -= dy; }
};

struct Obj990b_007980D0 { V16 V16 V16 V1 V1 virtual Pt990_007980D0* GetOffset(); };
struct Obj990a_007980D0 { V16 V16 V4 V4 V4 V1 V1 V1 virtual void GetRect(Rect990_007980D0*); };
struct Par990_007980D0 { V1 V1 V1 virtual Obj990a_007980D0* GetX(); };
struct Base990_007980D0 { V4 V4 V1 V1 virtual void g10(unsigned); virtual void g11(unsigned); };
void* RZ_WCM990_007980D0();
struct Callout990_007980D0 {
  V4 V4 V1 V1 V1 virtual Obj990b_007980D0* f11();
  V16 V16 V4 V4 V1 V1 virtual void f54(Rect990_007980D0*);
  V4 V4 V1 virtual void f64_007980D0(unsigned);
  V1 V1 V1 virtual void f68_007980D0(int, int);
  virtual bool Init() = 0;
  bool get_init_flag_007980D0(); void GZInit_007980D0();
};
struct CalloutBox990_007980D0 : Base990_007980D0, Callout990_007980D0 {
  Par990_007980D0* m8;
  char padC[0xd0]; Rect990_007980D0 rc;
  char padEC[0x134 - 0xe8]; int m138; int m13c;
  virtual bool Init();
};
#pragma code_seg(".text$007980D0")
bool CalloutBox990_007980D0::Init()
{
    if (!get_init_flag_007980D0()) {
    f64_007980D0(0x2aab8cc1);
    f68_007980D0(0x10000, 0);
    f68_007980D0(4, 1);
    GZInit_007980D0();
    RZ_WCM990_007980D0();
    if (m13c == 0)
        g11(0x68963c4c);
    if (m138 == 0)
        g10(0x68963c4c);
    if (rc.Width() == 0)
    {
        Rect990_007980D0 r;
        m8->GetX()->GetRect(&r);
        Rect990_007980D0 r2 = r + *f11()->GetOffset();
        f54(&r2);
        r.Inset(16, 16);
        rc = r;
    }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora

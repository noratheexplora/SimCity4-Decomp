//@@block 0044ACD0
extern "C" unsigned int strlen(const char*);
extern "C" void* memset(void*, int, unsigned int);
#pragma intrinsic(strlen, memset)
extern void* vtA8298C[]; extern void* vtA81174[]; extern void* vtA86864[]; extern void* vtA86878[];
extern void* vtA86C2C[]; extern void* vtA86C1C[]; extern void* vtA86C0C[]; extern void* vtA86AF0[];
extern void* vtA86ABC[]; extern void* vtA86AA4[]; extern void* vtA86A68[]; extern void* vtA80810[];
extern const char* gStrB07EC8; extern const char* gStrB07ECC; extern const char* gStrB07ED0;
void* Alloc90CF54(unsigned int);
void Free90CF63(void*);
void* New5E55E0(unsigned int);
char Check91DE4B();
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct VStr44 { void** vt; char* b; char* c; char* e; int m; void assign(const char* f, const char* l, void* al); };
struct Base44 { void** vt10; void** vt14; char p18[0x14]; void** vt2c; char p30[0x14]; void ctor(int a); };
struct Sub1CC44 { char d[0x1c]; void ctor(); };
struct Sub1E844 { char d[0x12c]; void ctor(); char set(int v); void f(VStr44* a, VStr44* b); };
struct Timer44 { char d[0x18]; void ctor(int n); void start(); };
struct Obj44 { virtual void v0(); virtual void v1(); virtual void v2(); };
struct Buf44 { int a[0x80]; Obj44* p;
  __forceinline void init() { p = 0; memset(a, 0, 0x200); Obj44* o = p; if (o != 0) { p = 0; o->v2(); } } };
struct Sub5D444 { char d[0x2c]; void ctor(); };
struct Sub64844 { char d[8]; void set(VStr44* s); };
struct Prefs44 { Prefs44* ctor(); };
struct Node44 { Node44* n; Node44* p; int a; int b; };
int OnAppCreate601C00(void*);
struct App44 {
  void** vt0; void** vt4; void** vt8; void** vtc;
  Base44 base;
  int x44; char x48; char p49[3]; int x4c; int x50; int x54; int x58; int x5c; char x60; char p61[3];
  VStr44 s[18];
  Sub1CC44 s1cc; Sub1E844 s1e8;
  int x314; int x318; int x31c;
  Timer44 t320; int x338; int x33c;
  Timer44 t340; int x358; int x35c;
  Timer44 t360; Timer44 t378; Timer44 t390;
  int x3a8; int x3ac; Prefs44* prefs; Buf44 buf;
  int x5b8; int x5bc; int x5c0; int x5c4; W_prmw<int> x5c8; Node44* head; char x5d0; char x5d1; char p5d2[2];
  Sub5D444 s5d4; Sub5D444 s600;
  int x62c; W_prmw<int> x630; int x634; int x638; W_prmw<int> x63c; int x640; int x644;
  Sub64844 s648; char x650; char x651; char p652[2];
  int x654; int x658; int x65c; int x660; int x664; char x668;
  App44* ctor(int a);
};
#define VS_INIT(S) { (S).b = 0; (S).c = 0; (S).e = 0; (S).b = (char*)Alloc90CF54(8); (S).c = (S).b; (S).e = (S).b + 8; *(S).c = 0; (S).vt = vtA80810; (S).m = 0; }
#pragma code_seg(".text$0044ACD0")
App44* App44::ctor(int a)
{
    vt0 = vtA8298C;
    vt4 = vtA81174;
    vt8 = vtA86864;
    vtc = vtA86878;
    base.ctor(a);
    vt0 = vtA86C2C;
    vt4 = vtA86C1C;
    vt8 = vtA86C0C;
    vtc = vtA86AF0;
    base.vt10 = vtA86ABC;
    base.vt14 = vtA86AA4;
    base.vt2c = vtA86A68;
    x44 = 0;
    x48 = 0;
    x4c = 0;
    x50 = 0;
    x54 = 0;
    x58 = 0;
    x5c = 0;
    x60 = 0;
    VStr44* c_23 = s;
    VS_INIT(c_23[0]) VS_INIT(c_23[1]) VS_INIT(c_23[2]) VS_INIT(c_23[3]) VS_INIT(c_23[4]) VS_INIT(c_23[5])
  VS_INIT(c_23[6]) VS_INIT(c_23[7]) VS_INIT(c_23[8]) VS_INIT(c_23[9]) VS_INIT(c_23[10]) VS_INIT(c_23[11])
  VS_INIT(c_23[12]) VS_INIT(c_23[13]) VS_INIT(c_23[14]) VS_INIT(c_23[15]) VS_INIT(c_23[16]) VS_INIT(c_23[17])
  s1cc.ctor();
    s1e8.ctor();
    x314 = 0;
    x318 = 0;
    x31c = 0;
    t320.ctor(6);
    x338 = 0x1e;
    t340.ctor(6);
    x358 = 5;
    t360.ctor(4);
    t378.ctor(5);
    t390.ctor(5);
    x3ac = 5;
    x3a8 = 0x1e;
    prefs = 0;
    buf.init();
    x5b8 = 0;
    x5bc = 0;
    x5c0 = 0;
    x5c4 = 0;
    x5c8 = 0;
    head = 0;
    {
        Node44* n = (Node44*)Alloc90CF54(0x10);
        n->n = n;
        n->p = n;
        head = n;
    }
    x5d0 = 0;
    x5d1 = 0;
    s5d4.ctor();
    s600.ctor();
    VStr44 s1;
    VStr44 s2;
    const char* t = gStrB07EC8;
    x62c = 0;
    x630 = 0;
    x634 = 0;
    x638 = 0;
    x63c = 0;
    x640 = 0;
    x644 = 0;
    s1.b = 0;
    s1.c = 0;
    s1.e = 0;
    s1.assign(t, t + strlen(t), &a);
    s1.vt = vtA80810;
    s1.m = 0;
    s648.set(&s1);
    s1.vt = vtA80810;
    if (s1.b)
    {
        Free90CF63(s1.b);
    }
    x650 = 0;
    x651 = 1;
    x654 = 0;
    x658 = 0;
    x65c = 0;
    x660 = 0;
    x664 = 0;
    x668 = 1;
    if (Check91DE4B())
    {
        s1e8.set(0);
    }
    else
    {
        s1e8.set(1);
    }
    t = gStrB07ED0;
    s2.b = 0;
    s2.c = 0;
    s2.e = 0;
    s2.assign(t, t + strlen(t), &a);
    t = gStrB07ECC;
    s2.vt = vtA80810;
    s2.m = 0;
    s1.b = 0;
    s1.c = 0;
    s1.e = 0;
    s1.assign(t, t + strlen(t), &a);
    s1.vt = vtA80810;
    s1.m = 0;
    s1e8.f(&s1, &s2);
    s1.vt = vtA80810;
    if (s1.b != 0)
    {
        Free90CF63(s1.b);
    }
    s2.vt = vtA80810;
    if (s2.b != 0)
    {
        Free90CF63(s2.b);
    }
    t320.start();
    t340.start();
    t360.start();
    t378.start();
    t390.start();
    {
        Prefs44* p = (Prefs44*)New5E55E0(0x1734);
        prefs = p != 0 ? p->ctor() : 0;
    }
    OnAppCreate601C00(&vtc);
    return this;
}
#pragma code_seg()

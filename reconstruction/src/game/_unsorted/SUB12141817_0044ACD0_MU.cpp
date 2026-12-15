//@@block 0044ACD0
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <string.h>
#include <vector>
#pragma intrinsic(memset)
extern void* vtA8298C_0044ACD0[]; extern void* vtA81174_0044ACD0[]; extern void* vtA86864_0044ACD0[]; extern void* vtA86878_0044ACD0[];
extern void* vtA86C2C_0044ACD0[]; extern void* vtA86C1C_0044ACD0[]; extern void* vtA86C0C_0044ACD0[]; extern void* vtA86AF0_0044ACD0[];
extern void* vtA86ABC_0044ACD0[]; extern void* vtA86AA4_0044ACD0[]; extern void* vtA86A68_0044ACD0[];
static const char* gStrB07EC8 = "SimCity 4 Mutex";
static const char* gStrB07ECC = "SimCity Exception Report";
static const char* gStrB07ED0 = "SimCity Exception Minidump";
void* RZSTLAlloc_0044ACD0(unsigned int);
bool RZIsDebuggerPresent_0044ACD0();
int OnAppCreate601C00_0044ACD0(void*);

struct ViewInputState44_0044ACD0 { char d[0x1c]; ViewInputState44_0044ACD0(); };
struct CrashReporter44_0044ACD0 { char d[0x12c]; CrashReporter44_0044ACD0(); bool SetHooked(bool on); void SetNames(const cRZString& a, const cRZString& b); };
struct SpinTimer44_0044ACD0 { char d[0x18]; SpinTimer44_0044ACD0(int n); void Start(); };
struct Obj44_0044ACD0 { virtual void v0_0044ACD0(); virtual void v1_0044ACD0(); virtual void v2(); };
struct Buf44_0044ACD0 {
    int a[0x80]; Obj44_0044ACD0* p;
    Buf44_0044ACD0() : p(0) { memset(a, 0, 0x200); Obj44_0044ACD0* o = p; if (o != 0) { p = 0; o->v2(); } }
};
struct Node44_0044ACD0 { Node44_0044ACD0* n; Node44_0044ACD0* p; int a; int b; };
struct List44_0044ACD0 {
    Node44_0044ACD0* head_0044ACD0;
    List44_0044ACD0() : head_0044ACD0(0) { Node44_0044ACD0* n = (Node44_0044ACD0*)RZSTLAlloc_0044ACD0(0x10); n->n = n; n->p = n; head_0044ACD0 = n; }
};
struct Sub5D444_0044ACD0 { int d[0xb]; Sub5D444_0044ACD0(); };
struct Mutex44_0044ACD0 { char d[8]; Mutex44_0044ACD0(const cIGZString& name); };
struct Prefs44_0044ACD0 { char d[0x1734]; Prefs44_0044ACD0(); };

struct I0_44_0044ACD0 { void** vt0; I0_44_0044ACD0() { vt0 = vtA8298C_0044ACD0; } };
struct I4_44_0044ACD0 { void** vt4; I4_44_0044ACD0() { vt4 = vtA81174_0044ACD0; } };
struct I8_44_0044ACD0 { void** vt8; I8_44_0044ACD0() { vt8 = vtA86864_0044ACD0; } };
struct Ic_44_0044ACD0 { void** vtc; Ic_44_0044ACD0() { vtc = vtA86878_0044ACD0; } };
// cGZApp subobject (0x34 bytes, three vptrs)
struct GZAppM44_0044ACD0 { void** vt10; void** vt14; char pad_0x18[0x14]; void** vt2c; char pad_0x30[0x14]; GZAppM44_0044ACD0(int name); };
struct AppBase44_0044ACD0 : I0_44_0044ACD0, I4_44_0044ACD0, I8_44_0044ACD0, Ic_44_0044ACD0 {
    GZAppM44_0044ACD0 base;
    __forceinline AppBase44_0044ACD0(int name) : base(name)
    {
        vt0 = vtA86C2C_0044ACD0;
        vt4 = vtA86C1C_0044ACD0;
        vt8 = vtA86C0C_0044ACD0;
        vtc = vtA86AF0_0044ACD0;
        base.vt10 = vtA86ABC_0044ACD0;
        base.vt14 = vtA86AA4_0044ACD0;
        base.vt2c = vtA86A68_0044ACD0;
    }
};

struct App44_0044ACD0 : AppBase44_0044ACD0 {
    int x44; char x48; int x4c_0044ACD0; int x50; int x54; int x58; int x5c_0044ACD0; char x60;
    cRZString s0, s1, s2, s3, s4, s5, s6, s7, s8, s9, s10, s11, s12, s13, s14, s15, s16, s17;
    ViewInputState44_0044ACD0 s1cc;
    CrashReporter44_0044ACD0 crash;
    int x314_0044ACD0; int x318_0044ACD0; int x31c_0044ACD0;
    SpinTimer44_0044ACD0 t320_0044ACD0; int x338_0044ACD0; int x33c;
    SpinTimer44_0044ACD0 t340_0044ACD0; int x358_0044ACD0; int x35c;
    SpinTimer44_0044ACD0 t360_0044ACD0; SpinTimer44_0044ACD0 t378_0044ACD0; SpinTimer44_0044ACD0 t390_0044ACD0;
    int x3a8_0044ACD0; int x3ac_0044ACD0; Prefs44_0044ACD0* prefs_0044ACD0; Buf44_0044ACD0 buf;
    int x5b8_0044ACD0; int x5bc_0044ACD0; int x5c0_0044ACD0; int x5c4_0044ACD0; int x5c8_0044ACD0; List44_0044ACD0 list; char x5d0_0044ACD0; char x5d1_0044ACD0;
    Sub5D444_0044ACD0 s5d4; Sub5D444_0044ACD0 s600;
    std::vector<int> v62c; std::vector<int> v638; int x644_0044ACD0;
    Mutex44_0044ACD0 mutex; char x650_0044ACD0; char x651_0044ACD0;
    int x654_0044ACD0; int x658_0044ACD0; int x65c_0044ACD0; int x660_0044ACD0; int x664_0044ACD0; char x668_0044ACD0;
    App44_0044ACD0(int name);
};
#pragma code_seg(".text$0044ACD0")
App44_0044ACD0::App44_0044ACD0(int name)
    : AppBase44_0044ACD0(name),
      x44(0), x48(0), x4c_0044ACD0(0), x50(0), x54(0), x58(0), x5c_0044ACD0(0), x60(0),
      x314_0044ACD0(0), x318_0044ACD0(0), x31c_0044ACD0(0),
      t320_0044ACD0(6), x338_0044ACD0(0x1e), t340_0044ACD0(6), x358_0044ACD0(5), t360_0044ACD0(4), t378_0044ACD0(5), t390_0044ACD0(5),
      x3a8_0044ACD0(0x1e), x3ac_0044ACD0(5), prefs_0044ACD0(0),
      x5b8_0044ACD0(0), x5bc_0044ACD0(0), x5c0_0044ACD0(0), x5c4_0044ACD0(0), x5c8_0044ACD0(0), x5d0_0044ACD0(0), x5d1_0044ACD0(0),
      x644_0044ACD0(0),
      mutex(cRZString(gStrB07EC8)), x650_0044ACD0(0), x651_0044ACD0(1),
      x654_0044ACD0(0), x658_0044ACD0(0), x65c_0044ACD0(0), x660_0044ACD0(0), x664_0044ACD0(0), x668_0044ACD0(1)
{
    if (RZIsDebuggerPresent_0044ACD0())
    {
        crash.SetHooked(false);
    }
    else
    {
        crash.SetHooked(true);
    }
    crash.SetNames(cRZString(gStrB07ECC), cRZString(gStrB07ED0));
    t320_0044ACD0.Start();
    t340_0044ACD0.Start();
    t360_0044ACD0.Start();
    t378_0044ACD0.Start();
    t390_0044ACD0.Start();
    prefs_0044ACD0 = new Prefs44_0044ACD0;
    OnAppCreate601C00_0044ACD0(&vtc);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

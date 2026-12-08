// 007AB7C0: correct rewrite (best draft read an uninitialised Cl7A* before loading this+0xe4); rect at +0x180 written through a Rect& fixes the store/add order; left: orig spills fw=(float)w to memory, ours keeps it on x87.
//@@block 007AB7C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define FLD(T,o) (*(T*)((char*)this + (o)))
extern "C" double __fastcall fabs(double);
#pragma intrinsic(fabs)
__forceinline float Abs7A(float x) { return (float)fabs(x); }
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Rect7A { int l, t, r, b; void Set(int a, int b_, int c, int d) { l = a; t = b_; r = c; b = d; } };
struct O2_7A { V16 V4 V4 virtual void GetRect(Rect7A*); };
struct O1_7A { V4 V4 V1 V1 V1 virtual O2_7A* Get(int); };
struct G7A { V16 V16 V1 V1 virtual O1_7A* App(); };
struct Cl7A { long SetCloudArea(float, float, float, float); };
extern G7A* g_b43c94_b7c0;
extern float g_b0dbac_b7c0, g_b0dba4_b7c0, g_b0dbb0_b7c0, g_b0dba8_b7c0;
struct Reg7A { V16 V16 V4 V4 V1 virtual int W(); virtual int H(); void Compute(); };
#pragma code_seg(".text$007AB7C0")
void Reg7A::Compute()
{
    Rect7A rc;
    g_b43c94_b7c0->App()->Get(FLD(int, 0x1a4))->GetRect(&rc);
    int w = rc.r - rc.l + 1;
    int h = rc.b - rc.t + 1;
    float fh = (float)h;
    int x1 = (int)(Abs7A(g_b0dbac_b7c0) * fh + Abs7A(g_b0dba4_b7c0) * (float)w + FLD(int, 0x198) * 2);
    int y1 = (int)(Abs7A(g_b0dbb0_b7c0) * fh + Abs7A(g_b0dba8_b7c0) * (float)w + FLD(int, 0x19c) * 2);
    float t = fh * g_b0dbac_b7c0;
    int x0 = (int)(t - (W() / 2 + FLD(int, 0x198)));
    int y0 = (int)((-FLD(int, 0x19c) - H() / 2) - g_b0dbb0_b7c0);
    if (x1 > W()) {
        x1 -= W();
        x0 += W() / 2;
    } else {
        x0 += x1 / 2;
        x1 = 0;
    }
    if (y1 > H()) {
        y1 -= H();
        y0 += H() / 2;
    } else {
        y0 += y1 / 2;
        y1 = 0;
    }
    Rect7A &r = FLD(Rect7A, 0x180);
    r.l = x0;
    r.t = y0;
    r.r = x0 + x1;
    r.b = y0 + y1;
    Cl7A *c = FLD(Cl7A *, 0xe4);
    if (c)
        c->SetCloudArea((float)FLD(int, 0x180), (float)FLD(int, 0x184), (float)(W() + FLD(int, 0x188)), (float)(H() + FLD(int, 0x18c)));
}

// submitted: wave21-b; model claude-opus-5-5
// fixes-bug: best draft calls SetCloudArea through an uninitialised local pointer and loads this+0xe4 afterwards
// improves: 007AB7C0

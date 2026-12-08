// NM 007AAF20: FP1 V2 d + FP4 named k reproduce the frame and the k spill (no volatile); left: y*k operand order and the zero-vel else block placed at the end instead of mid-function. diff 152 -> 106 lines
//@@block 007AAF20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct ICur { V4 V4 V1 virtual void* Get(unsigned); };
struct IFw { V16 V16 virtual ICur* Mgr(); };
IFw* GetFw();
extern unsigned g_ab8f2c[9];
__forceinline const float& FMax(const float& a, const float& b) { return a < b ? b : a; }
struct V2 {
    float x, y;
    V2() {}
    V2(float a, float b) : x(a), y(b) {}
    V2(const V2& o) : x(o.x), y(o.y) {}
    V2& operator=(const V2& o) { x = o.x; y = o.y; return *this; }
    V2 operator*(float f) const { return V2(x * f, y * f); }
};
struct cSC4WinRegionScroll {
    char pad[0xd8]; unsigned md8; int mdc; int me0; char pad2[0x10]; V2 vel; char pad3[0x14];
    unsigned m110; unsigned m114; int m118; float m11c;
    void SetCursor(void*, int);
    __forceinline void SetCur(unsigned id) {
        ICur* m = GetFw()->Mgr();
        if (m) { void* c = m->Get(id); if (c) { md8 = id; SetCursor(c, 1); } }
    }
    __forceinline void SetVel(float a, float b) { float *p = &vel.x; p[0] = a; p[1] = b; }
    bool GZOnMouseMove(int, int, unsigned);
};
#pragma code_seg(".text$007AAF20")
bool cSC4WinRegionScroll::GZOnMouseMove(int x, int y, unsigned)
{
    V2 d((float)(x - mdc), (float)(y - me0));
    unsigned cur;
    float d2 = d.x * d.x + d.y * d.y;
    if (d2 >= (float)(m110 * m110)) {
        float len = (float)sqrt(d2);
        float m = len;
        float lim = (float)m114;
        if (len > lim) m = lim;
        float one = 1.0f;
        float t = (m - (float)m110) / m11c;
        float k = FMax(t, one) / len;
        vel = d * k;
        int r = (int)m110;
        float nr = (float)-r;
        int col = (d.x >= nr) + (d.x >= (float)r);
        int row = (d.y >= nr) + (d.y >= (float)r);
        cur = g_ab8f2c[col + row * 3];
    } else {
        vel.x = 0.0f;
        vel.y = 0.0f;
        cur = 0xc2a676ac;
        SetCur(cur);
    }
    SetCur(cur);
    return false;
}
#pragma code_seg()

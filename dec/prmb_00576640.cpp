//@@block 00576640
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin, cos)
struct cRZRandom { double RandomDoubleRangeUniform(double lo, double hi); };
extern cRZRandom g_rand_b22ae8;
extern bool g_init_b22ad9;
extern float g_base_b22adc;
extern float g_spread_b22b40;
extern const float g_30_b0a1a0;
struct MP { float x, y; };
struct MFalse {};
struct MPVec {
    MP* b; MP* e; MP* cap;
    void _M_insert_overflow(MP* pos, const MP& x, const MFalse& f, unsigned int n, bool atend);
    __forceinline void push_back(const MP& x) {
        if (e != cap) {
            if (e != 0) *e = x;
            ++e;
        } else {
            MFalse f;
            _M_insert_overflow(e, x, f, 1, true);
        }
    }
};
struct MObj {
    char p0[0x28]; MP pos; float w; char p34[0x40 - 0x34]; float dx, dy; MPVec L; MPVec R;
    void Gen();
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00576640")
void MObj::Gen()
{
    if (!g_init_b22ad9)
    {
        g_base_b22adc = (float)g_rand_b22ae8.RandomDoubleRangeUniform(0.0, 3.14159265358979);
        g_init_b22ad9 = true;
    }
    float base = g_base_b22adc;
    double a = g_rand_b22ae8.RandomDoubleRangeUniform(-g_spread_b22b40, g_spread_b22b40) + base;
    dx = (float)cos(a);
    dy = (float)sin(a);
    MP perp;
    MP l = pos;
    *W_addr(perp.x) = -dy;
    perp.y = dx;
    float ws = (w + 1.0) * 0.33333334f;
    MP side;
    side.x = ws * dx;
    side.y = ws * dy;
    MP c_448 = l;
    MP r = c_448;
    L.push_back(pos);
    R.push_back(pos);
    MP p;
    float r1 = (float)g_rand_b22ae8.RandomDoubleRangeUniform(-g_30_b0a1a0, g_30_b0a1a0);
    float r1n = -r1;
    r.x = side.x + r.x;
    l.x = l.x - side.x;
    l.y = l.y - side.y;
    p.x = perp.x * r1 + l.x;
    r.y = side.y + r.y;
    L.push_back(p);
    p.y = perp.y * r1 + l.y;
    const float c_97 = g_30_b0a1a0;
    p.x = perp.x * r1n + r.x;
    p.y = perp.y * r1n + r.y;
    const float c_29 = c_97;
    float r3 = (float)g_rand_b22ae8.RandomDoubleRangeUniform(-c_29, c_29);
    MPVec c_442 = R;
    R.push_back(p);
    cRZRandom c_46 = g_rand_b22ae8;
    cRZRandom c_5 = c_46;
    float r2 = (float)g_rand_b22ae8.RandomDoubleRangeUniform(-g_30_b0a1a0, g_30_b0a1a0);
    l.x = l.x - side.x;
    r.y = side.y + r.y;
    l.y = l.y - side.y;
    r.x = side.x + r.x;
    p.y = perp.y * r3 + r.y;
    p.x = perp.x * r3 + r.x;
    p.x = perp.x * r2 + l.x;
    p.y = perp.y * r2 + l.y;
    L.push_back(p);
    R.push_back(p);
    float r4 = (float)g_rand_b22ae8.RandomDoubleRangeUniform(-g_30_b0a1a0, g_30_b0a1a0);
    float r5 = (float)g_rand_b22ae8.RandomDoubleRangeUniform(-g_30_b0a1a0, g_30_b0a1a0);
    l.x = l.x - side.x;
    l.y = l.y - side.y;
    r.x = side.x + r.x;
    r.y = side.y + r.y;
    p.x = perp.x * r5 + r.x;
    MPVec c_145 = R;
    p.x = perp.x * r4 + l.x;
    p.y = perp.y * r4 + l.y;
    L.push_back(p);
    R.push_back(p);
    p.y = perp.y * r5 + r.y;
}
#pragma code_seg()

// NM 007C86D0 I9Wind::Update: orig 2142 B, ours 2073 B; first-pass FP1 V2 header swap (I9P); strict 533 -> 448, diff lines 908 -> 865.
//@@block 007C86D0
extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct I9P {
    float x, y;
    I9P() {}
    I9P(float a, float b) : x(a), y(b) {}
    I9P(const I9P& o) : x(o.x), y(o.y) {}
    I9P& operator=(const I9P& o) { x = o.x; y = o.y; return *this; }
    I9P operator-(const I9P& o) const { return I9P(x - o.x, y - o.y); }
    I9P operator+(const I9P& o) const { return I9P(x + o.x, y + o.y); }
    I9P operator*(float f) const { return I9P(x * f, y * f); }
    friend I9P operator*(float f, const I9P& v) { return I9P(f * v.x, f * v.y); }
    I9P Perp() const { return I9P(-y, x); }
    float Dot(const I9P& o) const { return x * o.x + y * o.y; }
    float Length() const { return (float)sqrt(x * x + y * y); }
};
template<class T> __forceinline const T& I9Max(const T& a, const T& b) { return a < b ? b : a; }
template<class T> __forceinline const T& I9Min(const T& a, const T& b) { return b < a ? b : a; }
struct I9Rng { void Seed(unsigned s); double Uniform(double lo, double hi); };
extern I9Rng g_rng9;
struct I9PVec {
    I9P* b; I9P* e; I9P* c;
    void Overflow(I9P* pos, const I9P& x, const char& tag, unsigned n, bool atend);
    __forceinline void PushA(const I9P& x) {
        if (e != c) {
            if (e) { e->x = x.x; e->y = x.y; }
            ++e;
        } else {
            char tag;
            Overflow(e, x, tag, 1, true);
        }
    }
    __forceinline void PushB(const I9P& x) {
        if (e != c) {
            if (e) *e = x;
            ++e;
        } else {
            I9P* pos = e;
            unsigned old = e - b;
            unsigned one = 1;
            unsigned len = old + I9Max(old, one);
            I9P* nb = len ? (I9P*)operator new(len * 8) : 0;
            I9P* ne = nb;
            for (I9P* s = b; s != pos; ++s, ++ne) {
                if (ne) {
                    *(int*)&ne->x = *(int*)&s->x;
                    *(int*)&ne->y = *(int*)&s->y;
                }
            }
            if (ne) *ne = x;
            ++ne;
            if (b) operator delete(b);
            b = nb;
            e = ne;
            c = nb + len;
        }
    }
};
extern I9PVec g_va;
extern I9PVec g_vb;
extern float g_b4e1f8;
float* __cdecl I9CopyF(const float* first, const float* last, float* res, const char* tag, int f);
struct I9FVec {
    float* b; float* e; float* c;
    __forceinline I9FVec(const I9FVec& o) {
        unsigned n = o.e - o.b;
        b = n ? (float*)operator new(n * 4) : 0;
        char tag;
        e = I9CopyF(o.b, o.e, b, &tag, 0);
        c = b + n;
    }
    __forceinline ~I9FVec() { if (b) operator delete(b); }
};
struct I9Node {
    I9Node* next; I9Node* prev; float t0; float phase; bool on; char p11[3]; float px, pz; float life; int p20;
    I9FVec a; I9FVec b; float amp; int type;
};
struct I9Timer { void Get(float* out); };
struct I9Lvl { char p[0x14]; int lvl; };
struct I9Cam { char p[0x134]; float zoom; };
struct I9Map { char p[0x3dc]; float cx; int p3e0; float cz; };
__forceinline int I9Round(float x) { float t = x + 12582912.0f; return *(int*)&t - 0x4b400000; }
__forceinline int I9Floor(float x) { int i = I9Round(x - 0.5f); if (x == (float)(i + 1)) i = i + 1; return i; }
__forceinline float I9SampleF(const I9FVec& v, float t)
{
    unsigned last = (v.e - v.b) - 1;
    if (last == 0) return v.b[0];
    float x = (float)last * t;
    unsigned i = I9Floor(x);
    float fr = x - (float)i;
    if (fr > 0.0f) return (v.b[i + 1] - v.b[i]) * fr + v.b[i];
    return v.b[i];
}
__forceinline void I9Lerp(const I9P& p0, const I9P& p1, const float& t, float& ox, float& oy)
{
    I9P a = t * p1;
    I9P b = (1.0f - t) * p0;
    ox = a.x + b.x;
    oy = b.y + a.y;
}
__forceinline void I9SampleP(const I9PVec& v, unsigned n, float t, float& ox, float& oy)
{
    unsigned last = n - 1;
    if (last == 0) { ox = v.b[0].x; oy = v.b[0].y; return; }
    float x = (float)last * t;
    unsigned i = I9Floor(x);
    float fr = x - (float)i;
    if (fr > 0.0f) { I9Lerp(v.b[i], v.b[i + 1], fr, ox, oy); return; }
    ox = v.b[i].x;
    oy = v.b[i].y;
}
struct I9Wind {
    char p0[0x8c]; I9Cam* cam;
    char p90[0x114 - 0x90]; I9Map* map; int p118; I9Lvl* lvl;
    char p120[0x234 - 0x120]; I9Node* list;
    char p238[0x240 - 0x238]; I9Timer timer;
    char p241[0x258 - 0x241]; int wx, wz; float last;
    void Update();
};
#pragma code_seg(".text$007C86D0")
void I9Wind::Update()
{
    if (g_va.b == g_va.e) {
        g_rng9.Seed(0x58);
        for (int n = 64; n; --n) {
            float px = (float)g_rng9.Uniform(-10.0, 10.0);
            I9P p;
            p.y = (float)g_rng9.Uniform(-10.0, 10.0);
            p.x = px;
            g_va.PushA(p);
        }
        for (unsigned i = 0; i < 64; i++) {
            float s = (float)(sin((float)i * 0.09817477f) * 10.0f);
            I9P p;
            p.x = 0.0f;
            p.y = s;
            g_vb.PushB(p);
        }
    }
    wx = 0;
    wz = 0;
    if (list->next == list) return;
    int lv = lvl->lvl;
    float cx = map->cx;
    float cz = map->cz;
    float zz = cam->zoom * 640.0f;
    int pw = 4 - lv;
    float iz = 1.0f / (zz * zz);
    float now;
    timer.Get(&now);
    float dt = now - last;
    last = now;
    I9P acc;
    *(int*)&acc.x = *(int*)&g_b4e1f8;
    *(int*)&acc.y = *(int*)&g_b4e1f8;
    for (I9Node* nd = list->next; nd != list; ) {
        I9Node* n = nd;
        nd = n->next;
        float age = now - n->t0;
        if (age > n->life) {
            n->prev->next = n->next;
            n->next->prev = n->prev;
            delete n;
            continue;
        }
        float life = n->life;
        I9FVec A(n->a);
        I9FVec B(n->b);
        float amp = n->amp;
        int type = n->type;
        float fall = 1.0f;
        if (n->on) {
            float dx = n->px - cx;
            float dz = n->pz - cz;
            fall = 1.0f - (dz * dz + dx * dx) * iz;
            if (fall < 0.0f) continue;
        }
        float tn = age / life;
        float fa = fall * I9SampleF(A, tn);
        float r = fa / amp;
        float m = amp * fa;
        float bv = I9SampleF(B, tn);
        n->phase = bv * I9Min(dt, age) + n->phase;
        unsigned cnt = g_va.e - g_va.b;
        float pos = n->phase / (float)cnt;
        int k = I9Floor(pos);
        float f = pos - (float)k;
        if (type == 0) {
            float vx, vy;
            I9SampleP(g_va, cnt, f, vx, vy);
            float wxv = vx * r;
            float wyv = vy * m;
            acc.x = wxv + acc.x;
            acc.y = wyv + acc.y;
        } else if (type == 1) {
            float vx, vy;
            I9SampleP(g_vb, g_vb.e - g_vb.b, f, vx, vy);
            float wxv = vx * r;
            float wyv = vy * m;
            acc.x = wxv + acc.x;
            acc.y = wyv + acc.y;
        }
    }
    float sc = 1.0f;
    for (int i = 0; i < pw; i++) sc = sc * 0.6f;
    acc.x = acc.x * sc;
    acc.y = acc.y * sc;
    wx = I9Round(acc.x);
    wz = I9Round(acc.y);
}
#pragma code_seg()





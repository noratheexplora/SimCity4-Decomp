//@@block 005B8B50
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
#define G995M(T,o) (*(T*)((char*)this+(o)))
struct G995k_Desc {
    unsigned flags;
    int v4; unsigned char f8; char pad9[7];
    float maxAge; float rate; unsigned maxCount; char pad1c[0xc];
    float rmin; float rmax; char pad30[0x58]; float* cnt;
};
struct G995k_Rand { double RandomDoubleRangeUniform(double a, double b); };
extern G995k_Rand g995k_rand;
struct G995k_Pool { V4 V4 V1 V1 V1 virtual void Activate(char*); V1 V1 V1 virtual char* Alloc(); virtual void Free(char*); };
unsigned G995k_round(float x);
struct G995k_Eff {
    V1
    virtual void Kill(int);
    V16 V1 V1
    virtual bool InitParticle(char*, float);
    void LaunchTimeZeroEffects(char*);
    void Emit(float dt);
};
extern const float g995k_magic;
__forceinline unsigned G995k_round2(float x) { union { float f; int i; } u; u.f = 0.5f + x; u.f = u.f + 12582912.0f; u.i = u.i - 0x4b400000; int t = u.i - 1; if (x == (float)t) u.i = t; return u.i; }
#pragma code_seg(".text$005B8B50")
void G995k_Eff::Emit(float dt)
{
    G995M(double, 0x120) = dt * G995M(double, 0x130) + G995M(double, 0x120);
    if (G995M(double, 0x120) <= (double)G995M(unsigned, 0x128)) return;
    G995k_Desc* d = G995M(G995k_Desc*, 0x24);
    float cnt = *d->cnt;
    if (cnt > 20.0f && !(d->f8 & 1))
        cnt = *G995M(float*, 0x1e8) * G995M(float, 0x1e0) * G995M(float, 0x1c4) * cnt;
    unsigned n = G995k_round2(cnt);
    while (G995M(double, 0x120) > (double)G995M(unsigned, 0x128)) {
        d = G995M(G995k_Desc*, 0x24);
        float age = (float)((G995M(double, 0x120) - (double)G995M(unsigned, 0x128)) * d->rate);
        if (age < d->maxAge && n > 0) {
            G995k_Pool* pool = (G995k_Pool*)((char*)this + 4);
            unsigned k = n;
            do {
                char* p = pool->Alloc();
                if (p) {
                    if (*p && InitParticle(p, age)) {
                        if (((unsigned char)(G995M(G995k_Desc*, 0x24)->flags >> 31)) & 1) LaunchTimeZeroEffects(p);
                        pool->Activate(p);
                    } else {
                        pool->Free(p);
                    }
                }
            } while (--k);
        }
        unsigned c = ++G995M(unsigned, 0x128);
        d = G995M(G995k_Desc*, 0x24);
        if (d->maxCount > 0 && c >= d->maxCount) {
            Kill(0);
            return;
        }
        if (d->rmin >= 0.0f) {
            double lo = d->rmin; double hi = d->rmax;
            G995M(double, 0x120) = G995M(double, 0x120) - g995k_rand.RandomDoubleRangeUniform(lo, hi) * G995M(double, 0x130);
            if (G995M(double, 0x120) < (double)G995M(unsigned, 0x128)) {
                double nn = (double)G995M(unsigned, 0x128);
                G995M(float, 0x190) = (float)((nn - G995M(double, 0x120)) * G995M(G995k_Desc*, 0x24)->rate);
                G995M(double, 0x120) = nn;
                return;
            }
        }
    }
}






// submitted: wave21-c; model claude-opus-5-5
// improves: 005B8B50

//@@block 0059A2A0
typedef unsigned int uint;
template<class T> __forceinline const T& gm1435_max_0059A2A0(const T& a, const T& b) { return a < b ? b : a; }
extern "C" void* memmove(void* d, const void* s, uint n);
__forceinline void* copy_trivial_0059A2A0(const void* f, const void* l, void* r) {
    return (l == f) ? r : (char*)memmove(r, f, (const char*)l - (const char*)f) + ((const char*)l - (const char*)f);
}
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4      V1   V1
#define V16 V4 V1 V1  V4 V1  V1 V1 V4 V1 V4 V1 V1 V1 V1 V1 V1 V4
template <class T> struct W_prmw_0059A2A0 { T v; W_prmw_0059A2A0() {} W_prmw_0059A2A0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0059A2A0 &operator=(T x) { v = x; return *this; } };
struct Arg { char pad[0x14]; };
struct Args_0059A2A0 { Arg* b; };
struct Idx_0059A2A0 { uint* b; uint* e; };
extern Idx_0059A2A0 g_idx_0059A2A0;
int FindNon_0059A2A0(Idx_0059A2A0* i, Args_0059A2A0* a, int n);
char FindSw_0059A2A0(Idx_0059A2A0* i, Args_0059A2A0* a, const char* name, int n);
float ParseFloat_0059A2A0(Arg* a);
void Construct(float* p, const float* v);
void* RZSTLAlloc_0059A2A0(uint n);
void RZSTLFree_0059A2A0(void* p);
float* Fill(float* p, int n, const float* v);
int ftol__0059A2A0(float);
struct FV_0059A2A0 {
    float* b; float* e; float* c;
    long erase(float* f, float* l);
    __forceinline FV_0059A2A0() { b = 0; e = 0; c = 0; }
    __forceinline ~FV_0059A2A0() { if (b) RZSTLFree_0059A2A0(b); }
    __forceinline void push_back(const float& x) {
        if (e != c) {
            Construct(e, &x);
            ++e;
        } else
            overflow(e, x, 1);
    }
    __forceinline void overflow(float* pos, const float& x, uint fill_len) {
        uint old = e - b;
        uint len = old + gm1435_max_0059A2A0(old, fill_len);
        float* nb = len ? (float*)RZSTLAlloc_0059A2A0(len * 4) : 0;
        float* nf = (float*)copy_trivial_0059A2A0(b, pos, nb);
        nf = Fill(nf, fill_len, &x);
        if (b) RZSTLFree_0059A2A0(b);
        b = nb;
        e = nf;
        c = nb + len;
    }
};
struct Params_0059A2A0 {
    int v[3]; W_prmw_0059A2A0<float> f0; float f1; float f2; float f3;
    Params_0059A2A0(); ~Params_0059A2A0();
    void assign(FV_0059A2A0* o);
};
struct Sink_0059A2A0 { V4 V1 V1 V4 V1 V1  V1  V1 V4   V1 V4      V1 V1 V1 V1  virtual void Set(Params_0059A2A0* p); };
struct Ctx_0059A2A0 { char pad[0x8e]; Sink_0059A2A0* s; };
#pragma code_seg(".text$0059A2A0")
void __stdcall CameraParse_0059A2A0(Args_0059A2A0* args, Ctx_0059A2A0* ctx)
{
    FV_0059A2A0 v;
    float near_ = 100.0f, far_ = 101.0f, size = 4.0f, sideSwipe = 7.0f;
    FindNon_0059A2A0(&g_idx_0059A2A0, args, 1);
    v.erase(v.b, v.e);
    for (uint i = 0; i < (uint)(g_idx_0059A2A0.e - g_idx_0059A2A0.b); ++i)
    {
        Arg* a = args->b;
        float x = ParseFloat_0059A2A0(&a[g_idx_0059A2A0.b[i]]);
        v.push_back(x);
    }
    uint bytes = ((char*)v.e - (char*)v.b) & ~3u;
    if (bytes == 4)
    {
        long k = bytes;
        do
        {
            float x = v.e[-1] * 0.5f;
            v.push_back(x);
        }
        while (--k);
    }
    if (FindSw_0059A2A0(&g_idx_0059A2A0, args, "parallax", 2))
    {
        {
            Arg* a = args->b;
            near_ = ParseFloat_0059A2A0(&a[g_idx_0059A2A0.b[0]]);
        }
        Arg* a = args->b;
        far_ = ParseFloat_0059A2A0(&a[g_idx_0059A2A0.b[1]]);
    }
    if (FindSw_0059A2A0(&g_idx_0059A2A0, args, "size", 1))
    {
        Arg* a = args->b;
        size = ParseFloat_0059A2A0(&a[g_idx_0059A2A0.b[0]]);
    }
    if (FindSw_0059A2A0(&g_idx_0059A2A0, args, "sideSwipe", 1))
    {
        Arg* a = args->b;
        sideSwipe = ParseFloat_0059A2A0(&a[g_idx_0059A2A0.b[0]]);
    }
    {
        Params_0059A2A0 p;
        p.assign(&v);
        p.f0 = near_;
        {
            float* ps = &p.f2;
            {
                int d = (int)(far_ - near_);
                p.f1 = (float)gm1435_max_0059A2A0(0, d);
            }
            *ps = size;
        }
        p.f3 = sideSwipe;
        Sink_0059A2A0* sk = ctx->s;
        if (sk)
            sk->Set(&p);
    }
}
#pragma code_seg()
// submitted: wave25-c; model claude-opus-5-5
// improves: 0059A2A0
// submitted: ploppable-llama; model claude-opus-5-5

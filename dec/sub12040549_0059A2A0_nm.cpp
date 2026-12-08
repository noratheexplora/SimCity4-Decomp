//@@block 0059A2A0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4      V1   V1
#define V16 V4 V1 V1  V4 V1  V1 V1 V4 V1 V4 V1 V1 V1 V1 V1 V1 V4
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Arg { char pad[0x14]; };
struct Args { Arg* b; };
struct Idx { uint* b; uint* e; };
extern Idx g_idx;
int FindNon(Idx* i, Args* a, int n);
char FindSw(Idx* i, Args* a, const char* name, int n);
float ParseFloat(Arg* a);
void Construct(float* p, const float* v);
void* Alloc(uint n);
unsigned char Del(void* p);
extern "C" void* memmove(void* d, const void* s, uint n);
float* Fill(float* p, int n, const float* v);
int ftol_(float);
struct FV {
    float* b; float* e; float* c;
    long erase(float* f, float* l);
    __forceinline FV() { b = 0; e = 0; c = 0; }
    __forceinline ~FV() { if (b) Del(b); }
    __forceinline void push_back(const float& x) {
        if (e != c) {
            Construct(e, &x);
            e = e + 1;
        } else {
            float* oe = e;
            uint sz = e - b;
            uint one = 1;
            const uint* m = &one;
            if (sz >= one) m = &sz;
            uint n = sz + *m;
            float* nb = n ? (float*)Alloc(n * 4) : 0;
            float* r;
            if (oe == b) r = nb;
            else { uint len = (char*)oe - (char*)b; r = (float*)((char*)memmove(nb, b, len) + len); }
            r = Fill(r, 1, &x);
            if (b) Del(b);
            b = nb;
            c = nb + n;
            e = r;
        }
    }
};
struct Params {
    int v[3]; W_prmw<float> f0; float f1; float f2; float f3;
    Params(); ~Params();
    void assign(FV* o);
};
struct Sink { V4 V1 V1 V4 V1 V1  V1  V1 V4   V1 V4      V1 V1 V1 V1  virtual void Set(Params* p); };
struct Ctx { char pad[0x8e]; Sink* s; };
template<class T> inline const T& gm1435_max(const T& a, const T& b) { return a < b ? b : a; }
#pragma code_seg(".text$0059A2A0")
void __stdcall CameraParse(Args* args, Ctx* ctx)
{
    FV v;
    float f0 = 100.0f, f1 = 101.0f, f2 = 4.0f, f3 = 7.0;
    FindNon(&g_idx, args, 1);
    v.erase(v.b, v.e);
    uint i = 0;
    if (i < (uint)(g_idx.e - g_idx.b))
    {
        do
        {
            Arg* c_221 = args->b;
            float x = ParseFloat(&(c_221)[g_idx.b[i]]);
            v.push_back(x);
            ++i;
        }
        while (i < (uint)(g_idx.e - g_idx.b));
    }
    uint* c_58 = (uint*)v.e;
    uint n = ((char*)c_58 - (char*)v.b) & ~3u;
    if (n == 4)
    {
        {
            {
                long k_197;
                k_197 = n;
                do
                {
                    float x = v.e[-1] * 0.5f;
                    v.push_back(x);
                }
                while (--k_197);
            }
        }
    }
    if (FindSw(&g_idx, args, "parallax", 2))
    {
        {
            Arg* c_177 = args->b;
            f0 = ParseFloat(&(c_177)[g_idx.b[0]]);
        }
        Arg* c_106 = args->b;
        f1 = ParseFloat(&(c_106)[g_idx.b[1]]);
    }
    Idx* a_547 = (&g_idx);
    if (FindSw(a_547, args, "size", 1))
    {
        Arg* a_176 = &args->b[g_idx.b[0]];
        f2 = ParseFloat(a_176);
        Arg* c_5 = args->b;
    }
    if (FindSw(&g_idx, args, "sideSwipe", 1))
    {
        Arg* a_31 = &(args->b)[g_idx.b[0]];
        f3 = ParseFloat(a_31);
    }
    {
        Params p;
        p.assign(&v);
        p.f0 = f0;
        {
            float *ps_f2 = &p.f2;
            {
                int d = (int)(f1 - f0);
                p.f1 = (float)gm1435_max(0, d);
            }
            *ps_f2 = f2;
        }
        p.f3 = f3;
        if (ctx->s)
        {
            ctx->s->Set(&p);
        }
    }
}
#pragma code_seg()
// submitted: wave25-c; model claude-opus-5-5
// improves: 0059A2A0

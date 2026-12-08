template <class T> __forceinline void swp(T &a, T &b) { T t = a; a = b; b = t; }
template <class T> __forceinline const T &mn(const T &a, const T &b) { return b < a ? b : a; }
template <class T> __forceinline const T &mx(const T &a, const T &b) { return a < b ? b : a; }
void RZSTLFree(void *);
struct Vec7ae { unsigned *b; unsigned *e; unsigned *c;
    Vec7ae() : b(0), e(0), c(0) {}
    ~Vec7ae() { if (b) RZSTLFree(b); }
    void FillIns_00423320(unsigned *pos, unsigned n, const unsigned &x);
    unsigned size() const { return e - b; }
    void swap(Vec7ae &x) { swp(b, x.b); swp(e, x.e); swp(c, x.c); }
    void resize(unsigned n, const unsigned &x) { if (n < size()) e = b + n; else FillIns_00423320(e, n - size(), x); }
};
double __cdecl FUN_007aa0e0(double);
void G144_007AA860(float x, float dx, float *first, float *last, double (*f)(double), float norm);
void G155_007BFF20(float *first, float *last, int *out, int total);
void __cdecl FUN_007aa110(unsigned *, int, unsigned, int, int *, int);
void RZFillDwords(void *, unsigned, unsigned);
void __cdecl FUN_007aabb0(int, Vec7ae *, unsigned, int *);
#pragma code_seg(".text$007AE160")
void FUN_007ae160(int dst, int dstPitch, int src, int srcPitch, unsigned w, int h, int p7, int srcH, double sx, double sy)
{
    Vec7ae lines[2];
    int kh[2];
    int kv[2];
    {
    float k[2];
    G144_007AA860((float)-sx, 1.0f, k, k + 2, FUN_007aa0e0, 16384.0f);
    G155_007BFF20(k, k + 2, kh, 0x4000);
    }
    {
    float k[2];
    G144_007AA860((float)-sy, 1.0f, k, k + 2, FUN_007aa0e0, 16384.0f);
    G155_007BFF20(k, k + 2, kv, 0x4000);
    }
    int line = -4;
    int y = 0xffff0000;
    for (int j = h; j > 0; j--)
    {
        int ny = (y >> 16) + 2;
        int gap = ny - line;
        int n = mn(2, gap);
        line = ny - n;
        if (n > 0)
        {
            unsigned zero = 0;
            int i = n;
            do
            {
                lines[0].swap(lines[1]);
                lines[1].resize(w, zero);
                if (line >= 0 && line <= srcH - 1)
                    FUN_007aa110(lines[1].b, mx(0, mn(srcH - 1, line)) * srcPitch + src, w, p7, kh, 0xffff0000);
                else
                    RZFillDwords(lines[1].b, 0, w);
                line++;
            } while (--i);
        }
        FUN_007aabb0(dst, lines, w, kv);
        dst += dstPitch;
        y += 0x10000;
    }
}
#pragma code_seg()
// submitted: draft4-c; model claude-opus-5-5
// fixes-bug: best draft's line-buffer swap is not a swap (l0.b=l1.b; l1.b=l0.b, same for c), lines[0] never initialised, max(0,..) clamp dropped
// improves: 007AE160

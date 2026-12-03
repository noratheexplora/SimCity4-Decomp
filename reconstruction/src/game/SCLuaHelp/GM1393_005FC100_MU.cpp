//@@block 005FC100
#include <vector>
#define D1_005FC100(p) virtual void p();
#define D2_005FC100(p) D1_005FC100(p##a) D1_005FC100(p##b)
#define D4_005FC100(p) D2_005FC100(p##a) D2_005FC100(p##b)
#define D8_005FC100(p) D4_005FC100(p##a) D4_005FC100(p##b)
#define D16_005FC100(p) D8_005FC100(p##a) D8_005FC100(p##b)
struct L_005FC100_005FC100 {
    D8_005FC100(a) D2_005FC100(b) D1_005FC100(c)
    virtual void v11(int);
    D8_005FC100(d) D2_005FC100(e) D1_005FC100(f)
    virtual float v23(int);
    D16_005FC100(g)
    virtual void v40(int, int);
    D16_005FC100(h) D4_005FC100(i) D2_005FC100(j) D1_005FC100(k)
    virtual int v64(int);
    D4_005FC100(l) D2_005FC100(m) D1_005FC100(n)
    virtual bool v72(int);
    D1_005FC100(o)
    virtual bool v74(int);
};
struct FV_005FC100_005FC100 {
    float *b; float *e; float *c;
    void resz(int n, float *z);
    void ins_005FC100(float *w, const float *t, const float *v, int n, int m);
    __forceinline void pb_005FC100(float *w, const float &x) { ins_005FC100(w, &x, &x, 1, 1); }
};
extern "C" void *__cdecl FUN_009eeb70_005FC100(void *, const void *, unsigned);
inline void Erase_5FC100_005FC100(FV_005FC100_005FC100 *v, float *first, float *last)
{
    float *end = v->e;
    float *ne;
    if (last == end)
    {
        ne = first;
    }
    else
    {
        unsigned n = (char *)end - (char *)last;
        ne = (float *)((char *)FUN_009eeb70_005FC100(first, last, n) + n);
    }
    v->e = ne;
}
#pragma code_seg(".text$005FC100")
unsigned char F_005FC100_005FC100(L_005FC100_005FC100 *L, FV_005FC100_005FC100 *v, int idx)
{
    L_005FC100_005FC100 * c_372 = L;
    if (!c_372->v72(idx))
    {
        Erase_5FC100_005FC100(v, v->b, v->e);
        float f = c_372->v23(idx);
        ((std::vector<float> *)v)->push_back(f);
        return true;
    }
    int n = c_372->v64(idx);
    if (!(n <= 0))
    {
        float z = 0;
        v->resz(n, &z);
        for (int i = 1; i <= n; i++)
        {
            long a_21 = -1;
            c_372->v40(idx, i);
            if (!c_372->v74(a_21))
            {
                float *p = v->b;
                L_005FC100_005FC100 * c_252 = c_372;
                p[i - 1] = c_252->v23(-1);
            }
            c_372->v11(1);
        }
        return true;
    }
    else
    {
        return false;
    }
}
#pragma code_seg()














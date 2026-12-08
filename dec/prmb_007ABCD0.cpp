//@@block 007ABCD0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct R_7ABCD0 { int l, t, r, b; };
struct I_7ABCD0 {
    V4 V1 V1 virtual bool lock(int);
    virtual void unlock(int);
    V4  virtual R_7ABCD0 *rect();
    V4 V1 V1 V1 V1 virtual unsigned get(int, int);
    virtual void set(int, int, unsigned);
};
template <class T> __forceinline const T &mn_7ABCD0(const T &a, const T &b) { return b < a ? b : a; }
#pragma code_seg(".text$007ABCD0")
void FUN_007abcd0(I_7ABCD0 *dst, I_7ABCD0 *src)
{
    if (dst->lock(0x8080))
    {
        if (src->lock(0x800))
        {
            R_7ABCD0 *a = src->rect();
            R_7ABCD0 *b = src->rect();
            int w = mn_7ABCD0(a->r - a->l, b->r - b->l);
            int h = mn_7ABCD0(a->b - a->t, b->b - b->t);
            for (int y = 0; y < h; y++)
            {
                for (int x = 0; x < w; x++)
                {
                    dst->set(x, y, (dst->get(x, y) & 0xffffff) + (src->get(x, y) << 24));
                }
            }
            src->unlock(0x800);
        }
        dst->unlock(0x8080);
    }
}
#pragma code_seg()

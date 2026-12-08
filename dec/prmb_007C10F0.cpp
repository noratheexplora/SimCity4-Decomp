//@@block 007C10F0
void opdel_90cf63(void *p);
extern "C" double ceil(double);
extern "C" void *memmove_9eeb70(void *d, const void *s, unsigned n);
struct Vl {
    long *b; long *e; long *c;
    unsigned ctor_48c290(int n);
    void fill_423320(long *at, unsigned n, const long *v);
};
struct Vv { Vl *b; Vl *e; Vl *c; void ctor_7c0e70(int n); };
struct Conv { void Convert_9317f0(void *d, int a, const void *s, int b, int w, int h); };
double kernel_7bf7b0(double);
void genkern_7c0b80(int r, int n, float f, long *o, double (*fn)(double));
void rotate_7c0cb0(Vl *f, Vl *m, Vl *l, int a, int b);
void reshor_7bf820(long *o, long *in, int ow, int iw, long *k, int kw, int st, int step, long *tmp);
void resver_7bffc0(long *o, Vv *rows, int w, long *k);
__forceinline const int &mxi(const int &a, const int &b) { return a < b ? b : a; }
__forceinline const int &mni(const int &a, const int &b) { return a < b ? a : b; }
__forceinline const float &mnf(const float &a, const float &b) { return b < a ? b : a; }
#pragma code_seg(".text$007C10F0")
void Resample(char *a1, int a2, char *a3, int a4, int a5, int a6, int a7, int a8, Conv *a9, Conv *a10)
{
    float sx = (float)a5 / a7;
    float sy = (float)a6 / a8;
    float fx = mnf(sx, 1.0f);
    float fy = mnf(sy, 1.0f);
    int kw = ((int)ceil(4.0f / fx) + 1) & ~1;
    int kh = ((int)ceil(4.0f / fy) + 1) & ~1;
    int stepx = (int)(65536.0f / sx);
    int stepy = (int)(65536.0f / sy);
    int startx = (stepx >> 1) - ((kw & ~1) << 15) + 0x8000;
    int ypos = (stepy >> 1) - ((kw & ~1) << 15) + 0x8000;
    int next = -kh;
    Vl a, bv, dk, ek;
    Vv c;
    a.ctor_48c290(mxi(a7, a5));
    bv.ctor_48c290(kw);
    c.ctor_7c0e70(kh);
    dk.ctor_48c290(kw << 4);
    ek.ctor_48c290(kh << 4);
    genkern_7c0b80(0x10, kw, fx, dk.b, kernel_7bf7b0);
    genkern_7c0b80(0x10, kh, fy, ek.b, kernel_7bf7b0);
    long *ab = a.b;
    if (0 < a6)
    {
        int cnt = a6;
        do
        {
            int y = ypos >> 16;
            int d = y - next;
            int n = mxi(kh, d);
            if (n > 0)
            {
                int ymax = a8 - 1;
                int zero = 0;
                long val = 0;
                Vl *last = &c.b[kh - 1];
                int left = n;
                do
                {
                    int row = mxi(zero, mni(y, ymax));
                    const void * a_242 = a3 + row * a4;
                    a10->Convert_9317f0(ab, 0, a_242, 0, a7, 1);
                    rotate_7c0cb0(c.b, c.b + 1, c.e, 0, 0);
                    long *le = last->e;
                    unsigned sz = le - last->b;
                    if ((unsigned)a5 < sz)
                    {
                        long *first = last->b + a5;
                        if (le != (last->e))
                        {
                            unsigned nb = (char *)(last->e) - (char *)le;
                            first = (long *)((char *)memmove_9eeb70(first, le, nb) + nb);
                        }
                        long * c_104 = *(long * volatile*)&first;
                        (last->e) = c_104;
                    }
                    else
                    {
                        last->fill_423320(le, a5 - sz, &val);
                    }
                    reshor_7bf820(last->b, ab, a5, a7, dk.b, kw, startx, stepx, bv.b);
                    y++;
                }
                while (--left);
            }
            next = y;
            resver_7bffc0(ab, &c, a5, &ek.b[((ypos >> 12) & 15) * kh]);
            char * c_273 = *(char * volatile*)&a1;
            a9->Convert_9317f0(c_273, 0, ab, 0, a5, 1);
            ypos += stepy;
            a1 += a2;
        }
        while (--cnt);
    }
    if (ek.b)
    {
        opdel_90cf63(ek.b);
    }
    long * c_82 = dk.b;
    Vl *vb;
    vb = c.b;
    Vl *ve = c.e;
    if (c_82)
    {
        opdel_90cf63(c_82);
    }
    for (Vl *i = vb; i != ve; i++)
    {
        if (i->b)
        {
            opdel_90cf63(i->b);
        }
    }
    if (vb)
    {
        Vl * c_234 = vb;
        opdel_90cf63(c_234);
    }
    if (bv.b)
    {
        opdel_90cf63(bv.b);
    }
    if (ab)
    {
        opdel_90cf63(ab);
    }
}
#pragma code_seg()

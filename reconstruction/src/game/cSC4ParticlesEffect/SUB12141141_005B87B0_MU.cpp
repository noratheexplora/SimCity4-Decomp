//@@block 005B87B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#pragma pack(push, 4)
struct Range5B_005B87B0 { float lo, hi; };
struct Curve5B_005B87B0 { float *b, *e; int size() const { return e - b; } };
struct Desc5B_005B87B0 {
    unsigned flags;
    char p4[0x10]; float f14; unsigned f18; char p1c[0xc]; Range5B_005B87B0 range; char p30[0x58]; Curve5B_005B87B0 curve;
    bool B3() const { return (flags >> 3) & 1; }
    bool B19() const { return (flags >> 19) & 1; }
    bool B20() const { return (flags >> 20) & 1; }
    bool B21() const { return (flags >> 21) & 1; }
    bool B31() const { return (flags >> 31) & 1; }
};
struct Part5B_005B87B0 { char alive; };
struct Pool5B_005B87B0 { V4 V4 V1 V1 V1 virtual void Commit(Part5B_005B87B0 *); V1 V1 V1 virtual Part5B_005B87B0 *Alloc(); virtual void Free(Part5B_005B87B0 *); };
struct Rnd5B_005B87B0 { double RandomDoubleRangeUniform(double, double); };
extern Rnd5B_005B87B0 DAT_00b22df8_005B87B0;
extern const float DAT_00aa0cf4_005B87B0;
struct Eff5B_005B87B0 {
    V1 virtual void Kill_005B87B0(int);
    V16 V1 V1 virtual char Launch_005B87B0(Part5B_005B87B0 *, float);
    Pool5B_005B87B0 pool;
    char p8[0x1c]; Desc5B_005B87B0 *f24; char p28[0x98]; float fc0; char pc4[0x5c]; double f120; unsigned f128; char p12c[4]; double f130; float f138;
    char p13c[0x54]; float f190; char p194[0x30]; float f1c4; char p1c8[0x17]; float f1e0; char p1e4[4]; float *f1e8;
    void LaunchTimeZeroEffects_005B87B0(Part5B_005B87B0 *);
    void Tick(float dt);
};
#pragma pack(pop)
__forceinline const float &Min5B_005B87B0(const float &a, const float &b) { return b < a ? b : a; }
__forceinline int Fl5B_005B87B0(float f)
{
    float t = (f - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    int j = i + 1;
    if (f == (float)j) i = j;
    return i;
}

#pragma code_seg(".text$005B87B0")
void Eff5B_005B87B0::Tick(float dt)
{
    float rate = *f1e8 * f1e0 * f1c4;
    float *cv;
    if (f24->B19())
    {
        rate = rate * fc0;
    }
    else
    {
        if (f24->B20())
        {
            float c = fc0;
            rate = c * c * rate;
        }
        else
        {
            if (f24->B21())
            {
                float c = fc0;
                rate = c * fc0 * c * rate;
            }
        }
    }
    bool reset = false;
    do
    {
        float step = Min5B_005B87B0(dt, DAT_00aa0cf4_005B87B0);
        double t = step * f130 + f120;
        f120 = t;
        if (t > (double)(f128 + 1))
        {
            unsigned nx = ++f128;
            Desc5B_005B87B0 *dd = f24;
            unsigned cnt = dd->f18;
            if (cnt > 0 && nx == cnt)
            {
                if (!dd->B3())
                {
                    Kill_005B87B0(0);
                    return;
                }
                f128 = cnt - 1;
                f120 = (double)dd->f18 - 1e-06;
            }
            else
            {
                if (dd->range.lo >= 0.0f)
                {
                    step = (float)(step - (t - (double)f128) * dd->f14);
                    reset = true;
                    f120 = (double)f128;
                }
            }
        }
        const Curve5B_005B87B0 &cu = f24->curve;
        cv = cu.b;
        int last = cu.size() - 1;
        float v;
        if (last == 0)
        {
            v = cv[0];
        }
        else
        {
            float fr = (float)((f120 - (double)f128) * (float)(unsigned)last);
            int i = Fl5B_005B87B0(fr);
            float frac = fr - (float)(unsigned)i;
            if (frac > 0.0f)
            {
                v = (cv[i + 1] - cv[i]) * frac + cv[i];
            }
            else
            {
                v = cv[i];
            }
        }
        f138 += v * step * rate;
        int n = Fl5B_005B87B0(f138);
        float fn = (float)n;
        f138 -= fn;
        if (n != 0)
        {
            float per = step / fn;
            float tt = dt;
            for (int k = n; k > 0; --k)
            {
                Part5B_005B87B0 *p = pool.Alloc();
                if (p)
                {
                    if (!p->alive || !(Launch_005B87B0(p, tt)))
                    {
                        pool.Free(p);
                    }
                    else
                    {
                        if (f24->B31())
                        {
                            LaunchTimeZeroEffects_005B87B0(p);
                        }
                        pool.Commit(p);
                    }
                }
                tt = tt - per;
            }
        }
        dt = dt - step;
        if (reset)
        {
            const Range5B_005B87B0 &rg = f24->range;
            double lo = rg.lo;
            double hi = rg.hi;
            dt -= (float)DAT_00b22df8_005B87B0.RandomDoubleRangeUniform(lo, hi);
            if (dt < 0.0f)
            {
                f190 = -dt;
                return;
            }
        }
    }
    while (dt > 0.0);
}
#pragma code_seg()
// submitted: noratheexplora

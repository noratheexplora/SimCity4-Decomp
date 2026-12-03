//@@block 0075FEE0
// cSTEWaterRipple::PrepareRippleForDisplay (rewrite)
// KEEP-WORSE: old draft returned before the second (reverse) alpha loop
struct Rand75_0075FEE0 {
    unsigned Uint(unsigned n);              // 009136b1
    int Range(int lo, int hi);              // 009136ca
};
extern Rand75_0075FEE0 g_rand75_0075FEE0;                     // 00b4d530
extern int g_rippleLo75_0075FEE0;                    // 00b4d520
extern int g_rippleHi75_0075FEE0;                    // 00b4d51c
extern int g_maxRings75_0075FEE0;                    // 00b0d7c4
extern int g_alphaIdxA75_0075FEE0;                   // 00b4d584
extern int g_alphaIdxB75_0075FEE0;                   // 00b4d578

struct Vtx75_0075FEE0 { char p[0xf]; unsigned char alpha; char q[8]; };
struct Ripple75_0075FEE0 {
    Vtx75_0075FEE0 *b, *e, *c;
    unsigned seed;      // +c
    int f10;            // +10
    int f14;            // +14
};
struct Info75_0075FEE0 { int f0; unsigned f4; };

struct WaterRipple75_0075FEE0 {
    char p0[0x40];
    unsigned char *alphaTable;  // +40
    char p44[0x80 - 0x44];
    unsigned char a0;           // +80
    unsigned char a1;           // +81
    unsigned char d0;           // +82
    unsigned char d1;           // +83
    char p84[0xb4 - 0x84];
    Info75_0075FEE0 *info;               // +b4
    void PrepareRippleForDisplay(Ripple75_0075FEE0 *r);
};

#pragma code_seg(".text$0075FEE0")
void WaterRipple75_0075FEE0::PrepareRippleForDisplay(Ripple75_0075FEE0 *r)
{
    r->seed = g_rand75_0075FEE0.Uint(info->f4);
    r->f14 = g_rand75_0075FEE0.Range(g_rippleLo75_0075FEE0, g_rippleHi75_0075FEE0);
    {
        r->f10 = 0;
        int n = r->e - r->b;
        if (n & 1)
        {
            r->e--;
            n--;
        }
        int q = n / 4;
        int rings = g_maxRings75_0075FEE0;
        if (rings > q)
        {
            rings = q;
        }
        int lim = rings * 2;
        {
            unsigned char a = a0;
            unsigned char b = a1;
            int i;
            for (i = 0; i < lim;)
            {
                r->b[i++].alpha = a;
                r->b[i++].alpha = b;
                a += d0;
                {
                    unsigned char m = alphaTable[g_alphaIdxA75_0075FEE0];
                    if (a > m)
                    {
                        a = m;
                    }
                    b += d1;
                    m = alphaTable[g_alphaIdxB75_0075FEE0];
                    if (b > m)
                    {
                        b = m;
                    }
                }
            }
            a = a0;
            int end = n - lim;
            unsigned char c_109 = a1;
            b = c_109;
            for (i = n - 1; i >= end;)
            {
                r->b[i--].alpha = b;
                r->b[i--].alpha = a;
                a += d0;
                unsigned char m = alphaTable[g_alphaIdxA75_0075FEE0];
                if (a > m)
                {
                    a = m;
                }
                b += d1;
                m = alphaTable[g_alphaIdxB75_0075FEE0];
                if (b > m)
                {
                    b = m;
                }
            }
        }
    }
}
#pragma code_seg()



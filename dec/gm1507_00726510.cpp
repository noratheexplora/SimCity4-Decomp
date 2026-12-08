//@@block 00726510
struct BitRef7 { unsigned* p; unsigned mask; __forceinline void set(bool x) { if (x) *p |= mask; else *p &= ~mask; } };
struct BitIt7 {
    unsigned* p; int off;
    __forceinline void adv(int n) { int i = off + n; p += i / 32; i = i % 32; if (i < 0) { i += 32; --p; } off = i; }
    __forceinline BitRef7 ref() { BitRef7 r; r.p = p; r.mask = 1u << off; return r; }
};
struct BitVec7 {
    BitIt7 start; BitIt7 finish; unsigned* eos;
    __forceinline BitRef7 at(int n) { BitIt7 t = start; t.adv(n); return t.ref(); }
};
struct Rect7 { int x0, y0, x1, y1; };
struct RV7 { Rect7* b; Rect7* e; };
struct Grid7 { BitVec7* rows; };
struct G7 {
    char p[0x30]; int w; int h; char q[0x80 - 0x34]; BitVec7* rows; char r[0xcc - 0x84]; int m;
    void F(RV7* v, Grid7* g);
};
#pragma code_seg(".text$00726510")
void G7::F(RV7* v, Grid7* g)
{
    int mw = w - 1;
    int mh = h - 1;
    int n;
    int k;
    int j;
    int i;
    for (i = 0; i < w; i++)
    {
        for (j = 0; j < h; j++)
        {
            BitVec7* c_18 = rows;
            BitVec7* c_13 = *(BitVec7* volatile*)&c_18;
            c_13[i].at(j).set(false);
        }
    }
    for (i = 0; i < n; i++)
    {
        Rect7* r = &v->b[i];
        int x0 = r->x0 - m;
        int x1 = r->x1 + m;
        long y1 = r->y1 + m;
        int y0 = r->y0 - m;
        j = x0;
        while (j <= x1)
        {
            ++j;
            for (k = y0; k <= y1; k++)
            {
                BitVec7* c_25 = g->rows;
                c_25[j].at(k).set(true);
            }
        }
        if (x1 < 0 || x0 > mw || y1 < 0 || y0 > mh)
        {
            x0 = y0 = x1 = y1 = 0;
        }
        else
        {
            if (x0 <= 0)
            {
                x0 = 0;
            }
            if (y0 <= 0)
            {
                y0 = 0;
            }
            if (y1 >= mh)
            {
                y1 = mh;
            }
            if (mw <= x1)
            {
                x1 = mw;
            }
        }
    }
    n = v->e - v->b;
}
#pragma code_seg()




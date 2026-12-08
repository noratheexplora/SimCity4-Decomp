//@@block 004A5640
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct RgFT {};
struct RgCell { int x; long y; int r; };
struct RgBits { unsigned* s; int so; unsigned* f; int fo; unsigned* cap; void init(int n); };
struct RgVec { RgCell* b; RgCell* e; RgCell* c; void grow(RgCell*, RgCell*, RgFT*, int, int); };
extern RgCell* FUN_006143e0(RgCell*, RgCell*, RgCell*, RgFT*, int);
extern void FUN_0090cf63(void*);
struct RgImg {
  V4 V4 V4 virtual int* f12();
  V4 V4 virtual int f21(int, int, unsigned char*, unsigned char*, unsigned char*);
  V4 V4 V1 V1 V1 virtual void f31(int);
};
struct RgRegion { char p[0x44]; RgVec m44; void ParseCityLocations(RgImg* img); };
#pragma code_seg(".text$004A5640")
void RgRegion::ParseCityLocations(RgImg* img)
{
    int yy;
    int* rc = img->f12();
    int w = rc[2] - rc[0];
    int h = rc[3] - rc[1];
    RgBits bits;
    bits.s = 0;
    bits.so = 0;
    bits.f = 0;
    bits.fo = 0;
    bits.cap = 0;
    bits.init(w * h);
    unsigned* c_201 = bits.cap;
    for (unsigned* q = bits.s; q != c_201; ++q)
    {
        *q = 0;
    }
    RgVec* v = &m44;
    RgFT ft;
    RgCell* a_104 = v->b;
    RgFT* a_63 = &ft;
    (v->e) = FUN_006143e0(v->e, v->e, a_104, a_63, 0);
    int yo = 0;
    for (int y = 0; y < h; ++y, yo += w)
    {
        int x = 0;
        if (x < w)
        {
            do
            {
                int n = bits.so + yo + x;
                unsigned* p = bits.s + n / 32;
                int b = n % 32;
                if (0 > b)
                {
                    b += 32;
                    --p;
                }
                if (*p & (1 << b))
                {
                    continue;
                }
                unsigned char c1, c2, c3;
                unsigned a_13 = img->f21(x, y, &c1, &c2, &c3);
                img->f31(a_13);
                int s = (c1 == 0xff) + (c2 == 0xff ? 2 : 0) + (c3 == 0xff ? 4 : 0);
                if ((s != 0) && ((s & (s - 1)) == 0 && x + s <= w && y + s <= h))
                {
                    if (0 < s)
                    {
                        yy = yo;
                        img = (RgImg*)(s);
                        do
                        {
                            yy += w;
                            long i = 0;
                            do
                            {
                                int m = bits.so + yy + i + x;
                                unsigned* pp = bits.s + m / 32;
                                int bb = m % 32;
                                *pp |= 1 << bb;
                                if (bb < 0)
                                {
                                    bb += 32;
                                    --pp;
                                }
                                ++i;
                            }
                            while (i < s);
                        }
                        while (--img);
                    }
                    RgCell cell;
                    cell.x = x;
                    cell.y = y;
                    cell.r = s >> 1;
                    RgCell* e = v->e;
                    if (e != v->c)
                    {
                        if (e)
                        {
                            e->r = cell.r;
                            e->x = x;
                            e->y = y;
                        }
                        v->e++;
                    }
                    else
                    {
                        RgFT ft2;
                        RgFT* a_1 = &ft2;
                        (*(RgVec* volatile*)&v)->grow(e, &cell, a_1, 1, 1);
                    }
                }
                ++x;
            }
            while (!(x >= w));
        }
    }
    if (0 != bits.s)
    {
        FUN_0090cf63(bits.s);
    }
}
#pragma code_seg()

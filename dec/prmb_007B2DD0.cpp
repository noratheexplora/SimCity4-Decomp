//@@block 007B2DD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rc3 { int x0, y0, x1, y1; };
struct RV3 { unsigned* b; unsigned* e; };
struct Sf3 {
    V1 V1 V1 V1 V1 V1 virtual char Lock(int); virtual void Unlock(int);
    V1 V1 V1 V1 virtual Rc3* Clip();
    V1 V1 V1 V1 V1 V4 V1 V1 virtual unsigned Get(int, int); virtual void Set(int, int, unsigned);
    V4  V1 V1 V1 V1 V1 V1 virtual unsigned Pack(unsigned char, unsigned char, unsigned char);
    virtual void Unpack(unsigned, unsigned char*, unsigned char*, unsigned char*);
    void Draw(Rc3* r, RV3* v, unsigned color);
};
#pragma code_seg(".text$007B2DD0")
void Sf3::Draw(Rc3* r, RV3* v, unsigned color)
{
    int d;
    if (v->b == v->e)
    {
        return;
    }
    Rc3* c = Clip();
    int cx0 = c->x0, cy0 = c->y0, cx1 = c->x1, cy1 = c->y1;
    {
        Rc3 R = *(*(Rc3* volatile*)&r);
        int ox, oy;
        oy = r->y0;
        ox = r->x0;
        {
            if (d > 0)
            {
                R.x0 += d;
            }
            if (0 < d)
            {
                R.y0 += d;
            }
            d = cx0 - R.x0;
            d = cy0 - R.y0;
            d = cy1 - R.y1;
            if (d < 0)
            {
                R.x1 += d;
            }
            if (d < 0)
            {
                R.y1 += d;
            }
            d = cx1 - R.x1;
        }
        if (R.x1 - R.x0 <= 0 || R.y1 - R.y0 <= 0)
        {
            return;
        }
        if (!Lock(0x8080))
        {
            return;
        }
        unsigned cg = (color >> 8) & 0xff;
        {
            int cb = color & 0xff;
            unsigned* p = v->b;
            {
                unsigned* end = v->e - 1;
                while (p <= end)
                {
                    unsigned* c_121 = p;
                    int w0 = c_121[0], w1 = c_121[1];
                    int y = (w0 >> 16) + oy;
                    p += 2;
                    unsigned* next = p + (((w1 & 0xffff) + ox) - ((w0 & 0xffff) + ox));
                    if (y >= R.y0)
                    {
                        if (y < R.y1)
                        {
                            int xs = ((w0 & 0xffff) + ox);
                            {
                                int xe = ((w1 & 0xffff) + ox);
                                unsigned* volatile q = (*(unsigned* volatile*)&p) + (xs - ((w0 & 0xffff) + ox));
                                for (int x = xs; x < xe; x++)
                                {
                                    unsigned a = *q++;
                                    if (a > 0)
                                    {
                                        unsigned char pr, pg, pb;
                                        pr += (unsigned char)((((unsigned char)(color >> 16) - pr) * a + 0x80) >> 8);
                                        Unpack(Get(x, y), &pr, &pg, &pb);
                                        pg += (unsigned char)(((cg - pg) * a + 0x80) >> 8);
                                        pb += (unsigned char)(((cb - pb) * a + 0x80) >> 8);
                                        Set(x, y, Pack(pr, pg, pb));
                                    }
                                }
                                if (R.x0 > xs)
                                {
                                    xs = R.x0;
                                }
                                if (xe > R.x1)
                                {
                                    xe = R.x1;
                                }
                            }
                        }
                    }
                    unsigned* c_269 = *(unsigned* volatile*)&next;
                    unsigned* c_47 = *(unsigned* volatile*)&next;
                    p = c_47;
                }
            }
        }
    }
    Unlock(0x8040);
}
#pragma code_seg()

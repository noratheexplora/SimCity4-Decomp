//@@block 007B2A30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect { int l; int t; int r; int b; void Blit(struct Surf* src, struct Spans* sp, Rect* d, struct Surf* dst); int _pad_prm[1]; };
struct Surf {
    V4 V1 V1 virtual char f6(int); virtual void f7(int);
    V4 virtual Rect* f12();
    V4 V4 virtual unsigned f21(int, int); virtual void f22(int, int, unsigned);
    V4 V1 V1 virtual void f29(Surf*, Rect*, Rect*, int); virtual unsigned f30(unsigned, unsigned, unsigned); virtual void f31(unsigned, unsigned char*, unsigned char*, unsigned char*);
    V1 V1 virtual char* f34(); virtual int f35();
};
struct Span { unsigned a; unsigned b; };
struct Spans { Span* b; Span* e; };
#pragma code_seg(".text$007B2A30")
void Rect::Blit(Surf* src, Spans* sp, Rect* dr, Surf* dst)
{
    Rect a0 = *src->f12();
    Rect s;
    unsigned raw;
    unsigned G;
    s.t = t;
    Rect b0 = *dst->f12();
    s.r = r;
    s.b = b;
    int dl = dr->l;
    s.l = l;
    int dbot = dr->b;
    int dtp = dr->t;
    int drt = dr->r;
    unsigned d = a0.l - s.l;
    if (d > 0)
    {
        s.l += d;
        dl += d;
    }
    d = a0.t - s.t;
    if (d > 0)
    {
        dtp += d;
        s.t += d;
    }
    d = a0.r - s.r;
    if (d < 0)
    {
        drt += d;
        s.r += d;
    }
    d = a0.b - s.b;
    if (d < 0)
    {
        s.b += d;
        dbot += d;
    }
    d = b0.l - dl;
    if (d > 0)
    {
        dl += d;
        s.l += d;
    }
    d = b0.t - dtp;
    if (d > 0)
    {
        dtp += d;
        s.t += d;
    }
    d = b0.r - drt;
    if (d < 0)
    {
        s.r += d;
        drt += d;
    }
    d = b0.b - dbot;
    if (d < 0)
    {
        s.b += d;
        dbot += d;
    }
    if (drt - dl <= 0)
    {
        return;
    }
    if (dbot - dtp <= 0)
    {
        return;
    }
    if (!dst->f6(0x8080))
    {
        return;
    }
    if (src->f6(0x40))
    {
        Span* cur = sp->b;
        Span* end = sp->e;
        if (cur != end)
        {
            do
            {
                int tmp;
                raw = cur->a;
                int y = raw >> 16;
                tmp = raw & 0xffff;
                int left = *(tmp < s.l ? &s.l : &tmp);
                tmp = cur->b & 0xffff;
                int right = *(s.r < tmp ? &s.r : &tmp);
                cur++;
                if (y >= s.t)
                {
                    if (y < s.b)
                    {
                        if (right > left)
                        {
                            char* row = src->f35() * y + src->f34();
                            int dy;
                            dy = y - s.t + dtp;
                            int xoff = dl - s.l;
                            if (*(unsigned*)(row + left * 4) >= 0xff000000)
                            {
                                Rect sr, tr;
                                tr.l = xoff + left;
                                sr.r = right;
                                tr.t = dy;
                                sr.l = left;
                                sr.t = y;
                                tr.r = xoff + right;
                                tr.b = dy + 1;
                                sr.b = y + 1;
                                dst->f29(src, &sr, &tr, 0);
                            }
                            else
                            {
                                int x = left;
                                if (right > x)
                                {
                                    int dx = xoff + x;
                                    do
                                    {
                                        unsigned c = ((unsigned*)row)[x];
                                        unsigned al = c >> 24;
                                        if (al > 0)
                                        {
                                            unsigned char cr, cg, cb;
                                            unsigned char c_72 = cr;
                                            dst->f31(dst->f21(dx, dy), &cr, &cg, &cb);
                                            unsigned inv = 0xff - al;
                                            unsigned R = ((cr * inv + 0x80) >> 8) + (unsigned char)(c >> 16);
                                            G = ((cg * inv + 0x80) >> 8) + (unsigned char)(c >> 8);
                                            c = ((cb * inv + 0x80) >> 8) + (unsigned char)c;
                                            if (R > 0xff)
                                            {
                                                R = 0xff;
                                            }
                                            if (G > 0xff)
                                            {
                                                G = 0xff;
                                            }
                                            if (c > 0xff)
                                            {
                                                c = 0xff;
                                            }
                                            dst->f22(dx, dy, dst->f30(R, G, c));
                                        }
                                        x++;
                                        dx++;
                                    }
                                    while (x < right);
                                }
                            }
                        }
                    }
                }
            }
            while (cur != end);
        }
        src->f7(0x40);
    }
    dst->f7(0x8040);
}
#pragma code_seg()

//@@block 0079E600
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Img743 { V4 V1 V1 virtual char Lock(int); virtual void Unlock(int); V4 virtual int* GetRect(); V16 V4 V1 virtual char* Bits(); virtual int Pitch(); };
struct Rect743 { int l, t, r, b; int _pad_prm[2]; };
__forceinline const int& Max743(const int& a, const int& b) { return a < b ? b : a; }
__forceinline const int& Min743(const int& a, const int& b) { return b < a ? b : a; }
#pragma code_seg(".text$0079E600")
void FUN_0079e600(Img743* dst, Img743* src, int x, int y, unsigned flags)
{
    int vx = 0;
    int uy = 0;
    int vy;
    int ct;
    vy = 1;
    int* rc = src->GetRect();
    flags &= 3;
    long top = rc[1];
    int ux = 1;
    int* c_189 = *(int* volatile*)&rc;
    int left;
    left = c_189[0];
    int right = rc[2];
    int bottom = rc[3];
    if (flags & 1)
    {
        int t = ux;
        int ov = vx;
        uy = -t;
        vy = -ov;
        vx = t;
        ux = ov;
        right = bottom;
        bottom = right;
    }
    if (flags & 2)
    {
        int vx_ip54 = -vx;
        vy = -vy;
        int uy_ip303 = -uy;
        ux = -ux;
    }
    int* dr = dst->GetRect();
    int h = bottom - top;
    long ny = y - h / 2;
    int w = right - left;
    int nx = x - w / 2;
    {
        Rect743 r;
        r.l = left + nx;
        r.r = right + nx;
        r.t = top + ny;
        r.b = bottom + ny;
        int cl_ = Max743(dr[0], r.l);
        ct = Max743(dr[1], r.t);
        int cr = Min743(dr[2], r.r);
        int cb = Min743(dr[3], r.b);
        if (cl_ < cr)
        {
            if (ct < cb)
            {
                int dx = cl_ - r.l;
                int dy = ct - r.t;
                int ox = 0;
                int oy = 0;
                switch (flags)
                {
                    case 3:
                    oy = h - 1;
                    break;
                    case 2:
                    ox = w - 1;
                    oy = h - 1;
                    break;
                    case 1:
                    ox = w - 1;
                    break;
                }
                if (src->Lock(0x8040))
                {
                    int pitch = src->Pitch();
                    char* volatile bits = src->Bits();
                    int xstep = vx * pitch + ux * 4;
                    Img743* c_153 = *(Img743* volatile*)&dst;
                    if (c_153->Lock(0x8040))
                    {
                        int dpitch = dst->Pitch();
                        unsigned* srow = (unsigned*)(bits + (vx * dx + vy * dy + oy) * pitch) + (dx * ux + uy * dy + ox);
                        pitch = vy * pitch + uy * 4;
                        char* dbits = dst->Bits();
                        int height = cb - ct;
                        unsigned* drow = (unsigned*)(dbits + dpitch * ct) + cl_;
                        cr = cr - cl_;
                        do
                        {
                            unsigned* s = srow;
                            {
                                unsigned* d = drow;
                                {
                                    int k_101 = cr;
                                    do
                                    {
                                        unsigned sp = *s;
                                        unsigned dp = *d;
                                        unsigned sa = sp >> 24;
                                        unsigned inv = 0x100 - sa;
                                        unsigned da = dp >> 24;
                                        unsigned g = (dp & 0xff00) * inv + (sp & 0xff00) * sa + 0x8000;
                                        unsigned m = da * sa;
                                        unsigned rb = (dp & 0xff00ff) * inv + (sp & 0xff00ff) * sa + 0x800080;
                                        rb &= 0xff00ff00;
                                        g &= 0xff0000;
                                        unsigned a = da - ((m + 0x80) >> 8) + sa;
                                        if (!(a <= 0xff))
                                        {
                                            a = 0xff;
                                        }
                                        *d = ((g + rb) >> 8) + (a << 24);
                                        d++;
                                        s = (unsigned*)((char*)s + xstep);
                                    }
                                    while (--k_101);
                                }
                            }
                            srow = (unsigned*)((char*)srow + pitch);
                            drow = (unsigned*)((char*)drow + dpitch);
                        }
                        while (--height);
                        dst->Unlock(0x8040);
                    }
                    src->Unlock(0x8040);
                }
            }
        }
    }
}
#pragma code_seg()

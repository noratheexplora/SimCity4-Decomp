// flags: o1
// NM 0089A35B draw a wrapped text block into a rect: per line wrap (virtual), align left/center/right, draw the line; page open/close like DrawText; draft, control flow complete
typedef unsigned short uint16_t; typedef unsigned int uint32_t;
void __stdcall d17Shape(const uint16_t *src, unsigned len, const uint16_t **out, unsigned *outlen, bool track, int mode);   // 0x899BCA
int d17Fn6b2c(int);                                      // 0x896B2C
struct d17Blk {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual void s5() = 0;
	virtual void s6() = 0;
	virtual void s7() = 0;
	virtual void s8() = 0;
	virtual void s9() = 0;
	virtual void s10() = 0;
	virtual void s11() = 0;
	virtual void s12() = 0;
	virtual void s13() = 0;
	virtual void s14() = 0;
	virtual void s15() = 0;
	virtual void s16() = 0;
	virtual void s17() = 0;
	virtual void s18() = 0;
	virtual void s19() = 0;
	virtual void s20() = 0;
	virtual void s21() = 0;
	virtual void s22() = 0;
	virtual void s23() = 0;
	virtual void s24() = 0;
	virtual void s25() = 0;
	virtual void s26() = 0;
	virtual void s27() = 0;
	virtual void s28() = 0;
	virtual void s29() = 0;
	virtual void s30() = 0;
	virtual void s31() = 0;
	virtual void s32() = 0;
	virtual void s33() = 0;
	virtual void s34() = 0;
	virtual int LineH() = 0;  // 0x8c
	virtual void s36() = 0;
	virtual void s37() = 0;
	virtual void s38() = 0;
	virtual void s39() = 0;
	virtual void s40() = 0;
	virtual int LineLen(const uint16_t *, int n, int w, int mode, int fl) = 0;  // 0xa4
	virtual void s42() = 0;
	virtual void s43() = 0;
	virtual void s44() = 0;
	virtual void s45() = 0;
	virtual void s46() = 0;
	virtual void s47() = 0;
	virtual int Width(const uint16_t *, int n) = 0;  // 0xc0
	virtual void s49() = 0;
	virtual void s50() = 0;
	virtual void DrawLine(void *surf, int x, int y, const uint16_t *s, int n, unsigned c, unsigned sh, int fl, int *clip) = 0;  // 0xcc
};
struct d17Pg { virtual int a0() = 0; virtual int a1() = 0; virtual int a2() = 0; virtual int a3() = 0; virtual int a4() = 0; virtual bool Begin(void *self, void *surf, void *page) = 0; virtual void End(void *self, void *surf, void *page) = 0; };
struct d17Rect { int x0, y0, x1, y1; };
struct d17Txt : d17Blk {
	char pad04[0x4c - 4]; int f4c; char pad50[0x7c - 0x50]; int f7c, cnt80; char pad84[0x8c - 0x84]; d17Pg *pg;
	// +4 byte flag is read as a member too
	bool Block(void *surf, d17Rect *rc, const uint16_t *s, unsigned n, unsigned c1, unsigned c2, int fl, int align, int *clip);
	char b4;
};
#pragma code_seg(".text$0089A35B")
bool d17Txt::Block(void *surf, d17Rect *rc, const uint16_t *s, unsigned n, unsigned c1, unsigned c2, int fl, int align, int *clip)
{
    char r = *((char *)this + 4);
    if (r && n != 0)
    {
        const uint16_t *sh;
        d17Shape(s, n, &sh, &n, false, 0);
        int saved = f7c;
        f7c = 0x10;
        bool opened;
        opened = false;
        if (surf && cnt80 == 0)
        {
            if (!pg->Begin(this, surf, (void *)d17Fn6b2c(f4c)))
            {
                return r;
                f7c = saved;
            }
            cnt80++;
            opened = true;
        }
        int y = rc->y0;
        int lh = LineH();
        int w = rc->x1 - rc->x0;
        int *pclip = 0;
        int cl[2];
        const uint16_t *end;
        end = s + n;
        if (w > 0)
        {
            if (clip && clip[0] != rc->x0)
            {
                (rc->x0) = clip[0];
            }
            while (y < rc->y1)
            {
                const uint16_t *p = s;
                const uint16_t * c_262 = *(const uint16_t * volatile*)&p;
                if (c_262 >= end)
                {
                    break;
                }
                int cnt = LineLen(c_262, w, (int)n, 0, 2);
                int dx;
                if (align != 0)
                {
                    if (align != 1)
                    {
                        dx = rc->x1 - Width(s, cnt);
                    }
                    else
                    {
                        dx = (w - Width(s, cnt)) / 2 + rc->x0;
                    }
                }
                else
                {
                    dx = rc->x0;
                }
                if (clip)
                {
                    cl[0] = dx;
                    cl[1] = y;
                    pclip = cl;
                }
                if (surf)
                {
                    int m = cnt;
                    const uint16_t * c_62 = s;
                    while (m > 0 && (c_62[m - 1] == 0xa || c_62[m - 1] == 0xd))
                    {
                        m--;
                    }
                    if (m != 0)
                    {
                        DrawLine(surf, dx, y, c_62, m, c1, c2, fl, pclip);
                    }
                }
                n -= cnt;
                s += cnt;
                y += lh;
            }
            if (clip)
            {
                clip[0] = cl[0];
                clip[1] = cl[1];
            }
        }
        if (opened)
        {
            void * c_61 = *(void * volatile*)&surf;
            void * a_88 = (void *)d17Fn6b2c(f4c);
            pg->End(this, c_61, a_88);
            cnt80--;
        }
        f7c = saved;
        return r;
    }
    else
    {
        return r;
    }
}
#pragma code_seg()

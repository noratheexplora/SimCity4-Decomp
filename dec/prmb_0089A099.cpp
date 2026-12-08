// flags: o1
// NM 0089A099 draw a shaped string: per glyph look up the glyph record, build a 0x24-byte quad (position, size, source texels, page), clip against the destination rect, then flush the quad list to the page renderer; draft, control flow approximate
typedef unsigned short uint16_t; typedef unsigned int uint32_t;
void __stdcall d17Shape(const uint16_t *src, unsigned len, const uint16_t **out, unsigned *outlen, bool track, int mode);   // 0x899BCA
int d17Fn6b2c(int);                                      // 0x896B2C
struct d17Pg {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual bool Begin(void *surf, void *page) = 0;  // 0x14
	virtual void End(void *surf, void *page) = 0;  // 0x18
	virtual void Flush(void *surf, int n, void *quads, void *page, void *tex, void *clip) = 0;  // 0x1c
};
struct d17Gl { int x0, y0, x1, y1; short gx, gy, adv; };
struct d17Quad { int x, y, x2, y2, tex, pitch, w, h, ch; };
struct d17Buf { int pad0; int base; int pad8, padc; int pitch; };
void __fastcall d17Fn838c(void *, unsigned, unsigned);   // 0x89838C
void __fastcall d17Grow(void *, unsigned);               // 0x899A73
struct d17Fn2 {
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
	virtual void s35() = 0;
	virtual void s36() = 0;
	virtual void s37() = 0;
	virtual void s38() = 0;
	virtual void s39() = 0;
	virtual void s40() = 0;
	virtual void s41() = 0;
	virtual void s42() = 0;
	virtual void s43() = 0;
	virtual void s44() = 0;
	virtual void s45() = 0;
	virtual void s46() = 0;
	virtual void s47() = 0;
	virtual void s48() = 0;
	virtual void s49() = 0;
	virtual void s50() = 0;
	virtual void s51() = 0;
	virtual void s52() = 0;
	virtual void s53() = 0;
	virtual void s54() = 0;
	virtual void s55() = 0;
	virtual void s56() = 0;
	virtual void s57() = 0;
	virtual void s58() = 0;
	virtual int PageIndex() = 0;  // 0xec
	virtual struct d17Gl *Glyph(unsigned) = 0;  // 0xf0
};
struct d17Draw : d17Fn2 {
	char pad04[0x4c - 4]; int f4c, f50; char pad54[0x74 - 0x54]; int f74, f78; char pad7c[0x80 - 0x7c]; int cnt80; char pad84[0x8c - 0x84]; d17Pg *pg; char pad90[0xe4 - 0x90]; unsigned defCh; char pad_e8[0xf0 - 0xe8]; d17Quad *qb, *qe; char padf8[0xfc - 0xf8]; unsigned f_fc; char b4;
	bool DrawText(void *surf, int x, int y, const uint16_t *s, unsigned n, unsigned color, unsigned shadow, int *size, int *clip);
};
#pragma code_seg(".text$0089A099")
bool d17Draw::DrawText(void *surf, int x, int y, const uint16_t *s, unsigned n, unsigned color, unsigned shadow, int *size, int *clip)
{
    bool r = b4;
    if (!r || !n)
    {
        return r;
    }
    const uint16_t *sh;
    d17Shape(s, n, &sh, &n, true, 0);
    int curx = x, cury = y;
    int mode = f4c;
    void *page = (void *)PageIndex();
    if (mode == 2)
    {
        if (shadow == 0x8000000)
        {
            mode = f50;
            if (2 == mode)
            {
                shadow = (color != 0) - 1;
            }
        }
        d17Fn838c(this, color, shadow);
    }
    if (color == 0x8000000)
    {
        color = *(unsigned *)((char *)this + 0x44);
    }
    bool opened = false;
    if (surf)
    {
        if (cnt80 == 0)
        {
            d17Pg * c_103 = pg;
            if (!c_103->Begin(surf, (void *)d17Fn6b2c(mode)))
            {
                return r;
            }
            cnt80++;
            opened = true;
        }
    }
    if (size)
    {
        curx = size[0];
        cury = size[1];
    }
    if ((unsigned)(qe - qb) < n)
    {
        d17Grow(&qb, n);
    }
    d17Quad *q = qb;
    int nq = 0;
    for (unsigned i = 0; i < n; i++)
    {
        unsigned ch = sh[i];
        d17Gl *g = Glyph(ch);
        if (g == 0)
        {
            ch = defCh;
            g = Glyph(ch);
        }
        if (g)
        {
            long qx = curx + g->gx, qy = cury + f78 + g->gy;
            int w = g->x1 - g->x0, h = g->y1 - g->y0;
            int qx2 = qx + w, qy2 = qy + h;
            bool vis = true;
            if ((*(void * volatile*)&clip))
            {
                vis = qx < clip[2] && qy < clip[3] && qx2 > clip[0] && qy2 > clip[1];
            }
            if (vis && w && h)
            {
                nq++;
                q->y2 = qy2;
                q->x = qx;
                q->y = qy;
                q->x2 = qx2;
                q->tex = g->x0;
                q->pitch = g->y0;
                q->w = w;
                q->h = h;
                q->ch = ch;
                ++q;
            }
            curx += g->adv + f74;
        }
    }
    if (surf && nq)
    {
        void *tex = mode == 2 ? (void *)f_fc : (void *)&color;
        pg->Flush(surf, nq, ((void *)qb), (void *)d17Fn6b2c(mode), tex, clip);
    }
    if (size)
    {
        size[0] = curx;
        size[1] = cury;
    }
    if (opened)
    {
        d17Pg * c_56 = pg;
        c_56->End(surf, (void *)d17Fn6b2c(mode));
        cnt80--;
    }
    return r;
}
#pragma code_seg()

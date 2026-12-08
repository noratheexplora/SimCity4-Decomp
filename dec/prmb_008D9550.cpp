// NM 008D9550 nine-slice frame draw: corners via canvas slot 0x74, edges/center tiled through 0x8D8BC0 (centre only if flag); draft, control flow approximate
struct d18Rect { int l, t, r, b; };
struct d18Tiler;
struct d18Tiler {
	virtual void s00() = 0;
	virtual void s04() = 0;
	virtual void Rel() = 0;
	virtual void Begin() = 0;
	virtual void s10() = 0;
	virtual void Clip(d18Rect *c) = 0;
	virtual void s18() = 0;
	virtual void s1C() = 0;
	virtual void s20() = 0;
	virtual void SetSrc(void *img) = 0;
	virtual void s28() = 0;
	virtual void s2C() = 0;
	virtual void s30() = 0;
	virtual void s34() = 0;
	virtual void s38() = 0;
	virtual void s3C() = 0;
	virtual void s40() = 0;
	virtual void s44() = 0;
	virtual void s48() = 0;
	virtual void s4C() = 0;
	virtual void s50() = 0;
	virtual void s54() = 0;
	virtual void s58() = 0;
	virtual void s5C() = 0;
	virtual void s60() = 0;
	virtual void s64() = 0;
	virtual void s68() = 0;
	virtual void s6C() = 0;
	virtual void s70() = 0;
	virtual void s74() = 0;
	virtual void s78() = 0;
	virtual void s7C() = 0;
	virtual void s80() = 0;
	virtual void s84() = 0;
	virtual void s88() = 0;
	virtual void s8C() = 0;
	virtual void s90() = 0;
	virtual void s94() = 0;
	virtual void s98() = 0;
	virtual void Tile(void *img, d18Rect *src, int x, int y, int w) = 0;
	virtual void End() = 0;
};
struct d18Pair { virtual void s0()=0; virtual void s4()=0; virtual void s8()=0; virtual void sc()=0; virtual d18Tiler *Get()=0; virtual void s14()=0; virtual void s18()=0; virtual void s1c()=0; virtual void s20()=0; virtual void Set(void *img)=0; };
struct d18Img {
	virtual void s00() = 0;
	virtual void s04() = 0;
	virtual void s08() = 0;
	virtual void s0C() = 0;
	virtual void s10() = 0;
	virtual void s14() = 0;
	virtual void s18() = 0;
	virtual void s1C() = 0;
	virtual void s20() = 0;
	virtual void s24() = 0;
	virtual void s28() = 0;
	virtual void s2C() = 0;
	virtual d18Rect *GetClip() = 0;
	virtual void s34() = 0;
	virtual void s38() = 0;
	virtual void s3C() = 0;
	virtual void s40() = 0;
	virtual void s44() = 0;
	virtual void s48() = 0;
	virtual void s4C() = 0;
	virtual void s50() = 0;
	virtual int Pixel(int x, int y, d18Rect *a, d18Rect *b, int *c) = 0;
	virtual void s58() = 0;
	virtual void s5C() = 0;
	virtual void s60() = 0;
	virtual bool Opaque(int x, int y) = 0;
	virtual void s68() = 0;
	virtual void s6C() = 0;
	virtual void s70() = 0;
	virtual void s74() = 0;
	virtual void s78() = 0;
	virtual void Put(int v) = 0;
};
struct d18Canvas {
	virtual bool QI(unsigned iid, d18Pair **out) = 0;
	virtual void s04() = 0;
	virtual void s08() = 0;
	virtual void s0C() = 0;
	virtual void s10() = 0;
	virtual void s14() = 0;
	virtual void s18() = 0;
	virtual void s1C() = 0;
	virtual void s20() = 0;
	virtual void s24() = 0;
	virtual void s28() = 0;
	virtual void s2C() = 0;
	virtual void s30() = 0;
	virtual void s34() = 0;
	virtual void s38() = 0;
	virtual void s3C() = 0;
	virtual void s40() = 0;
	virtual void s44() = 0;
	virtual void s48() = 0;
	virtual void s4C() = 0;
	virtual void Fill(int v) = 0;
	virtual void s54() = 0;
	virtual void s58() = 0;
	virtual void s5C() = 0;
	virtual void s60() = 0;
	virtual void s64() = 0;
	virtual void s68() = 0;
	virtual void s6C() = 0;
	virtual void s70() = 0;
	virtual void Draw(d18Img *img, d18Rect *src, d18Rect *dst, int f) = 0;
	virtual int Pix(int a, int b, int c, int d, int e) = 0;
};

bool __cdecl d18TileBlitX(d18Canvas *dc, d18Img *img, d18Rect *tile, d18Rect *dst, int ox, int oy, d18Rect *clip);   // 0x008D8BC0
#pragma code_seg(".text$008D9550")
bool __cdecl d18NineSlice(d18Canvas *dc, d18Img *img, d18Rect *src, d18Rect *dst, bool center)
{
    d18Rect s = *src, d;
    int dx = dst->l - src->l, dy = dst->t - src->t;
    long cw = src->r - src->l, ch = src->b - src->t;
    d.l = src->l + dx;
    d.t = src->t + dy;
    d.b = s.b + dy;
    d.r = s.r + dx;
    dc->Draw(img, &s, &d, 0);
    s.l = src->r;
    d.l = dst->l + cw;
    d.r = dst->r - cw;
    if (d.l < d.r)
    {
        d18TileBlitX(dc, img, &s, &d, 0, 0, 0);
    }
    s.r = src->r + cw;
    s.r = s.l + cw;
    s.l = src->r + cw;
    d.l = dst->r - cw;
    d.r = dst->r;
    dc->Draw(img, &s, &d, 0);
    s.l = src->l;
    s.r = src->r;
    s.t = src->b;
    s.b = src->b + ch;
    d.l = dst->l;
    d.r = dst->l + cw;
    d.t = dst->t + ch;
    d.b = dst->b - ch;
    if (d.t < d.b)
    {
        d18TileBlitX(dc, img, &s, &d, 0, 0, 0);
    }
    s.l += cw;
    s.r += cw;
    d.r = dst->r - cw;
    if (center && d.l < d.r && d.t < d.b)
    {
        d18TileBlitX(dc, img, &s, &d, 0, 0, 0);
    }
    d.l += cw;
    s.l += cw;
    d.l = dst->r - cw;
    d.r = dst->r;
    if (d.t < d.b)
    {
        d18TileBlitX(dc, img, &s, &d, 0, 0, 0);
    }
    s.l = src->l;
    s.r = src->r;
    s.t = src->b + ch;
    s.b = s.t + ch;
    s.r += cw;
    d.l = dst->l;
    d.r = dst->l + cw;
    d.t = dst->b - ch;
    d.b = dst->b;
    d18Canvas * c_159 = dc;
    c_159->Draw(img, &s, &d, 0);
    s.l += cw;
    s.r += cw;
    d.r = dst->r - cw;
    if (d.l < d.r)
    {
        d18TileBlitX(dc, img, &s, &d, 0, 0, 0);
    }
    d.l += cw;
    s.l += cw;
    s.r += cw;
    d.r = dst->r;
    d18Rect * a_407 = &d;
    dc->Draw(img, &s, a_407, 0);
    d.l = dst->r - cw;
    return true;
}
#pragma code_seg()

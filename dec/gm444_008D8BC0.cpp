// NM 008D8BC0 tile an image rect across a destination rect with offsets and an optional clip (QI 0xAB300B2B fast path, 1x1 pixel path, else per-tile slot 0x74); draft, control flow approximate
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
	virtual void Flush() = 0;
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
	virtual void Tile(void *img, d18Rect *src, d18Rect *dst, int x, int y) = 0;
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
	virtual int Pixel(int x, int y, int *a, int *b, int *c) = 0;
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
	virtual d18Rect *GetClip() = 0;
	virtual void s34() = 0;
	virtual void s38() = 0;
	virtual void s3C() = 0;
	virtual void s40() = 0;
	virtual void s44() = 0;
	virtual void s48() = 0;
	virtual void s4C() = 0;
	virtual bool Fill(int v) = 0;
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
inline bool d18In(const d18Rect *c, const d18Rect *p)
{
	if (p->l >= c->l && p->t >= c->t && p->l < c->r && p->t < c->b)
		return true;
	return false;
}
#pragma code_seg(".text$008D8BC0")
bool __cdecl d18TileBlit(d18Canvas *dc, d18Img *img, d18Rect *tile, d18Rect *dst, int ox, int oy, d18Rect *clip)
{
	int tb = tile->b;
	int dl = dst->l, dt = dst->t, dr = dst->r, db = dst->b;
	int tw = tile->r - tile->l, th = tb - tile->t;
	if (tw == 1 && th == tw) {
		d18Rect *c = img->GetClip();
		if (!d18In(c, tile))
			return false;
		if (!img->Opaque(tile->l, tile->t)) {
			int v;
			img->Put(img->Pixel(tile->l, tile->t, &tw, &th, &v));
			return dc->Fill(dc->Pix(tw, th, v, (int)dst, (int)clip));
		}
		return true;
	}
	d18Pair *p = 0;
	if (dc->QI(0xab300b2b, &p)) {
		d18Tiler *t;
		t = p->Get();
		p->Set(img);
		t->Begin();
		if (clip) t->Clip(clip);
		t->Tile(img, tile, dst, ox, oy);
		t->Flush();
		t->End();
	rel:
		if (p) p->s8();
		return true;
	}
	ox = ox % tw;
	oy = oy % th;
	if (ox > 0) ox -= tw;
	if (oy > 0) oy -= th;
	if (dl < 0) { int k = (dl + ox) / tw; ox += dl - k * tw; dl = 0; }
	if (dt < 0) { int k = (dt + oy) / th; oy += dt - k * th; dt = 0; }
	d18Rect *cl = dc->GetClip();
	if (dr > cl->r) dr = cl->r;
	if (db > cl->b) db = cl->b;
	if (clip) {
		int e = clip->l - dl;
		if (e > 0) { ox += ((e - ox) / tw) * tw + dl; dl += e; }
		e = clip->t - dt;
		if (e > 0) { oy += ((e - oy) / th) * th + dt; dt += e; }
		e = dr - clip->r; if (e > 0) dr -= e;
		e = db - clip->b; if (e > 0) db -= e;
	}
	if (dt < db && dl < dr) {
		int xs = dl + ox;
		int y0 = dt + oy;
		int x1 = tw + dl + ox;
		int y1 = th + dt + oy;
		int x0 = xs;
		for (;;) {
			do {
				d18Rect s = *tile, d;
				int e;
				d.l = x0; d.t = y0; d.r = x1; d.b = y1;
				if (x0 < dl) { s.l += dl - x0; d.l = dl; }
				if (x1 > dr) { s.r += dr - x1; d.r = dr; }
				if (d.t < dt) { s.t += dt - d.t; d.t = dt; }
				if (d.b > db) { s.b += db - d.b; d.b = db; }
				if (clip) {
					e = d.r - clip->r; if (e > 0) { d.r -= e; s.r -= e; }
					e = clip->l - d.l; if (e > 0) { d.l += e; s.l += e; }
					e = d.b - clip->b; if (e > 0) { d.b -= e; s.b -= e; }
					e = clip->t - d.t; if (e > 0) { d.t += e; s.t += e; }
				}
				dc->Draw(img, &s, &d, 0);
				x0 += tw;
				x1 += tw;
			} while (x0 < dr);
			y0 = y1;
			if (y1 >= db) goto rel;
			y1 += th;
			x0 = xs;
			x1 = tw + xs;
		}
	}
	if (p) p->s8();
	return true;
}
#pragma code_seg()





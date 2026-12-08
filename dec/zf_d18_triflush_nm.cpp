// NM 008E0100 cTriQueue flush: pops queued triangle records (0x58 B ring of 0x400), classifies cull/flags, picks a mip level from the texture size/area ratio, sets rasteriser globals, fetches (or builds) the span cache and clears the touched cell rows; draft, flow complete, MMX emms omitted
struct d18Tri {
	int minx, miny;                  // +0
	int pad08, c0c;                  // +8, +0xC (outcode)
	int w10, w14;                    // +0x10/+0x14
	struct V { int x, y, pad, code, w10, w14; } v;   // +0x18 (second vertex block: +0x18.. +0x2F)
	int x30, y30;                    // +0x30 / +0x34
	int pad38, c3c;                  // +0x38 / +0x3C (outcode)
	int w40, w44;                    // +0x40/+0x44
	int tex;                         // +0x48
	unsigned char b4c, b4d, b4e, b4f;   // +0x4C..
	unsigned st;                     // +0x50
	unsigned fl;                     // +0x54
};
struct d18TexT {
	void Query(int tex, int *w, int *h);             // 0x8DE900
	int Pick(int tex, int level);                    // 0x8DF820
};
struct d18Cache {
	int Lookup(unsigned a, unsigned b, int *out);    // 0x8EBC60
	unsigned char *Get(unsigned a, unsigned b, int n);   // 0x8EBE30
};
void *d18Alloc(int n);                               // 0x5E55E0 (cdecl)
void d18Free(void *p);                               // 0x5E5620 (cdecl)
int d18Build(void *buf, unsigned a, unsigned b, unsigned *len);   // 0x8EFFF0 (cdecl)
void d18Raster(void *tri, void *vb, int sel, int arg);            // 0x8DD8B0 (cdecl)
__int64 __cdecl d18Mul(unsigned a, unsigned b);      // __allmul stand-in
extern int d18G5C5AC, d18G5C580, d18G5C5BC, d18G5C584, d18G5C5B8;
extern unsigned d18G5C588, d18G5C58C;
extern char d18K740[];                               // 0xACC740
struct d18TriQueue {
	char pad0[0x14];
	char *tris;                      // +0x14
	char pad1[0x20 - 0x18];
	unsigned count;                  // +0x20
	unsigned rd;                     // +0x24
	char pad2[0x38 - 0x28];
	d18Cache cache;                  // +0x38
	char pad3[0x35c - 0x38 - sizeof(d18Cache)];
	d18TexT tex;                     // +0x35c
	void Flush();                    // 0x8E0100
};
#pragma code_seg(".text$008E0100")
void d18TriQueue::Flush()
{
	if (count == 0) return;
	do {
		d18Tri *t = (d18Tri *)(tris + (rd & 0x3ff) * 0x58);
		rd++;
		unsigned fl = t->fl & 0xffffefff;
		int texId = t->tex;
		unsigned char b4f = t->b4f;
		unsigned st = t->st & 0xffefffff;
		d18Tri::V *vb = &t->v;
		int c3c = t->c3c, c0c = t->c0c;
		if ((c0c & vb->code & c3c) == -1 && (st & 0xe0000) != 0x80000) {
			st &= 0xffff7fff;
		} else {
			st &= 0xfffeffff;
			if ((vb->code ^ c3c) | (c0c ^ vb->code))
				st |= 0x10000;
		}
		bool facing = true;
		int sx = 0, sy = 0, tw = 0, th = 0;
		if (texId >= 0) {
			int w, h;
			tex.Query(texId, &w, &h);
			int dx = vb->x - t->minx, dy = vb->y - t->miny;
			int area = (t->y30 - t->miny) * dx - (vb->y - t->miny) * (t->x30 - t->minx);
			facing = area >= 0;
			int uvArea = (t->w44 - t->w14) * (vb->w10 - t->w10) - (t->w40 - t->w10) * (vb->w14 - t->w14);
			if (uvArea < 0) uvArea = -uvArea;
			if (area < 0) area = -area;
			if (b4f & 0x10) st |= 0x100000;
			if (*((char *)this + 0x1d8) && (uvArea < area ? (b4f & 4) : (b4f & 2)))
				fl |= 0x1000;
			if (b4f & 8) {
				int lim = area * 2;
				int lvl = 0;
				while (uvArea > lim && lvl < 8) { lim <<= 2; lvl++; }
				while (!tex.Pick(texId, lvl) && lvl > 0) lvl--;
				t->w10 >>= lvl; t->w14 >>= lvl;
				vb->w10 >>= lvl; vb->w14 >>= lvl;
				t->w40 >>= lvl; t->w44 >>= lvl;
				sx = (w - 1) >> lvl;
				sy = (h - 1) >> lvl;
				tw = sx; th = sy;
			} else {
				tex.Pick(texId, 0);
				sx = w - 1; sy = h - 1;
			}
			if (fl & 0x1000) {
				t->w10 -= 8; t->w14 -= 8; vb->w10 -= 8; vb->w14 -= 8; t->w40 -= 8; t->w44 -= 8;
			}
			if (sx == 0) { sx = 0; sy = 0; fl &= 0xffffefff; }
			d18G5C5AC = sx ? sx : (int)d18K740;
			d18G5C580 = (sy << 8) | sx;
			d18G5C5BC = t->b4d;
			d18G5C584 = 0;
			__int64 m = d18Mul(sy, 0);
			d18G5C588 = (unsigned)m + 0x7fff7fff;
			d18G5C58C = (unsigned)(m >> 32) + 0x7fff7fff;
		}
		int level = 0;
		int found = cache.Lookup(st, fl, &level);
		if (!found) {
			void *tmp = d18Alloc(0x1000);
			if (tmp) {
				unsigned len;
				int n = d18Build(tmp, st, fl, &len);
				unsigned char *dst = cache.Get(st, fl, n);
				for (unsigned i = 0; i < len; i++) dst[i] = ((unsigned char *)tmp)[i];
				d18Free(tmp);
				found = (int)dst;
			}
		}
		d18G5C5B8 = found;
		int x0 = t->minx, x1 = vb->x, y0 = t->miny, y1 = vb->y;
		int ax = t->x30 < x1 ? t->x30 : x1; if (ax > x0) ax = x0;
		int bx = t->x30 > x1 ? t->x30 : x1; if (bx < x0) bx = x0;
		int ay = t->y30 < y1 ? t->y30 : y1; if (ay > y0) ay = y0;
		int by = t->y30 > y1 ? t->y30 : y1; if (by < y0) by = y0;
		int cl = ax >> 8, cr = (bx - 1) >> 8, ct = ay >> 8, cb = (by - 1) >> 8;
		for (int cy = ct; cy <= cb; cy++)
			for (int cx = cl; cx <= cr; cx++)
				((int *)*(int *)((char *)this + 0x3ec))[*(int *)((char *)this + 0x410) * cy + cx] = 0;
		if (facing) {
			d18Raster(&t->x30, vb, (int)t, level);
			if (found < 0 && !t->b4e)
				d18Raster(&t->x30, vb, (int)t, level);
		} else if (!t->b4e) {
			d18Raster(t, vb, (int)&t->x30, level);
		}
		count--;
	} while (count > 0);
}
#pragma code_seg()

// flags: o1
// NM 00897748 copy one glyph bitmap into the font page (1bpp -> 8bpp expansion when mode == 2, optional palette remap, border rows); draft, control flow complete
typedef unsigned int uint32_t; typedef unsigned char uint8_t; typedef short int16_t;
extern "C" void *__cdecl memcpy(void *, const void *, unsigned);
extern "C" void *__cdecl memset(void *, int, unsigned);
void *d17New(unsigned);       // 0x5E55E0
void d17Del(void *);          // 0x5E5620
int __fastcall d17Up(void *); // 0x896618
int __fastcall d17Down(void *); // 0x896636
struct d17Page { int pad0; unsigned base; unsigned h; unsigned cap; unsigned pitch; unsigned end; };
struct d17Glyph { int x; int pad4; unsigned x2; int rowsmax; int pad10; };
struct d17Fnt {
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
	virtual void s59() = 0;
	virtual void s60() = 0;
	virtual void s61() = 0;
	virtual void s62() = 0;
	virtual void Grow(void *bmp, unsigned a, unsigned b) = 0;  // 0xfc
};
struct d17Font : d17Fnt {
	char pad04[0x3c - 4]; unsigned pageH; unsigned flags; char pad44[0x4c - 0x44]; int f4c; char pad50[0x5c - 0x50]; uint8_t *remap5c, *remap60; char pad64[0x84 - 0x64]; int base84;
	bool Put(d17Page *pg, d17Glyph *g, unsigned dx, unsigned dy, uint8_t *src, unsigned w, unsigned rows, unsigned spitch, int mode);
};
#pragma code_seg(".text$00897748")
bool d17Font::Put(d17Page *pg, d17Glyph *g, unsigned dx, unsigned dy, uint8_t *src, unsigned w, unsigned rows, unsigned spitch, int mode)
{
	uint8_t *tmp = 0;
	unsigned pad = w;
	uint8_t *s = src;
	unsigned sp = spitch;
	if (flags & 0xc) {
		int16_t a = *(int16_t *)((char *)g + 0x14);
		if (a > 0) { pad = (unsigned)a > w ? (unsigned)a : w; pad = a; if (w > (unsigned)a) pad = w; } else pad = w;
		int16_t b = *(int16_t *)((char *)g + 0x10);
		if (b > 0) {
			pad += b;
			g->x += b;
			g->x2 += b;
			*(int16_t *)((char *)g + 0x10) = 0;
		}
	}
	unsigned need = pad + dx;
	pg->end = need;
	if (need >= pg->h) Grow(pg, (pad << 5) + dx, (pg->cap < pageH ? pg->cap : pageH));
	unsigned total = dy + rows;
	if (total > pg->cap) {
		Grow(pg, pg->h, total);
		if (pg->cap >= dy) rows = pg->cap - dy; else rows = 0;
	}
	if (w) {
		if (mode == 2) {
			tmp = (uint8_t *)d17New(w * rows);
			uint8_t *out = tmp;
			unsigned off = 0;
			for (unsigned r = rows; r; r--) {
				for (unsigned i = 0; i < w; i++)
					out[i] = (uint8_t)(-(int)((0x80 >> (i & 7)) & s[(i >> 3) + off]) ? 0xff : 0);
				off += spitch;
				out += w;
			}
			s = tmp;
			sp = w;
		}
		uint8_t *d = (uint8_t *)(pg->pitch * dy + pg->base + g->x);
		for (unsigned r = rows; r; r--) {
			memcpy(d, s, w);
			if (f4c != 1 && remap5c != remap60) {
				for (uint8_t *p = d; p < d + w; p++) *p = remap5c[*p];
			}
			d += pg->pitch;
			s += sp;
		}
		d17Del(tmp);
	}
	if (flags & 0xc) {
		if (flags & 4) {
			int n = d17Up(this);
			int y0 = base84 - *(int16_t *)((char *)g + 0x12) + n;
			if (y0 >= 0 && y0 < (int)pageH) {
				int i = 0;
				if (n > 0) for (unsigned y = y0; y < pageH; y++) {
					memset((void *)(pg->pitch * y + pg->base + dx), 0xff, need);
					if (++i >= n) break;
				}
				if (g->rowsmax < y0 + i) g->rowsmax = y0 + i;
			}
		}
		if (flags & 8) {
			int n = d17Down(this);
			int y0 = base84 - (int)(pageH >> 2) - *(int16_t *)((char *)g + 0x12);
			if (y0 >= 0 && y0 < (int)pageH) {
				int i = 0;
				if (n > 0) for (unsigned y = y0; y < pageH; y++) {
					memset((void *)(pg->pitch * y + pg->base + dx), 0xff, need);
					if (++i >= n) break;
				}
				if (g->rowsmax < y0 + i) g->rowsmax = y0 + i;
			}
		}
	}
	g->x = dx;
	if (dx) g->x2 = pad + dx;
	return true;
}
#pragma code_seg()

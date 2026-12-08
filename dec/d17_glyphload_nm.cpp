// flags: o1
// NM 00898FDC load/measure one glyph into the font page: lookup (direct, via face map, default glyph), render through the face with mode by +0x4c, build the glyph rect + advance (scaled by +0x70, zero for U+200B/U+FEFF), draw; blank fallback from the font width; draft, control flow complete
typedef unsigned int uint32_t; typedef unsigned short uint16_t; typedef short int16_t;
struct d17FD { char pad[0x5c]; int f5c; char pad60[0x6c - 0x60]; int f6c; char pad70[0x7c - 0x70]; int f7c; int f80; char pad84[0xd0 - 0x84]; int fd0; char pad_d4[0xe0 - 0xd4]; int fe0; int fe4; char pad_e8[0x10c - 0xe8]; int f10c, f110, f114, f118; };
struct d17Face {
	char pad[8]; d17FD *fd; char pad_c[0x20 - 0xc]; uint16_t w20; char pad22[2]; int kind24;
	unsigned Lookup(unsigned code);                                           // 0x898EB2
};
struct d17Hdr { char pad[0x14]; int pen; char adv[0x18]; };
unsigned __cdecl d17GlyphIdx(d17FD *h, unsigned code, int *err);                // 0x89F4B2
void __cdecl d17Render(d17FD *h, unsigned ci, int a, int b, int mode, int w20, int *err);   // 0x89F23B
void __cdecl d17Done(d17FD *h, int a, int *err);                                // 0x89E29E
void *d17Blank();                                                                // 0x8962D7
void __fastcall d17Adv(void *, int *, int *);                                    // 0x8986BF (this = hdr+0x18)
int d17Ftol(double);                                                             // __ftol stand-in
struct d17Fo {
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
	virtual int Next(unsigned code) = 0;  // 0xf0
	virtual void s61() = 0;
	virtual int Draw(void *hdr, void *rc, int a, int b, int c, int d, int e, int f) = 0;  // 0xf8
};
struct d17Font : d17Fo {
	char pad[0x3c - 4 - 0]; int w3c; char pad40[0x4c - 0x40]; int f4c; char pad50[0x70 - 0x50]; float scale; char pad74[0xe8 - 0x74]; int fe8; d17Face *face;
	int Glyph(unsigned code, d17Hdr *h);
};
#pragma code_seg(".text$00898FDC")
int d17Font::Glyph(unsigned code, d17Hdr *h)
{
	d17Face *fc = face;
	int err = 1;
	int result = 0;
	unsigned ci = 0;
	if (fc && fc->fd) {
		bool have = false;
		if (code < 0x80 || (fc->kind24 != 2 && fc->kind24 != 3)) {
			ci = (uint16_t)d17GlyphIdx(fc->fd, code, &err);
			if (err) ci = 0;
			if (ci) have = true;
		}
		if (!have) {
			if (code >= 0x20 && (fc->kind24 == 2 || fc->kind24 == 3)) {
				ci = fc->Lookup(code);
				if (ci) have = true;
			}
			if (!have) {
				ci = fe8;
				if (!ci) goto blank;
			}
		}
		{
			bool isBlank = false;
			int dmode = (f4c != 1) ? 0x100 : 2;
			err = 1;
			d17Render(fc->fd, ci, 0, 0, (f4c != 1) ? 3 : 0, fc->w20, &err);
			if (err) goto done;
			if (fc->fd->f118 == 0) isBlank = true;
			int rc[6];
			int top, bot;
			if (isBlank) { top = 0; bot = 0; }
			else { top = fc->fd->f10c; bot = fc->fd->f110; }
			d17FD *fd = fc->fd;
			rc[0] = h->pen;
			rc[1] = 0;
			rc[2] = h->pen + top;
			rc[3] = bot;
			*(int16_t *)&rc[4] = (int16_t)(fd->fe4 / 64);
			int pen = fd->f5c ? fd->f80 : fd->fd0;
			*(int16_t *)((char *)&rc[4] + 2) = (int16_t)((fd->f7c + fd->f6c) / 0x10000 - fd->fe0 / 64);
			int adv;
			if (scale != 1.0f && scale > 0.0f && code == 0x20) {
				adv = d17Ftol((double)pen * scale);
			} else adv = pen / 0x10000;
			if (code == 0x200b || code == 0xfeff) adv = 0;
			rc[5] = adv;
			if (isBlank) Draw(h, rc, 0, 0, 0, 0, 0, 2);
			else Draw(h, rc, 0, fc->fd->f118, fc->fd->f10c, fc->fd->f110, fc->fd->f114, dmode);
			d17Adv(h->adv, 0, 0);
			result = Next(code);
			d17Done(fc->fd, 1, &err);
			if (err == 0 && ci) return result;
		}
	}
blank:
	{
		int rc[6];
		rc[0] = rc[1] = 0;
		int hw = w3c >> 1;
		rc[2] = hw;
		rc[3] = 0;
		int adv = d17Ftol((double)hw * scale);
		if (code == 0x200b || code == 0xfeff) adv = 0;
		rc[4] = 0; rc[5] = adv;
		Draw(h, rc, 0, 0, 0, 0, 0, 2);
		d17Adv(h->adv, 0, 0);
		result = Next(code);
	}
done:
	return result;
}
#pragma code_seg()

// NM 00883950 DirectDraw back-buffer region read: lock, convert scanlines (565/555/1555/other, 24, 32 bit) into a surface (/O2); draft, control flow approximate
typedef unsigned int uint32_t;
extern "C" void *__cdecl memset(void *, int, unsigned);
struct d17Fmt { int a, b; d17Fmt(int); };   // 8-byte by-value format, ctor 0x44A490
struct d17Surf {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual bool Create(int, int, d17Fmt) = 0;  // 0xc
	virtual void s4() = 0;
	virtual void s5() = 0;
	virtual bool Lock(int) = 0;  // 0x18
	virtual void Unlock(int) = 0;  // 0x1c
	virtual void s8() = 0;
	virtual int W() = 0;  // 0x24
	virtual int H() = 0;  // 0x28
	virtual void s11() = 0;
	virtual void s12() = 0;
	virtual void s13() = 0;
	virtual void s14() = 0;
	virtual void s15() = 0;
	virtual void s16() = 0;
	virtual void s17() = 0;
	virtual void Fill(unsigned, int) = 0;  // 0x48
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
	virtual int Base() = 0;  // 0x88
	virtual int Stride() = 0;  // 0x8c
	virtual void s36() = 0;
	virtual void s37() = 0;
	virtual void s38() = 0;
	virtual bool Valid() = 0;  // 0x9c
};
struct d17Dd {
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
	virtual int Lock(void *rect, void *desc, int fl, int h) = 0;  // 0x64
	virtual void s26() = 0;
	virtual void s27() = 0;
	virtual void s28() = 0;
	virtual void s29() = 0;
	virtual void s30() = 0;
	virtual void s31() = 0;
	virtual int Unlock(void *r) = 0;  // 0x80
};
struct d17Gfx { virtual int Q(unsigned, void *) = 0; virtual int A() = 0; virtual int R() = 0; virtual bool CreateSurf(d17Surf ***) = 0; /* slot 3 = 0xc */ };
d17Gfx *d17GetGfx();                  // 0x913C1A
int __fastcall d17Fn9de0(void *);     // 0x889DE0
void __fastcall d17Fn4a490(void *, int);   // 0x44A490
typedef void (__fastcall *d17Conv)(void *dst, void *src, int n);
struct d17Dsc {   // DDSURFACEDESC2 (0x7c)
	uint32_t size, flags, h, w, pitch, bb, mip, rd, res; void *surf; uint32_t ck[8];
	uint32_t pfSize, pfFlags, pfFourCC, bits, rm, gm, bm, am;
	char rest[0x7c - 0x68];
};
struct d17Dev {
	char pad0[0x18]; void *p18; char pad1c[0x118 - 0x1c]; int f118; char pad11c[0x228 - 0x11c]; d17Dd *dd; char pad22c[0x25d - 0x22c]; char b25d; char pad25e[0x284 - 0x25e]; char b284, b285;
	d17Surf *Capture(int x, int y, int w, int h, d17Surf *surf);
};
void __fastcall d17C1bf0(void *, void *, int);
void __fastcall d17C1b50(void *, void *, int);
void __fastcall d17C1d40(void *, void *, int);
void __fastcall d17C1c90(void *, void *, int);
#pragma function(memset)
#pragma code_seg(".text$00883950")
d17Surf *d17Dev::Capture(int x, int y, int w, int h, d17Surf *surf)
{
	d17Dsc d;
	int r, sx, sy, x1, y1, dw, dh;
	if (b25d) goto fail;
	r = d17Fn9de0(p18);
	if (r) f118 = r != (int)0x887601c2;
	if (!b284) {
		memset(&d, 0, 0x7c);
		d.size = 0x7c;
		do { r = dd->Lock(0, &d, 1, 0); } while (r == (int)0x8876021c);
		if (r >= 0) { dd->Unlock(0); b285 = 1; } else b285 = 0;
		b284 = 1;
	}
	if (!b284 || !b285) goto fail;
	sy = y;
	sx = x;
	x1 = x + w;
	y1 = y + h;
	memset(&d, 0, 0x7c);
	d.size = 0x7c;
	do { r = dd->Lock(0, &d, 1, 0); } while (r == (int)0x8876021c);
	if (r < 0) return surf;
	if (surf) {
		if (surf->Valid()) {
			int sw = surf->W(), sh = surf->H();
			if (w < sw) w = sw;
			if (h < sh) h = sh;
		}
	}
	if (!surf) {
		d17Gfx *g = d17GetGfx();
		if (g) g->CreateSurf((d17Surf ***)&surf);
	}
	if (surf) {
		dw = d.w;
		dh = d.h;
		if (!surf->Valid()) {
			if (!surf->Create(w, h, d17Fmt(9))) goto unlock;
		}
		if (x < 0) sx = 0;
		if (y < 0) sy = 0;
		if (x1 > dw) x1 = dw;
		if (y1 > dh) y1 = dh;
		if (sx != x || sy != y || x1 != x + w || y1 + y + h != 0) {
			if (surf->Lock(0x8001)) { surf->Fill(0xff000000, 0); surf->Unlock(0x8001); }
		}
		if ((d.bits == 16 || d.bits == 24 || d.bits == 32) && (d.pfFlags & 0x40)) {
			if (!surf->Lock(0x8080)) goto unlock;
			int cnt = x1 - sx;
			int stride = surf->Stride();
			int base = surf->Base();
			int total = (y1 - sy) * stride + base;
			int cur = base;
			if (d.bits == 16) {
				d17Conv cv = 0;
				if (d.rm == 0xf800 && d.gm == 0x7e0 && d.bm == 0x1f) cv = d17C1bf0;
				else if (d.am == 0 && d.rm == 0x7c00) { if (d.gm == 0x3e0 && d.bm == 0x1f) cv = d17C1b50; }
				else if (d.am == 0x8000 && d.rm == 0x7c00) { if (d.gm == 0x3e0 && d.bm == 0x1f) cv = d17C1d40; }
				else if (d.rm == 0xf800 && d.gm == 0x7c0 && d.bm == 0x3e && d.am == 1) cv = d17C1c90;
				if (cv) {
					char *dst = (char *)d.surf + d.pitch * sy + sx * 2;
					while ((uint32_t)cur < (uint32_t)total) {
						cv(dst, (void *)cur, cnt);
						cur += stride;
						dst += d.pitch;
					}
				}
			} else if (d.bits == 24) {
				char *src = (char *)d.surf + d.pitch * sy + sx * 3;
				while ((uint32_t)cur < (uint32_t)total) {
					unsigned char *o = (unsigned char *)cur; unsigned char *s = (unsigned char *)src;
					for (int i = cnt; i; i--) { *o++ = 0xff; *o++ = *s++; *o++ = *s++; *o++ = *s++; }
					cur += stride; src += d.pitch;
				}
			} else {
				char *src = (char *)d.surf + d.pitch * sy + sx * 4;
				while ((uint32_t)cur < (uint32_t)total) {
					unsigned *o = (unsigned *)cur; unsigned *s = (unsigned *)src;
					for (int i = cnt; i; i--) *o++ = *s++;
					cur += stride; src += d.pitch;
				}
			}
			surf->Unlock(0x8080);
		} else {
			if (surf->Lock(0x8001)) { surf->Fill(0xff00ffff, 0); surf->Unlock(0x8001); }
		}
	}
unlock:
	dd->Unlock(0);
	return surf;
fail:
	return 0;
}
#pragma code_seg()



// flags: o1
// NM 0089231F load a cursor file into a surface (hotspot + 32-bit pixels with alpha from the mask); GetIconInfo/GetDIBits path; draft, control flow approximate
#include <windows.h>
#include <string.h>
struct d17Sf2 {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual bool Create(int,int) = 0;  // 0xc
	virtual void V10() = 0;  // 0x10
	virtual void s5() = 0;
	virtual bool Lock(int) = 0;  // 0x18
	virtual void Unlock(int) = 0;  // 0x1c
	virtual void s8() = 0;
	virtual void s9() = 0;
	virtual void s10() = 0;
	virtual void s11() = 0;
	virtual void s12() = 0;
	virtual void Setup(int) = 0;  // 0x34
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
	virtual void *Base() = 0;  // 0x88
	virtual int Stride() = 0;  // 0x8c
};
struct d17Gf2 {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual bool CreateSurf(void *) = 0;  // 0xc
};
struct d17S { void *vt; char *p; int a, b; };
void __fastcall d17Log(d17S *);                       // 0x578390
void d17StrFmt(void *obj, d17S *out, int n);          // 0x91152F (obj=this+0x10)
void d17Free(void *);                                 // 0x90CF63
d17Gf2 *d17GetGfx();                                  // 0x913C1A
void __fastcall d17Fn4a490(void *, int);              // 0x44A490
void __fastcall d17Alloc(void *vec, int n);           // 0x48C290
struct d17Cur {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void Reset(int);   // 0x28
	char pad04[8 - 4]; char flag08; char pad09[0x10 - 9]; d17Sf2 *name10; char pad14[0x24 - 0x14]; d17Sf2 *surf24; short hx, hy; HCURSOR h2c;
	bool Load(int arg);
};
#pragma code_seg(".text$0089231F")
bool d17Cur::Load(int arg)
{
	bool ok;
	name10->Setup(arg);
	Reset(0);
	if (flag08) {
		d17S s;
		d17Log(&s);
		d17StrFmt(&name10, &s, -1);
		HCURSOR c = LoadCursorFromFileA(s.p);
		ok = c != 0;
		h2c = c;
		if (s.p) d17Free(s.p);
		return ok;
	}
	d17S s;
	d17Log(&s);
	d17StrFmt(&name10, &s, -1);
	ok = false;
	HANDLE hc = LoadImageA(0, s.p, IMAGE_CURSOR, 0, 0, 0x50);
	if (hc) {
		ICONINFO ii;
		if (GetIconInfo((HICON)hc, &ii)) {
			hx = (short)ii.xHotspot;
			hy = (short)ii.yHotspot;
			HDC dc = GetDC(0);
			if (dc) {
				BITMAP bm;
				memset(&bm, 0, sizeof(bm));
				if (GetObjectA(ii.hbmMask, 0x18, &bm)) {
					BITMAPINFOHEADER bi;
					bi.biSize = 0x28; bi.biWidth = bm.bmWidth; bi.biHeight = bm.bmHeight;
					bi.biPlanes = 1; bi.biBitCount = 0x20; bi.biCompression = 0;
					bi.biSizeImage = bm.bmWidth * bm.bmHeight * 4; bi.biXPelsPerMeter = 0; bi.biYPelsPerMeter = 0; bi.biClrUsed = 0; bi.biClrImportant = 0;
					d17Gf2 *g = d17GetGfx();
					if (g->CreateSurf(&surf24)) {
						int w = bm.bmWidth;
						int h = ii.hbmColor ? bm.bmHeight : bm.bmHeight >> 1;
						d17Fn4a490(0, 9);
						if (surf24->Create(w, h) && surf24->Lock(0x8040)) {
							unsigned *base = (unsigned *)surf24->Base();
							int stride = surf24->Stride();
							int n = w * h;
							unsigned *pix = (unsigned *)operator new(n * 8);
							unsigned *mask = ii.hbmColor ? pix + n : pix;
							if (GetDIBits(dc, ii.hbmMask, 0, bm.bmHeight, mask, (BITMAPINFO *)&bi, 0) &&
							    (!ii.hbmColor || GetDIBits(dc, ii.hbmColor, 0, bm.bmHeight, pix, (BITMAPINFO *)&bi, 0))) {
								for (int i = n; i; i--) ((unsigned char *)&pix[i - 1])[3] = 0xff;
								for (int y = h; y > 0; y--)
									memcpy((char *)base + (y - 1) * stride, pix + (h - y) * w, w * 4);
								for (int y = h - 1; y >= 0; y--)
									for (int x = 0; x < w; x++)
										if (pix[y * w + x] & 0xffffff) ((unsigned *)((char *)base + y * stride))[x] = 0;
								ok = true;
							}
							surf24->Unlock(0x8040);
							operator delete(pix);
							if (!ok) { surf24->V10(); }
						}
					}
				}
				ReleaseDC(0, dc);
			}
			if (ii.hbmMask) DeleteObject(ii.hbmMask);
			if (ii.hbmColor) DeleteObject(ii.hbmColor);
		}
		DestroyCursor((HCURSOR)hc);
	}
	ok = surf24 != 0;
	if (s.p) d17Free(s.p);
	return ok;
}
#pragma code_seg()

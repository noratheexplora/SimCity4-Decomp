// Wu antialiased / plain line primitive on a locked 16/24/32-bit surface (names inferred)
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

template<int N> struct SIdx {};
template<int N, class B> struct SF : SF<N - 1, B> { virtual void f(SIdx<N>) = 0; };
struct SBase { };
template<class B> struct SF<0, B> : B { virtual void f0() = 0; };

struct sLineFmt { int format; int bits; };

struct cLineSurf2 : SF<5, SBase>   // slots 0..5
{
	virtual bool Lock(uint32_t flags) = 0;      // 6 (0x18)
	virtual void Unlock(uint32_t flags) = 0;    // 7 (0x1c)
	virtual bool IsLocked() = 0;                // 8 (0x20)
	virtual int GetWidth() = 0;                 // 9
	virtual int GetHeight() = 0;                // 10
	virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0;
	virtual void GetFormat(sLineFmt *fmt) = 0;  // 15 (0x3c)
	virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0;
	virtual bool DrawLine(int x0, int y0, int x1, int y1, uint32_t color, int mode) = 0;   // 28 (0x70)
	virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0;
	virtual char *GetBits() = 0;                // 34 (0x88)
	virtual uint32_t GetPitch() = 0;            // 35 (0x8c)
};

// colour blend helpers (cdecl: colour, destination pixel, weight)
uint32_t __cdecl Blend4444(uint32_t color, uint32_t pixel, uint32_t w);   // 0x00985470
uint32_t __cdecl Blend555(uint32_t color, uint32_t pixel, uint32_t w);    // 0x009854F0
uint32_t __cdecl Blend565(uint32_t color, uint32_t pixel, uint32_t w);    // 0x00985560
uint32_t __cdecl Blend8888(uint32_t color, uint32_t pixel, uint32_t w);   // 0x009855D0

static inline uint32_t BlendPix16(int idx, uint32_t color, uint32_t pixel, uint32_t w)
{
	switch (idx)
	{
	case 0: case 2: return Blend555(color, pixel, w);
	case 1: return Blend565(color, pixel, w);
	default: return Blend4444(color, pixel, w);
	}
}

#pragma code_seg(".text$00985690")
bool __cdecl DrawLinePrim(cLineSurf2 *surf, int x0, int y0, int x1, int y1, uint32_t color, int mode)
{
	if (mode != 1)
		return surf->DrawLine(x0, y0, x1, y1, color, mode);

	bool locked = false;
	if (!surf->IsLocked())
	{
		if (!surf->Lock(0x8040))
			return false;
		locked = true;
	}
	sLineFmt fmt;
	surf->GetFormat(&fmt);
	int depth = fmt.bits;
	int format = fmt.format;
	if (depth == 16 || depth == 24 || depth == 32)
	{
		uint32_t pitch16 = surf->GetPitch() >> 1;
		char *bits = surf->GetBits();
		int pitch32 = (int)pitch16 / 2;
		uint16_t *p16 = (uint16_t *)bits;
		uint32_t *p32 = (uint32_t *)bits;
		if (y0 == y1)
		{
			// horizontal run
			if (x0 > x1) { int t = x0; x0 = x1; x1 = t; }
			int n = x1 - x0;
			if (depth == 16)
			{
				uint16_t *d = p16 + y0 * pitch16 + x0;
				uint16_t *e = d + n;
				while (d < e) *d++ = (uint16_t)color;
			}
			else
			{
				uint32_t *d = p32 + y0 * pitch32 + x0;
				uint32_t *e = d + n;
				while (d < e) *d++ = color;
			}
		}
		else if (x0 == x1)
		{
			// vertical run
			if (y0 > y1) { int t = y0; y0 = y1; y1 = t; }
			if (depth == 16)
			{
				uint16_t *d = p16 + y0 * pitch16 + x0;
				uint16_t *e = d + (y1 - y0 + 1) * pitch16;
				for (; d < e; d += pitch16) *d = (uint16_t)color;
			}
			else
			{
				uint32_t *d = p32 + y0 * pitch32 + x0;
				uint32_t *e = d + (y1 - y0 + 1) * pitch32;
				for (; d < e; d += pitch32) *d = color;
			}
		}
		else
		{
			if (y0 > y1)
			{
				int tx = x0; x0 = x1; x1 = tx;
				int ty = y0; y0 = y1; y1 = ty;
			}
			// first pixel
			if (depth == 16) p16[y0 * pitch16 + x0] = (uint16_t)color;
			else p32[y0 * pitch32 + x0] = color;

			int dx = x1 - x0;
			int dy = y1 - y0;
			int xdir;
			if (dx >= 0) xdir = 1;
			else { xdir = -1; dx = -dx; }

			if (dx == dy)
			{
				// perfect diagonal
				int n = dy;
				if (depth == 16)
				{
					int row = y0 * pitch16;
					do { x0 += xdir; row += pitch16; p16[row + x0] = (uint16_t)color; } while (--n);
				}
				else
				{
					int row = y0 * pitch32;
					do { x0 += xdir; row += pitch32; p32[row + x0] = color; } while (--n);
				}
			}
			else
			{
				uint32_t errAcc = 0;
				int idx = format - 4;
				if (dy > dx)
				{
					// y-major
					uint32_t errAdj = ((uint32_t)dx << 16) / (uint32_t)dy;
					int n = dy - 1;
					int row16 = y0 * pitch16;
					int row32 = y0 * pitch32;
					for (; n; --n)
					{
						uint16_t old = (uint16_t)errAcc;
						errAcc += errAdj;
						if ((uint16_t)errAcc < old) x0 += xdir;
						row32 += pitch32;
						row16 += pitch16;
						if (idx > 5) continue;
						switch (idx)
						{
						case 0: case 2:
						{
							uint32_t w = (errAcc & 0xffff) >> 11;
							uint16_t *px = &p16[row16 + x0];
							*px = (uint16_t)Blend555(color, *px, 31 - w);
							px[xdir] = (uint16_t)Blend555(color, px[xdir], w);
							break;
						}
						case 1:
						{
							uint32_t w = (errAcc & 0xffff) >> 11;
							uint16_t *px = &p16[row16 + x0];
							*px = (uint16_t)Blend565(color, *px, 31 - w);
							px[xdir] = (uint16_t)Blend565(color, px[xdir], w);
							break;
						}
						case 3:
						{
							uint32_t w = (errAcc & 0xffff) >> 11;
							uint16_t *px = &p16[row16 + x0];
							*px = (uint16_t)Blend4444(color, *px, 31 - w);
							px[xdir] = (uint16_t)Blend4444(color, px[xdir], w);
							break;
						}
						case 4: case 5:
						{
							uint32_t w = (errAcc & 0xffff) >> 8;
							uint32_t *px = &p32[row32 + x0];
							*px = Blend8888(color, *px, 255 - w);
							px[xdir] = Blend8888(color, px[xdir], w);
							break;
						}
						}
					}
				}
				else
				{
					// x-major
					uint32_t errAdj = ((uint32_t)dy << 16) / (uint32_t)dx;
					int n = dx - 1;
					int row16 = y0 * pitch16;
					int row32 = y0 * pitch32;
					for (; n; --n)
					{
						uint16_t old = (uint16_t)errAcc;
						errAcc += errAdj;
						if ((uint16_t)errAcc < old)
						{
							row32 += pitch32;
							row16 += pitch16;
						}
						x0 += xdir;
						if (idx > 5) continue;
						switch (idx)
						{
						case 0: case 2:
						{
							uint32_t w = (errAcc & 0xffff) >> 11;
							uint16_t *px = &p16[row16 + x0];
							*px = (uint16_t)Blend555(color, *px, 31 - w);
							px[pitch16] = (uint16_t)Blend555(color, px[pitch16], w);
							break;
						}
						case 1:
						{
							uint32_t w = (errAcc & 0xffff) >> 11;
							uint16_t *px = &p16[row16 + x0];
							*px = (uint16_t)Blend565(color, *px, 31 - w);
							px[pitch16] = (uint16_t)Blend565(color, px[pitch16], w);
							break;
						}
						case 3:
						{
							uint32_t w = (errAcc & 0xffff) >> 11;
							uint16_t *px = &p16[row16 + x0];
							*px = (uint16_t)Blend4444(color, *px, 31 - w);
							px[pitch16] = (uint16_t)Blend4444(color, px[pitch16], w);
							break;
						}
						case 4: case 5:
						{
							uint32_t w = (errAcc & 0xffff) >> 8;
							uint32_t *px = &p32[row32 + x0];
							*px = Blend8888(color, *px, 255 - w);
							px[pitch32] = Blend8888(color, px[pitch32], w);
							break;
						}
						}
					}
				}
				// last pixel
				if (depth == 16) p16[y1 * pitch16 + x1] = (uint16_t)color;
				else p32[y1 * pitch32 + x1] = color;
			}
		}
	}
	if (locked)
		surf->Unlock(0x8040);
	return true;
}
#pragma code_seg()

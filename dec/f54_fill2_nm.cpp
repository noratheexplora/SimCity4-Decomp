// Scanline seed fill (Heckbert) of a software surface, one worker per pixel size, and the
// dispatcher on the surface's bits per pixel (0x8D9930-0x8DA4xx). Names inferred.
#include <list>
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int i32;

struct sSeg
{
	i32 y, xl, xr, dy;
};

typedef std::list<sSeg> tSegList;

void PushSeg(tSegList &l, i32 y, i32 xl, i32 xr, i32 dy);   // 0x008D9930

#define PUSHSEG(Y, XL, XR, DY) 	if ((Y) + (DY) >= 0 && (Y) + (DY) < h) 	{ 		stack.push_back(); 		sSeg &s = stack.back(); 		s.y = (Y); 		s.xl = (XL); 		s.xr = (XR); 		s.dy = (DY); 	}

#pragma code_seg(".text$008D9930")
void PushSeg(tSegList &l, i32 y, i32 xl, i32 xr, i32 dy)
{
	l.push_back();
	sSeg &s = l.back();
	s.y = y;
	s.xl = xl;
	s.xr = xr;
	s.dy = dy;
}

#pragma code_seg(".text$008D9990")
static void Fill8(i32 x, i32 y, i32 w, i32 h, u8 *buf, i32 pitch, u32 color)
{
	if ((x | y) < 0 || x >= w || y >= h)
		return;
	u32 seed = buf[y * pitch + x];
	tSegList stack;
	if (seed != color)
	{
		PushSeg(stack, y, x, x, 1);
		PushSeg(stack, y + 1, x, x, -1);
		while (!stack.empty())
		{
			sSeg &f = stack.front();
			i32 dy = f.dy;
			i32 yy = f.y + dy;
			i32 x1 = f.xl;
			i32 x2 = f.xr;
			stack.pop_front();
			u8 *row = buf + yy * pitch;
			i32 xx;
			i32 l;
			for (xx = x1; xx >= 0 && row[xx] == seed; xx--)
				row[xx] = (u8)color;
			if (xx >= x1)
				goto skip;
			l = xx + 1;
			if (l < x1)
			{
				PUSHSEG(yy, l, x1 - 1, -dy)
			}
			xx = x1 + 1;
			do
			{
				for (; xx < w && row[xx] == seed; xx++)
					row[xx] = (u8)color;
				PUSHSEG(yy, l, xx - 1, dy)
				if (xx > x2 + 1)
				{
					PUSHSEG(yy, x2 + 1, xx - 1, -dy)
				}
			skip:
				for (xx++; xx <= x2 && row[xx] != seed; xx++)
					;
				l = xx;
			} while (xx <= x2);
		}
	}
}

struct cSurf
{
	virtual void s00() {}
	virtual void s01() {}
	virtual void s02() {}
	virtual void s03() {}
	virtual void s04() {}
	virtual void s05() {}
	virtual void s06() {}
	virtual void s07() {}
	virtual void s08() {}
	virtual i32 GetWidth() { return 0; }     // +0x24
	virtual i32 GetHeight() { return 0; }    // +0x28
	virtual void s11() {}
	virtual void s12() {}
	virtual void s13() {}
	virtual void s14() {}
	virtual void s15() {}
	virtual i32 GetBitsPerPixel() { return 0; }   // +0x40
	virtual void s17() {}
	virtual void s18() {}
	virtual void s19() {}
	virtual void s20() {}
	virtual void s21() {}
	virtual void s22() {}
	virtual void s23() {}
	virtual void s24() {}
	virtual void s25() {}
	virtual void s26() {}
	virtual void s27() {}
	virtual void s28() {}
	virtual void s29() {}
	virtual void s30() {}
	virtual void s31() {}
	virtual void s32() {}
	virtual void s33() {}
	virtual void *GetBits() { return 0; }    // +0x88
	virtual i32 GetPitch() { return 0; }     // +0x8c
};

#pragma code_seg(".text$008DA370")
bool FloodFill(cSurf *s, i32 x, i32 y, u32 color)
{
	void *bits = s->GetBits();
	i32 pitch = s->GetPitch();
	i32 w = s->GetWidth();
	i32 h = s->GetHeight();
	switch (s->GetBitsPerPixel())
	{
	case 8:
		Fill8(x, y, w, h, (u8 *)bits, pitch, color);
		return true;
	}
	return false;
}
#pragma code_seg()

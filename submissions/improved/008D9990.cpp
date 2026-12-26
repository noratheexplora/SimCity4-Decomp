// Source: scanline seed fill, a published algorithm (P. Heckbert, "A Seed Fill Algorithm", Graphics Gems, 1990). The
// older draft in dec/ names it, and the structure and the segment fields (y, xl, xr, dy) come from that draft; the
// published code was not opened to compare.
// Licence: the Graphics Gems terms (graphicsgems.org and LICENSE.md of github.com/erich666/GraphicsGems) allow use of
// the book's code in any program, credit not required; the code text itself may not be sold.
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

struct tSegList : std::list<sSeg>
{
	void PushSeg(i32 y, i32 xl, i32 xr, i32 dy);   // 0x008D9930
	// Takes the first segment off the list; the scan line it leads to goes to y. Expanded in all four
	// workers: y is stored back to its parameter slot at that point (0x8D9A39, 0x8DA1AA).
	void PopSeg(i32 &y, i32 &xl, i32 &xr, i32 &dy)
	{
		sSeg &s = front();
		dy = s.dy;
		y = s.y + dy;
		xl = s.xl;
		xr = s.xr;
		pop_front();
	}
};
#define RD24(p, i) (((((u32)(p)[(i) * 3 + 2] << 8) + (p)[(i) * 3 + 1]) << 8) + (p)[(i) * 3])
#define WR24(p, i, c) ((p)[(i) * 3] = (u8)(c), (p)[(i) * 3 + 1] = (u8)((c) >> 8), (p)[(i) * 3 + 2] = (u8)((c) >> 16))

#pragma code_seg(".text$008D9930")
void tSegList::PushSeg(i32 y, i32 xl, i32 xr, i32 dy)
{
	push_back();
	sSeg &s = back();
	s.y = y;
	s.xl = xl;
	s.xr = xr;
	s.dy = dy;
}

#pragma code_seg(".text$008D9990")
static __declspec(noinline) void Fill8(i32 x, i32 y, i32 w, i32 h, u8 *buf, i32 pitch, u32 color)
{
	if ((x | y) < 0 || x >= w || y >= h)
		return;
	u8 *row = buf + pitch * y;
	u32 seed = row[x];
	tSegList stack;
	if (seed != color)
	{
		stack.PushSeg(y, x, x, 1);
		stack.PushSeg(y + 1, x, x, -1);
		while (!stack.empty())
		{
			i32 x1, x2, dy;
			stack.PopSeg(y, x1, x2, dy);
			row = buf + pitch * y;
			i32 l;
			for (x = x1; x >= 0 && row[x] == seed; x--)
				row[x] = (u8)color;
			if (x >= x1)
				goto skip;
			l = x + 1;
			if (l < x1 && y - dy >= 0 && y - dy < h)
				stack.PushSeg(y, l, x1 - 1, -dy);
			x = x1 + 1;
			do
			{
				for (; x < w && row[x] == seed; x++)
					row[x] = (u8)color;
				if (y + dy >= 0 && y + dy < h)
					stack.PushSeg(y, l, x - 1, dy);
				if (x > x2 + 1 && y - dy >= 0 && y - dy < h)
					stack.PushSeg(y, x2 + 1, x - 1, -dy);
			skip:
				for (x++; x <= x2 && row[x] != seed; x++)
					;
				l = x;
			} while (x <= x2);
		}
	}
}

#pragma code_seg(".text$008D9BE0")
static __declspec(noinline) void Fill16(i32 x, i32 y, i32 w, i32 h, u8 *buf, i32 pitch, u32 color)
{
	if ((x | y) < 0 || x >= w || y >= h)
		return;
	u16 *row = (u16 *)(buf + pitch * y);
	u32 seed = row[x];
	tSegList stack;
	if (seed != color)
	{
		stack.PushSeg(y, x, x, 1);
		stack.PushSeg(y + 1, x, x, -1);
		while (!stack.empty())
		{
			i32 x1, x2, dy;
			stack.PopSeg(y, x1, x2, dy);
			row = (u16 *)(buf + pitch * y);
			i32 l;
			for (x = x1; x >= 0 && row[x] == seed; x--)
				row[x] = (u16)color;
			if (x >= x1)
				goto skip;
			l = x + 1;
			if (l < x1 && y - dy >= 0 && y - dy < h)
				stack.PushSeg(y, l, x1 - 1, -dy);
			x = x1 + 1;
			do
			{
				for (; x < w && row[x] == seed; x++)
					row[x] = (u16)color;
				if (y + dy >= 0 && y + dy < h)
					stack.PushSeg(y, l, x - 1, dy);
				if (x > x2 + 1 && y - dy >= 0 && y - dy < h)
					stack.PushSeg(y, x2 + 1, x - 1, -dy);
			skip:
				for (x++; x <= x2 && row[x] != seed; x++)
					;
				l = x;
			} while (x <= x2);
		}
	}
}

#pragma code_seg(".text$008D9E30")
static __declspec(noinline) void Fill24(i32 x, i32 y, i32 w, i32 h, u8 *buf, i32 pitch, u32 color)
{
	if ((x | y) < 0 || x >= w || y >= h)
		return;
	u8 *row = buf + pitch * y;
	u32 seed = RD24(row, x);
	tSegList stack;
	if (seed != color)
	{
		stack.PushSeg(y, x, x, 1);
		stack.PushSeg(y + 1, x, x, -1);
		while (!stack.empty())
		{
			i32 x1, x2, dy;
			stack.PopSeg(y, x1, x2, dy);
			row = buf + pitch * y;
			i32 l;
			for (x = x1; x >= 0 && RD24(row, x) == seed; x--)
				WR24(row, x, color);
			if (x >= x1)
				goto skip;
			l = x + 1;
			if (l < x1 && y - dy >= 0 && y - dy < h)
				stack.PushSeg(y, l, x1 - 1, -dy);
			x = x1 + 1;
			do
			{
				for (; x < w && RD24(row, x) == seed; x++)
					WR24(row, x, color);
				if (y + dy >= 0 && y + dy < h)
					stack.PushSeg(y, l, x - 1, dy);
				if (x > x2 + 1 && y - dy >= 0 && y - dy < h)
					stack.PushSeg(y, x2 + 1, x - 1, -dy);
			skip:
				for (x++; x <= x2 && RD24(row, x) != seed; x++)
					;
				l = x;
			} while (x <= x2);
		}
	}
}

#pragma code_seg(".text$008DA100")
// The upper byte of a 32-bit pixel is not compared (and 0xffffff at 0x8DA139, 0x8DA1DB, 0x8DA243, 0x8DA335).
static __declspec(noinline) void Fill32(i32 x, i32 y, i32 w, i32 h, u8 *buf, i32 pitch, u32 color)
{
	if ((x | y) < 0 || x >= w || y >= h)
		return;
	u32 *row = (u32 *)(buf + pitch * y);
	u32 seed = row[x] & 0xffffff;
	tSegList stack;
	if (seed != color)
	{
		stack.PushSeg(y, x, x, 1);
		stack.PushSeg(y + 1, x, x, -1);
		while (!stack.empty())
		{
			i32 x1, x2, dy;
			stack.PopSeg(y, x1, x2, dy);
			row = (u32 *)(buf + pitch * y);
			i32 l;
			for (x = x1; x >= 0 && (row[x] & 0xffffff) == seed; x--)
				row[x] = color;
			if (x >= x1)
				goto skip;
			l = x + 1;
			if (l < x1 && y - dy >= 0 && y - dy < h)
				stack.PushSeg(y, l, x1 - 1, -dy);
			x = x1 + 1;
			do
			{
				for (; x < w && (row[x] & 0xffffff) == seed; x++)
					row[x] = color;
				if (y + dy >= 0 && y + dy < h)
					stack.PushSeg(y, l, x - 1, dy);
				if (x > x2 + 1 && y - dy >= 0 && y - dy < h)
					stack.PushSeg(y, x2 + 1, x - 1, -dy);
			skip:
				for (x++; x <= x2 && (row[x] & 0xffffff) != seed; x++)
					;
				l = x;
			} while (x <= x2);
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
	case 16:
		Fill16(x, y, w, h, (u8 *)bits, pitch, color);
		return true;
	case 24:
		Fill24(x, y, w, h, (u8 *)bits, pitch, color);
		return true;
	case 32:
		Fill32(x, y, w, h, (u8 *)bits, pitch, color);
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: 008DA100 compared all 32 bits of a pixel; the original masks the seed and every pixel read with 0xffffff
// improves: 008D9990 008DA100
// needs-merge-with: src/game/std/F136_pushseg.cpp

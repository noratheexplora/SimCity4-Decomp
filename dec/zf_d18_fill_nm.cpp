// NM 008D9BE0 / 008D9E30 / 008DA100 scanline seed fill workers for 16, 24 and 32 bits per pixel (siblings of Fill8 0x8D9990; register arg x); draft, shape from d-f136 Fill8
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
};

#define RD24(p, i) ((u32)(p)[(i) * 3] | ((u32)(p)[(i) * 3 + 1] << 8) | ((u32)(p)[(i) * 3 + 2] << 16))
#define WR24(p, i, c) ((p)[(i) * 3] = (u8)(c), (p)[(i) * 3 + 1] = (u8)((c) >> 8), (p)[(i) * 3 + 2] = (u8)((c) >> 16))
#define PUSHSEG(Y, XL, XR, DY) 	if ((Y) + (DY) >= 0 && (Y) + (DY) < h) 	{ 		stack.push_back(); 		sSeg &s = stack.back(); 		s.y = (Y); 		s.xl = (XL); 		s.xr = (XR); 		s.dy = (DY); 	}

#pragma code_seg(".text$008D9BE0")
static void Fill16(i32 x, i32 y, i32 w, i32 h, u8 *buf, i32 pitch, u32 color)
{
	if ((x | y) < 0 || x >= w || y >= h)
		return;
	u32 seed = ((u16 *)(buf + y * pitch))[x];
	tSegList stack;
	if (seed != color)
	{
		stack.PushSeg(y, x, x, 1);
		stack.PushSeg(y + 1, x, x, -1);
		while (!stack.empty())
		{
			sSeg &f = stack.front();
			i32 dy = f.dy;
			y = f.y + dy;
			i32 x1 = f.xl;
			i32 x2 = f.xr;
			stack.pop_front();
			u16 *row = (u16 *)(buf + y * pitch);
			i32 xx;
			i32 l;
			for (xx = x1; xx >= 0 && row[xx] == seed; xx--)
				row[xx] = (u16)color;
			if (xx >= x1)
				goto skip;
			l = xx + 1;
			if (l < x1 && y - dy >= 0 && y - dy < h)
				stack.PushSeg(y, l, x1 - 1, -dy);
			xx = x1 + 1;
			do
			{
				for (; xx < w && row[xx] == seed; xx++)
					row[xx] = (u16)color;
				PUSHSEG(y, l, xx - 1, dy)
				if (xx > x2 + 1)
				{
					PUSHSEG(y, x2 + 1, xx - 1, -dy)
				}
			skip:
				for (xx++; xx <= x2 && row[xx] != seed; xx++)
					;
				l = xx;
			} while (xx <= x2);
		}
	}
}

#pragma code_seg(".text$008D9E30")
static void Fill24(i32 x, i32 y, i32 w, i32 h, u8 *buf, i32 pitch, u32 color)
{
	if ((x | y) < 0 || x >= w || y >= h)
		return;
	u32 seed = RD24(buf + y * pitch, x);
	tSegList stack;
	if (seed != color)
	{
		stack.PushSeg(y, x, x, 1);
		stack.PushSeg(y + 1, x, x, -1);
		while (!stack.empty())
		{
			sSeg &f = stack.front();
			i32 dy = f.dy;
			y = f.y + dy;
			i32 x1 = f.xl;
			i32 x2 = f.xr;
			stack.pop_front();
			u8 *row = buf + y * pitch;
			i32 xx;
			i32 l;
			for (xx = x1; xx >= 0 && RD24(row, xx) == seed; xx--)
				WR24(row, xx, color);
			if (xx >= x1)
				goto skip;
			l = xx + 1;
			if (l < x1 && y - dy >= 0 && y - dy < h)
				stack.PushSeg(y, l, x1 - 1, -dy);
			xx = x1 + 1;
			do
			{
				for (; xx < w && RD24(row, xx) == seed; xx++)
					WR24(row, xx, color);
				PUSHSEG(y, l, xx - 1, dy)
				if (xx > x2 + 1)
				{
					PUSHSEG(y, x2 + 1, xx - 1, -dy)
				}
			skip:
				for (xx++; xx <= x2 && RD24(row, xx) != seed; xx++)
					;
				l = xx;
			} while (xx <= x2);
		}
	}
}

#pragma code_seg(".text$008DA100")
static void Fill32(i32 x, i32 y, i32 w, i32 h, u8 *buf, i32 pitch, u32 color)
{
	if ((x | y) < 0 || x >= w || y >= h)
		return;
	u32 seed = ((u32 *)(buf + y * pitch))[x];
	tSegList stack;
	if (seed != color)
	{
		stack.PushSeg(y, x, x, 1);
		stack.PushSeg(y + 1, x, x, -1);
		while (!stack.empty())
		{
			sSeg &f = stack.front();
			i32 dy = f.dy;
			y = f.y + dy;
			i32 x1 = f.xl;
			i32 x2 = f.xr;
			stack.pop_front();
			u32 *row = (u32 *)(buf + y * pitch);
			i32 xx;
			i32 l;
			for (xx = x1; xx >= 0 && row[xx] == seed; xx--)
				row[xx] = color;
			if (xx >= x1)
				goto skip;
			l = xx + 1;
			if (l < x1 && y - dy >= 0 && y - dy < h)
				stack.PushSeg(y, l, x1 - 1, -dy);
			xx = x1 + 1;
			do
			{
				for (; xx < w && row[xx] == seed; xx++)
					row[xx] = color;
				PUSHSEG(y, l, xx - 1, dy)
				if (xx > x2 + 1)
				{
					PUSHSEG(y, x2 + 1, xx - 1, -dy)
				}
			skip:
				for (xx++; xx <= x2 && row[xx] != seed; xx++)
					;
				l = xx;
			} while (xx <= x2);
		}
	}
}

bool d18FillDispatch(i32 bpp, i32 x, i32 y, i32 w, i32 hh, u8 *bits, i32 pitch, u32 color)
{
	switch (bpp)
	{
	case 16: Fill16(x, y, w, hh, bits, pitch, color); return true;
	case 24: Fill24(x, y, w, hh, bits, pitch, color); return true;
	case 32: Fill32(x, y, w, hh, bits, pitch, color); return true;
	}
	return false;
}
#pragma code_seg()

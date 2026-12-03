// flags: o2 (default flags: the bodies show /O2 code)
// Small graphics helpers (all names inferred): the constructor of the bit masks of a pixel
// format code, and a rectangle outline drawn as four lines through a
// line-drawing interface (slot 28 of the target's vtable).
#include <math.h>
#include <vector>
#include <algorithm>
#define NOMINMAX
#include "gzcom.h"

struct cPixelMasks
{
	uint32_t bitsPerPixel;   // +0x00
	uint32_t alphaMask;      // +0x04
	uint32_t redMask;        // +0x08
	uint32_t greenMask;      // +0x0C
	uint32_t blueMask;       // +0x10

	cPixelMasks(const int *format);
};

#pragma code_seg(".text$009312C0")
cPixelMasks::cPixelMasks(const int *format)
{
	switch (*format)
	{
	case 4:   // 16 bit, 5-5-5, no alpha
		alphaMask = 0;
		goto rgb555;
	case 5:   // 16 bit, 5-6-5
		bitsPerPixel = 16;
		alphaMask = 0;
		redMask = 0xF800;
		greenMask = 0x07E0;
		blueMask = 0x001F;
		return;
	case 6:   // 16 bit, 1-5-5-5
		alphaMask = 0x8000;
	rgb555:
		bitsPerPixel = 16;
		redMask = 0x7C00;
		greenMask = 0x03E0;
		blueMask = 0x001F;
		return;
	case 7:   // 16 bit, 4-4-4-4
		bitsPerPixel = 16;
		alphaMask = 0xF000;
		redMask = 0x0F00;
		greenMask = 0x00F0;
		blueMask = 0x000F;
		return;
	case 8:   // 32 bit, no alpha
		alphaMask = 0;
		goto rgb888;
	case 9:   // 32 bit, 8-8-8-8
		alphaMask = 0xFF000000;
	rgb888:
		bitsPerPixel = 32;
		redMask = 0x00FF0000;
		greenMask = 0x0000FF00;
		blueMask = 0x000000FF;
		return;
	default:
		alphaMask = 0;
		blueMask = 0;
		greenMask = 0;
		redMask = 0;
		bitsPerPixel = 0;
		return;
	}
}

struct cRectI
{
	int32_t left, top, right, bottom;
};

#define SLOTS8(n) virtual void Unused##n##0(); virtual void Unused##n##1(); virtual void Unused##n##2(); virtual void Unused##n##3(); virtual void Unused##n##4(); virtual void Unused##n##5(); virtual void Unused##n##6(); virtual void Unused##n##7();

class cILineTarget
{
public:
	SLOTS8(a)
	SLOTS8(b)
	SLOTS8(c)
	virtual void Unused24();
	virtual void Unused25();
	virtual void Unused26();
	virtual void Unused27();
	virtual bool DrawLine(int32_t x1, int32_t y1, int32_t x2, int32_t y2, int32_t color, int32_t thickness);   // +0x70
};

#pragma code_seg(".text$00931180")
bool DrawRectOutline(cILineTarget *target, const cRectI *rc, int32_t color, int32_t thickness)
{
	return target->DrawLine(rc->left, rc->top, rc->right - 1, rc->top, color, thickness)
		&& target->DrawLine(rc->left, rc->bottom - thickness, rc->right - 1, rc->bottom - thickness, color, thickness)
		&& target->DrawLine(rc->right - thickness, rc->top, rc->right - thickness, rc->bottom - 1, color, thickness)
		&& target->DrawLine(rc->left, rc->top, rc->left, rc->bottom - 1, color, thickness);
}

struct cEdgeVertex
{
	float x, y, z;
};

// a rasteriser edge: x and its per-scanline step in 16.16 fixed point
struct cEdge
{
	int32_t x;    // +0x00
	int32_t dx;   // +0x04
	int32_t z;    // +0x08

	void Init(const cEdgeVertex *a, const cEdgeVertex *b, double y);
};

#pragma code_seg(".text$00931220")
void cEdge::Init(const cEdgeVertex *a, const cEdgeVertex *b, double y)
{
	double slope = (b->x - a->x) / (b->y - a->y);
	x = (int32_t)floor(((y - a->y) * slope + a->x) * 65536.0 + 0.5) + 0xFFFF;
	dx = (int32_t)floor(slope * 65536.0 + 0.5);
	z = *(const int32_t *)&b->z;
}

class cISurface
{
public:
	virtual void Unused0();
	virtual void Unused1();
	virtual void Unused2();
	virtual void Unused3();
	virtual void Unused4();
	virtual void Unused5();
	virtual bool Lock(uint32_t flags);                  // +0x18
	virtual void Unlock(uint32_t flags);                // +0x1C
	virtual void Unused8();
	virtual void Unused9();
	virtual void Unused10();
	virtual void Unused11();
	virtual const cRectI *GetClipRect();                // +0x30
	virtual void Unused13();
	virtual void Unused14();
	virtual void Unused15();
	virtual void Unused16();
	virtual void Unused17();
	virtual void Unused18();
	virtual void FillRect(int32_t color, int32_t left, int32_t top, int32_t right, int32_t bottom, int32_t flags);   // +0x4C
};

// Clips the destination rectangle to the surface (and to an optional extra
// rectangle), moving the source rectangle's edges by the same amounts.
#pragma code_seg(".text$00930BE0")
bool ClipBlitRects(cISurface *surface, cRectI *src, cRectI *dst, const cRectI *extra)
{
	int32_t d = dst->right - surface->GetClipRect()->right;
	if (d > 0)
	{
		dst->right -= d;
		src->right -= d;
		if (dst->right <= dst->left)
			goto fail;
	}
	d = -dst->left;
	if (d > 0)
	{
		dst->left += d;
		src->left += d;
		if (dst->left >= dst->right)
			goto fail;
	}
	d = dst->bottom - surface->GetClipRect()->bottom;
	if (d > 0)
	{
		dst->bottom -= d;
		src->bottom -= d;
		if (dst->bottom <= dst->top)
			goto fail;
	}
	d = -dst->top;
	if (d > 0)
	{
		dst->top += d;
		src->top += d;
		if (dst->top >= dst->bottom)
			goto fail;
	}
	if (extra)
	{
		d = dst->right - extra->right;
		if (d > 0)
		{
			dst->right -= d;
			src->right -= d;
		}
		d = extra->left - dst->left;
		if (d > 0)
		{
			dst->left += d;
			src->left += d;
		}
		d = dst->bottom - extra->bottom;
		if (d > 0)
		{
			dst->bottom -= d;
			src->bottom -= d;
		}
		d = extra->top - dst->top;
		if (d > 0)
		{
			dst->top += d;
			src->top += d;
		}
	}
	if (dst->left < dst->right && dst->top < dst->bottom)
		return true;
fail:
	return false;
}


// One horizontal run of a filled shape: the row and the x range
struct cSpan
{
	cSpan(int32_t row, int32_t l, int32_t r) : y(row), left((int16_t)l), right((int16_t)r) {}
	cSpan(const cSpan &o) : y(o.y), left(o.left), right(o.right) {}

	int32_t y;      // +0x00
	int16_t left;   // +0x04
	int16_t right;  // +0x06
};

class cSpanList
{
public:
	cSpanList();    // (out of line: 0x00932170, shared with another zero-initialising constructor)
	~cSpanList();   // 0x00676DA0
	void Add(int32_t left, int32_t right, int32_t y);
	void Draw(cISurface *surface, int32_t color);
	void FillEllipse(float left, float top, float right, float bottom);   // 0x009322D0 (near miss, dec/w7_near_ellipse.cpp)
	void FillPolygon(const float *points, int32_t count);                   // 0x00932700

	std::vector<cSpan> spans;
};

#pragma code_seg(".text$00931EF0")
void cSpanList::Draw(cISurface *surface, int32_t color)
{
	std::vector<cSpan>::iterator end = spans.end();
	std::vector<cSpan>::iterator it = spans.begin();
	cRectI clip = *surface->GetClipRect();
	while (it != end && it->y < clip.top)
		++it;
	if (surface->Lock(0x8001))
	{
		for (; it != end; ++it)
		{
			int32_t y = it->y;
			int32_t x0 = it->left;
			int32_t x1 = it->right;
			if (y >= clip.bottom)
				break;
			int32_t l = std::max(x0, clip.left);
			int32_t r = std::min(x1, clip.right);
			if (r > l)
				surface->FillRect(color, l, y, r, y + 1, 0);
		}
		surface->Unlock(0x8001);
	}
}

#pragma code_seg(".text$00932260")
void cSpanList::Add(int32_t left, int32_t right, int32_t y)
{
	spans.push_back(cSpan(y, left, right));
}

#pragma code_seg(".text$00932670")
void DrawFilledEllipse(cISurface *surface, int32_t left, int32_t top, int32_t right, int32_t bottom, int32_t color)
{
	cSpanList list;
	if (surface->Lock(0x8001))
	{
		list.FillEllipse((float)left, (float)top, (float)(right + 1), (float)(bottom + 1));
		list.Draw(surface, color);
		surface->Unlock(0x8001);
	}
}

#pragma code_seg(".text$009328E0")
void DrawFilledTriangle(cISurface *surface, float x0, float y0, float x1, float y1, float x2, float y2, int32_t color)
{
	cSpanList list;
	float points[6] = { x0, y0, x1, y1, x2, y2 };
	list.FillPolygon(points, 3);
	list.Draw(surface, color);
}
#pragma code_seg()

// Draws an image tile repeatedly over a destination rectangle, shifted by an offset and limited
// to an optional clip rectangle. A 1x1 tile becomes a colour fill; a canvas with a tiled-draw
// interface (0xab300b2b) does the work itself; otherwise the tiles are blitted one by one.
// The function name comes from an earlier draft (Mac name); interface and member names are inferred.
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;
typedef int int32_t;

struct cRZRect
{
	bool Contains(const cRZRect *point) const
	{
		return point->left >= left && point->top >= top && point->left < right && point->top < bottom;
	}
	int32_t left, top, right, bottom;
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // +0x00
	virtual uint32_t AddRef();                               // +0x04
	virtual uint32_t Release();                              // +0x08
};
class cIGZBuffer : public cIGZUnknown   // TODO(layout): only the slots used here
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual const cRZRect *GetBufferArea();   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual uint32_t GetPixel(int32_t x, int32_t y);   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual bool IsTransparentPixel(int32_t x, int32_t y);   // +0x64
	virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void UnpackColor(uint32_t pixel, int32_t *red, int32_t *green, int32_t *blue);   // +0x7c
};
class cTiledDraw_008D8BC0 : public cIGZUnknown   // TODO(layout): only the slots used here
{
public:
	virtual void BeginDrawing();   // +0x0c
	virtual void vfn_0x10();
	virtual void SetClip(const cRZRect *clip);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void Flush();   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void DrawTiled(cIGZBuffer *image, const cRZRect *src, const cRZRect *dst, int32_t offsetX, int32_t offsetY);   // +0x9c
	virtual void EndDrawing();   // +0xa0
};
class cTiledDrawSource_008D8BC0 : public cIGZUnknown   // TODO(layout): only the slots used here
{
public:
	virtual void vfn_0x0c();
	virtual cTiledDraw_008D8BC0 *GetDraw();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void SetImage(cIGZBuffer *image);   // +0x24
};
class cIGZWinDraw : public cIGZUnknown   // TODO(layout): only the slots used here
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual const cRZRect *GetArea();   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual bool FillRect(uint32_t color, const cRZRect *dst, const cRZRect *clip);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual bool Blt(cIGZBuffer *image, const cRZRect *src, const cRZRect *dst, int32_t flags);   // +0x74
	virtual uint32_t MakeColor(int32_t red, int32_t green, int32_t blue);   // +0x78
};

#pragma code_seg(".text$008D8BC0")
bool RZDrawBltTiled(cIGZWinDraw *draw, cIGZBuffer *image, const cRZRect *src, const cRZRect *dst, int32_t offsetX, int32_t offsetY, const cRZRect *clip)
{
	cRZRect area = *dst;
	int32_t tileW = src->right - src->left;
	int32_t tileH = src->bottom - src->top;
	if (tileW == 1 && tileH == tileW)
	{
		if (!image->GetBufferArea()->Contains(src))
			return false;
		if (!image->IsTransparentPixel(src->left, src->top))
		{
			int32_t red, green, blue;
			image->UnpackColor(image->GetPixel(src->left, src->top), &red, &green, &blue);
			return draw->FillRect(draw->MakeColor(red, green, blue), dst, clip);
		}
		return true;
	}

	cRZAutoRefCount<cTiledDrawSource_008D8BC0> source;
	if (draw->QueryInterface(0xab300b2b, source.AsPPVoid()))
	{
		cTiledDraw_008D8BC0 *tiled = source->GetDraw();
		source->SetImage(image);
		tiled->BeginDrawing();
		if (clip)
			tiled->SetClip(clip);
		tiled->DrawTiled(image, src, dst, offsetX, offsetY);
		tiled->Flush();
		tiled->EndDrawing();
		return true;
	}
	{
		offsetX %= tileW;
		offsetY %= tileH;
		if (offsetX > 0)
			offsetX -= tileW;
		if (offsetY > 0)
			offsetY -= tileH;
		if (area.left < 0)
		{
			offsetX += area.left - (area.left + offsetX) / tileW * tileW;
			area.left = 0;
		}
		if (area.top < 0)
		{
			offsetY += area.top - (area.top + offsetY) / tileH * tileH;
			area.top = 0;
		}
		const cRZRect *drawArea = draw->GetArea();
		if (area.right > drawArea->right)
			area.right = drawArea->right;
		if (area.bottom > drawArea->bottom)
			area.bottom = drawArea->bottom;
		if (clip)
		{
			int32_t delta = clip->left - area.left;
			if (delta > 0)
			{
				offsetX += (delta - offsetX) / tileW * tileW + area.left;
				area.left += delta;
			}
			delta = clip->top - area.top;
			if (delta > 0)
			{
				offsetY += (delta - offsetY) / tileH * tileH + area.top;
				area.top += delta;
			}
			delta = area.right - clip->right;
			if (delta > 0)
				area.right -= delta;
			delta = area.bottom - clip->bottom;
			if (delta > 0)
				area.bottom -= delta;
		}
		if (area.top < area.bottom && area.left < area.right)
		{
			cRZRect cell;
			cell.left = area.left + offsetX;
			cell.top = area.top + offsetY;
			cell.right = area.left + tileW + offsetX;
			cell.bottom = area.top + tileH + offsetY;
			for (;;)
			{
				cRZRect to = cell;
				cRZRect from = *src;
				if (to.left < area.left)
				{
					from.left += area.left - to.left;
					to.left = area.left;
				}
				if (to.right > area.right)
				{
					from.right += area.right - to.right;
					to.right = area.right;
				}
				if (to.top < area.top)
				{
					from.top += area.top - to.top;
					to.top = area.top;
				}
				if (to.bottom > area.bottom)
				{
					from.bottom += area.bottom - to.bottom;
					to.bottom = area.bottom;
				}
				if (clip)
				{
					int32_t delta = to.right - clip->right;
					if (delta > 0)
					{
						to.right -= delta;
						from.right -= delta;
					}
					delta = clip->left - to.left;
					if (delta > 0)
					{
						to.left += delta;
						from.left += delta;
					}
					delta = to.bottom - clip->bottom;
					if (delta > 0)
					{
						to.bottom -= delta;
						from.bottom -= delta;
					}
					delta = clip->top - to.top;
					if (delta > 0)
					{
						to.top += delta;
						from.top += delta;
					}
				}
				draw->Blt(image, &from, &to, 0);
				cell.left += tileW;
				cell.right += tileW;
				if (cell.left >= area.right)
				{
					cell.top = cell.bottom;
					if (cell.top >= area.bottom)
						return true;
					cell.bottom += tileH;
					cell.left = area.left + offsetX;
					cell.right = cell.left + tileW;
				}
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the draft called the pixel read with five arguments and the colour split with one; the binary reads the pixel with (x, y) and splits it with (pixel, &red, &green, &blue)
// improves: 008D8BC0

#include <algorithm>
#include <math.h>
#include "gzcom.h"

struct cRZRect
{
	int left, top, right, bottom;
	cRZRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	void Offset(int dx, int dy)
	{
		left += dx;
		right += dx;
		top += dy;
		bottom += dy;
	}
	void MoveTo(int x, int y)
	{
		int dx = x - left;
		int dy = y - top;
		Offset(dx, dy);
	}
};
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual uint32_t Height();   // +0x28
	virtual void vfn_0x2C();
	virtual const cRZRect &GetArea();   // +0x30
};
struct tRegionTile
{
	char pad_0x00[0x10];
	float x, y;          // +0x10
	char pad_0x18[4];
	cIGZBuffer *image;   // +0x1c
};
// division that rounds towards minus infinity
inline int FloorDivide(int value, int divisor)
{
	int quotient = value / divisor;
	if (value >= 0 || quotient * divisor == value)
		return quotient;
	return quotient - 1;
}

struct tTile
{
	int texture;                      // the name is a guess
	bool dirty;                       // +0x04
	char pad_0x05[3];
};

class cTileCache                          // the class name is a guess
{
public:
	void InvalidateRect(const cRZRect *area);

	char pad_0x00[0x0c];
	tTile *tiles;                     // +0x0c
	char pad_0x10[8];
	int originColumn, originRow;      // +0x18
	char pad_0x20[8];
	int tileWidth, tileHeight;        // +0x28
	int columnCount, rowCount;        // +0x30
};

class cIGZGraphicSystem
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50();   // +0x50
};
extern cIGZGraphicSystem *gpGraphicSystem;   // 0x00B43DD0

class cSC4WinRegionView
{
public:
	void CenterPoint(const tRegionTile &tile, int &x, int &y) const;   // 0x007B3030
	void DrawTile(tRegionTile *tile);                          // 0x007B59B0
	void RedrawTile(tRegionTile *tile);
private:
	char pad_0x00[0xe8];
	int originX, originY;    // +0xe8
	char pad_0xf0[0x10c - 0xf0];
	cTileCache *tileCache;   // +0x10c
};

// Both callees have to be visible: cl then sees that CenterPoint does not keep the addresses of x and y,
// and that InvalidateRect only reads the area. Without either body the stores differ.
// marks every tile that the area touches as dirty
#pragma code_seg(".text$007B2620")
void cTileCache::InvalidateRect(const cRZRect *area)
{
	int originX = originColumn * tileWidth;
	int originY = originRow * tileHeight;
	int firstColumn = std::max(0, FloorDivide(area->left - originX, tileWidth));
	int firstRow = std::max(0, FloorDivide(area->top - originY, tileHeight));
	int lastColumn = std::min(columnCount - 1, FloorDivide(area->right - originX - 1, tileWidth));
	int lastRow = std::min(rowCount - 1, FloorDivide(area->bottom - originY - 1, tileHeight));
	for (int row = firstRow; row <= lastRow; ++row)
		for (int column = firstColumn; column <= lastColumn; ++column)
			tiles[row * columnCount + column].dirty = true;
}
#pragma code_seg()
#pragma code_seg(".text$007B3030")
void cSC4WinRegionView::CenterPoint(const tRegionTile &tile, int &x, int &y) const
{
	x = static_cast<int>(floor(tile.x) - originX);
	cIGZBuffer &image = *tile.image;
	double roundedY = floor(tile.y);
	float relativeY = static_cast<float>(roundedY - originY);
	y = static_cast<int>(relativeY - image.Height());
}
#pragma code_seg()
#pragma code_seg(".text$007B5CA0")
void cSC4WinRegionView::RedrawTile(tRegionTile *tile)
{
	int x, y;
	CenterPoint(*tile, x, y);
	x += originX;
	y += originY;
	cRZRect area = tile->image->GetArea();
	area.MoveTo(x, y);
	tileCache->InvalidateRect(&area);
	gpGraphicSystem->vfn_0x50();
	DrawTile(tile);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cRZRect/SUB12191120_007B3030_MU.cpp
// merge-vas: 007B5CA0 007B2620

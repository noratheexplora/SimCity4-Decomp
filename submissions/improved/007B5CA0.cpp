#include "gzcom.h"

struct cRZPoint
{
	int x, y;
	cRZPoint(int x_, int y_) : x(x_), y(y_) {}
};
struct cRZRect
{
	int left, top, right, bottom;
	cRZRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	void MoveTo(const cRZPoint &topLeft)
	{
		int offsetX = topLeft.x - left;
		int offsetY = topLeft.y - top;
		*this = cRZRect(left + offsetX, top + offsetY, right + offsetX, bottom + offsetY);
	}
};
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual const cRZRect &GetArea();   // +0x30
};
struct tRegionTile
{
	char pad_0x00[0x1c];
	cIGZBuffer *image;   // +0x1c
};
class cTileCache
{
public:
	void InvalidateRect(const cRZRect *area);   // 0x007B2620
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
	void GetTilePosition(tRegionTile *tile, int *x, int *y);   // 0x007B3030
	void DrawTile(tRegionTile *tile);                          // 0x007B59B0
	void RedrawTile(tRegionTile *tile);
private:
	char pad_0x00[0xe8];
	int originX, originY;    // +0xe8
	char pad_0xf0[0x10c - 0xf0];
	cTileCache *tileCache;   // +0x10c
};

#pragma code_seg(".text$007B5CA0")
void cSC4WinRegionView::RedrawTile(tRegionTile *tile)
{
	int x, y;
	GetTilePosition(tile, &x, &y);
	cRZPoint position(x + originX, y + originY);
	cRZRect area = tile->image->GetArea();
	area.MoveTo(position);
	tileCache->InvalidateRect(&area);
	gpGraphicSystem->vfn_0x50();
	DrawTile(tile);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007B5CA0

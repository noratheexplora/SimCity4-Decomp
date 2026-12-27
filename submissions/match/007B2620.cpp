#include <algorithm>

struct cRZRect { int left, top, right, bottom; };

// division that rounds towards minus infinity
inline int FloorDivide(int value, int divisor)
{
	int quotient = value / divisor;
	if (value >= 0)
		return quotient;
	if (quotient * divisor == value)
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
// submitted: noratheexplora; model Claude Opus 5.6

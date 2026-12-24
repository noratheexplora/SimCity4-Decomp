#include <vector>
#include <stdlib.h>
#include "gzcom.h"

// The assignment is the one of the integrated copy assignment 0x00735820
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (&other != this)
			*this = other.p;
		return *this;
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}

	T *p;
};

struct tTile
{
	cRZAutoRefCount<cIGZUnknown> canvas;
	bool dirty;
};

class cSC4TiledScrollingCanvas
{
public:
	void ScrollTo(int x, int y);

	char pad_0x00[0xc];
	std::vector<tTile> tiles;                        // +0x0c
	int firstColumn, firstRow;                       // +0x18
	int offsetX, offsetY;                            // +0x20
	int tileWidth, tileHeight;                       // +0x28
	int columns, rows;                               // +0x30
};

inline int FloorDiv(int value, int divisor)
{
	int quotient = value / divisor;
	if (value >= 0 || quotient * divisor == value)
		return quotient;
	return quotient - 1;
}

#pragma code_seg(".text$007B3E80")
void cSC4TiledScrollingCanvas::ScrollTo(int x, int y)
{
	int column = FloorDiv(x, tileWidth);
	int row = FloorDiv(y, tileHeight);
	int columnShift = column - firstColumn;
	int rowShift = row - firstRow;
	if (abs(columnShift) < columns && abs(rowShift) < rows)
	{
		std::vector<tTile> moved(tiles.size());
		for (int j = 0; j < rows; j++)
		{
			for (int i = 0; i < columns; i++)
			{
				// 0x007B3F32 computes the row once before the loop and keeps it for both uses
				int shiftedColumn = i + columnShift;
				int shiftedRow = j + rowShift;
				int sourceColumn = (shiftedColumn + columns) % columns;
				int sourceRow = (shiftedRow + rows) % rows;
				moved[j * columns + i] = tiles[sourceRow * columns + sourceColumn];
				if (shiftedColumn != sourceColumn || shiftedRow != sourceRow)
					moved[j * columns + i].dirty = true;
			}
		}
		tiles.swap(moved);
	}
	else
	{
		for (std::vector<tTile>::iterator it = tiles.begin(), last = tiles.end(); it != last; ++it)
			it->dirty = true;
	}
	firstColumn = column;
	firstRow = row;
	offsetX = x - column * tileWidth;
	offsetY = y - row * tileHeight;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft uses volatile, frees the new tile buffer instead of the old one and computes the offsets with the sign reversed
// improves: 007B3E80

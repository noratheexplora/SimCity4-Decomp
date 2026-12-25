// flags: o1
// Layout of a table (in-game browser): the rows are measured, the column widths
// are shared out between minimum and maximum width until they no longer grow,
// then the rows are placed. Class names are inferred.
#include <algorithm>
#include <vector>
#include "gzcom.h"

// (the game's vector takes the resize value by reference and keeps the function out of line)
template <class T> class cGameVector : public std::vector<T>
{
public:
	void resize(size_type n, const T &fill)
	{
		if (n < size())
			erase(begin() + n, end());
		else
			insert(end(), n - size(), fill);
	}
	void resize(size_type n) { resize(n, T()); }
};

struct cRZRect
{
	cRZRect() {}
	cRZRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	int32_t left, top, right, bottom;
	void Set(int32_t l, int32_t t, int32_t r, int32_t b) { left = l; top = t; right = r; bottom = b; }
};

struct cHtmlCtx
{
	void Op1BB(int kind);           // 0x008FE1BB
	void Op515(int v, int limit);   // 0x008FE515
	void Op54E(int v, int limit);   // 0x008FE54E

	int pad00[3];
	int originX;       // +0x0C
	int originY;       // +0x10
	int pad14[2];
	int scrollX;       // +0x1C
	int scrollY;       // +0x20
	int pad24[4];
	int cursorX;       // +0x34
	int cursorY;       // +0x38
	int pad3C;
	int left;          // +0x40
	int pad44;
	int right;         // +0x48
};

class cHtmlItem
{
public:
	virtual ~cHtmlItem() {}
	virtual void Slot1(cHtmlItem *child) {}
	virtual bool Slot2() { return false; }
	virtual void Slot3(cHtmlCtx *ctx) {}
	virtual void Slot4() {}
	virtual void Slot5(cHtmlCtx *ctx) {}
	virtual bool IsLeaf() { return false; }
	virtual int HitTest(cHtmlItem **hit, int x, int y);
	virtual void Slot8(int) {}
	virtual void Slot9(int) {}
	virtual void Slot10(int arg) {}

	void Merge(const cRZRect *r);   // 0x009084A0
public:
	int id;
	bool flag8;
	bool flag9;
	cRZRect area;
};

class cHtmlContainer : public cHtmlItem
{
public:
	cHtmlContainer(int itemId);
	virtual ~cHtmlContainer();
	virtual void Slot1(cHtmlItem *child);
	virtual bool Slot2() { return true; }
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot4();
	virtual void Slot5(cHtmlCtx *ctx);
	virtual void Slot10(int arg);
protected:
	std::vector<cHtmlItem *> children;   // +0x1C
};

// a column: minimum and maximum width, widths and positions
struct sHtmlCol
{
	int minW;      // +0x00
	int maxW;      // +0x04
	int lo;        // +0x08
	int hi;        // +0x0C
	int width;     // +0x10
	int pos;       // +0x14
	int slack;     // +0x18
};

class cHtmlRow;

// the table (the item class with id 0x0E)
class cHtmlTable : public cHtmlContainer
{
public:
	virtual void Slot3(cHtmlCtx *ctx);   // 0x0090A448
	int MaxCols();                       // 0x009097F8
	void MaxHeight(int row, int h);      // 0x009097D9
	void MinWidth(int col, int w);       // 0x00909A47
	void MaxWidth(int col, int w);       // 0x00909A6D
	void FixedWidth(int col, int w);     // 0x00909A93
public:
	uint8_t pad_0x28[0x4C - 0x28];
	std::vector<cHtmlRow *> rows;    // +0x4C
	uint8_t pad_0x58[0x70 - 0x58];
	cGameVector<sHtmlCol> cols;      // +0x70
	cGameVector<int> heights;        // +0x7C
	cGameVector<int> tops;           // +0x88
};

class cHtmlRow : public cHtmlContainer
{
public:
	void Layout(cHtmlCtx *ctx, cHtmlTable *table, int row, bool place, bool fixed);   // 0x00909FF2
};

#pragma code_seg(".text$0090A448")
void cHtmlTable::Slot3(cHtmlCtx *ctx)
{
	ctx->Op1BB(1);
	std::vector<cHtmlRow *>::iterator it = rows.begin();
	std::vector<cHtmlRow *>::iterator end = rows.end();
	int rowCount = rows.size();
	int colCount = MaxCols();
	int x0 = ctx->cursorX - ctx->originX + ctx->scrollX;
	int y0 = ctx->scrollY - ctx->originY + ctx->cursorY;
	heights.resize(rowCount);
	tops.resize(rowCount + 1);
	cols.resize(colCount + 1);
	std::fill(heights.begin(), heights.end(), 0);
	std::fill(tops.begin(), tops.end(), 0);
	int i;
	for (i = 0; i < colCount; ++i)
	{
		sHtmlCol &col = cols[i];
		col.minW = 0;
		col.maxW = 0;
		col.lo = 0;
		col.hi = ctx->right - ctx->left;
		col.pos = 0;
	}
	int row = 0;
	int pos;   // running position: column x, then row y
	for (; it != end; ++it, ++row)
		(*it)->Layout(ctx, this, row, false, false);
	for (;;)
	{
		int sumMin = 0;
		int sumMax = 0;
		int sumSlack = 0;
		for (i = 0; i < colCount; ++i)
		{
			sHtmlCol &col = cols[i];
			int minW = col.minW;
			int maxW = col.maxW;
			int slack = maxW - minW;
			sumSlack += slack;
			sumMin += minW;
			sumMax += maxW;
			col.slack = slack;
			col.width = minW;
		}
		sumMax = ctx->right - ctx->left;
		int avail = ctx->right - ctx->left;
		sumMax = std::max(sumMax, avail);
		int extra = std::max(0, sumMax - sumMin);
		int slackLeft = sumSlack;
		pos = x0;
		for (i = 0; i < colCount; ++i)
		{
			sHtmlCol &col = cols[i];
			int add = 0;
			if (col.slack != 0)
			{
				add = (col.slack * extra + slackLeft - 1) / slackLeft;
				slackLeft -= col.slack;
				extra -= add;
			}
			col.pos = pos;
			pos += col.minW + add;
		}
		cols[colCount].pos = pos;
		pos = y0;
		for (row = 0; row < rowCount; ++row)
		{
			tops[row] = pos;
			pos += heights[row];
		}
		tops[row] = pos;
		if (sumMin > avail || sumSlack == 0)
			break;
		row = 0;
		for (it = rows.begin(); it != end; ++it, ++row)
			(*it)->Layout(ctx, this, row, true, false);
		for (i = 0; i < colCount; ++i)
		{
			if (cols[i].minW > cols[i].width)
				break;
		}
		if (i >= colCount)
			break;
	}
	std::fill(heights.begin(), heights.end(), 0);
	row = 0;
	for (it = rows.begin(); it != end; ++it, ++row)
		(*it)->Layout(ctx, this, row, true, false);
	tops.clear();
	pos = y0;
	for (row = 0; row < rowCount; ++row)
	{
		tops.push_back(pos);
		pos += heights[row];
	}
	tops.push_back(pos);
	row = 0;
	for (it = rows.begin(); it != end; ++it, ++row)
	{
		cHtmlRow *item = *it;
		ctx->cursorY = tops[row] - ctx->scrollY + ctx->originY;
		item->Layout(ctx, this, row, true, true);
	}
	ctx->cursorY = tops[row] - ctx->scrollY + ctx->originY;
	flag8 = true;
	area.Set(cols[0].pos, tops[0], cols[colCount].pos, tops[rowCount]);
	flag9 = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

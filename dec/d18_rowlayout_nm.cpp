// flags: o1
#include <algorithm>
#include "gzcom.h"

struct cRZRect
{
	cRZRect() {}
	cRZRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	int32_t left, top, right, bottom;
	void Set(int32_t l, int32_t t, int32_t r, int32_t b) { left = l; top = t; right = r; bottom = b; }
};

struct cHtmlCtx
{
	void Op1BB(int x);          // 0x008FE1BB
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

// a column: minimum and maximum width, widths and positions computed here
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
struct cColVecF197
{
	sHtmlCol *b, *e, *c;
	void Resize(int n);                 // 0x0090A422
	sHtmlCol &operator[](int i) { return b[i]; }
};
struct cIntVecF197
{
	int *b, *e, *c;
	void Resize(int n);                 // 0x005DB490
	int *EraseRange(int *first, int *last);   // 0x0040E490
	void push_back(const int &v);       // 0x007EBD30
	void clear() { EraseRange(b, e); }
	int &operator[](int i) { return b[i]; }
};

class cHtmlItem0E;
struct cHtmlRowF197
{
	void Layout(cHtmlCtx *ctx, cHtmlItem0E *table, int row, int measured, int place);   // 0x00909FF2
};

struct cRowVecF197
{
	cHtmlRowF197 **b, **e, **c;
	cHtmlRowF197 **begin() { return b; }
	cHtmlRowF197 **end() { return e; }
	int size() const { return e - b; }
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
public:
	int id;
	bool flag8;
	bool flag9;
	cRZRect area;
};

class cHtmlContainer : public cHtmlItem
{
public:
	cHtmlContainer(int itemId);   // 0x008FECBD
	virtual int HitTest(cHtmlItem **hit, int x, int y);   // 0x009083E7
	virtual ~cHtmlContainer();    // 0x009086B7
	virtual void Slot1(cHtmlItem *child);
	virtual bool Slot2() { return true; }
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot4();
	virtual void Slot5(cHtmlCtx *ctx);
	virtual void Slot10(int arg);
protected:
	cHtmlItem **childB, **childE, **childC;   // +0x1C
};

class cHtmlItem0E : public cHtmlContainer
{
public:
	cHtmlItem0E();
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot5(cHtmlCtx *ctx);
	int MaxCols();                      // 0x009097F8
protected:
	void *ptr28;
	int count2C;
	int pad30;
	int count34;
	int pad38;
	int count3C;
	uint8_t pad40[8];
	bool flag48;
	cRowVecF197 rows;   // +0x4C
	int pad58[6];
	cColVecF197 cols;        // +0x70
	cIntVecF197 heights;     // +0x7C
	cIntVecF197 tops;        // +0x88
};

// NM 00909FF2 table row layout: lays each cell of the row (cell context, per-column min/max updates), or in place mode re-places cells at the precomputed column positions; draft
struct cSubCtxD18 { char data[0x30]; cSubCtxD18(cHtmlCtx *c); ~cSubCtxD18(); void Op515(int a, int b); void Op54E(int a, int b); };   // 0x909ECD / 0x8FB68A / 0x8FE515 / 0x8FE54E
struct cCellD18 : public cHtmlItem
{
	virtual void Slot3(cHtmlCtx *ctx) {}
	int pad1c[2];
	int f24;
	int f28;
	int f2c;   // spanning flag
	int f30;   // preferred width
	void Merge(const cRZRect *r);   // 0x9084A0
};
struct cTableD18 { void Max7C(int a, int b); void Ext70A(int a, int b); void Ext70B(int a, int b); void Ext70C(int a, int b); };   // 0x9097D9 / 0x909A47 / 0x909A6D / 0x909A93
struct cRowD18
{
	char pad[0x28];
	cCellD18 **cb;   // +0x28
	cCellD18 **ce;   // +0x2c
	void Layout(cHtmlCtx *ctx, cTableD18 *table, int row, int place, int unused);   // 0x909FF2
};
#pragma code_seg(".text$00909FF2")
void cRowD18::Layout(cHtmlCtx *ctx, cTableD18 *table, int row, int place, int unused)
{
	int col = 0;
	if (!place) {
		for (cCellD18 **p = cb; p != ce; ++p, ++col) {
			cCellD18 *cell = *p;
			cSubCtxD18 sub(ctx);
			if (cell->f2c == 0) {
				int w = cell->f30;
				int ofs = ctx->originX - ctx->scrollX;
				table->Ext70C(col, w);
				sub.Op515(ofs, 0x3fffffff);
				sub.Op54E(w + ofs, 0x3fffffff);
			}
			cell->Slot3((cHtmlCtx *)&sub);
			table->Max7C(row, cell->area.bottom - cell->area.top);
			table->Ext70B(col, cell->area.right - cell->area.left);
			if (cell->f2c == 0)
				table->Ext70A(col, cell->area.right - cell->area.left);
		}
	} else {
		int *tabCols = *(int **)((char *)table + 0x88);
		int x0 = tabCols[row];
		int x1 = tabCols[row + 1];
		int dxo = ctx->scrollX - ctx->originX;
		(void)dxo;
		char *colsBase = *(char **)((char *)table + 0x70);
		int colIdx = 0, off = 0;
		for (cCellD18 **p = cb; p != ce; ++p) {
			cCellD18 *cell = *p;
			cSubCtxD18 sub(ctx);
			int a = *(int *)(colsBase + off + 0x14) + (ctx->originX - ctx->scrollX);
			int b = *(int *)(colsBase + off + 0x30) + (ctx->originX - ctx->scrollX);
			sub.Op515(a, 0x3fffffff);
			sub.Op54E(b, 0x3fffffff);
			cRZRect r;
			if (place)
				r.Set(a, x0 - ctx->scrollY + ctx->originY, b, x1 - ctx->scrollY + ctx->originY);
			cell->Slot3((cHtmlCtx *)&sub);
			table->Max7C(row, cell->area.bottom - cell->area.top);
			int w = cell->area.right - cell->area.left;
			if (w > b - a)
				table->Ext70A(colIdx, w);
			cell->Merge(&r);
			colIdx++;
			off += 0x1c;
		}
		*((bool *)this + 9) = true;
	}
}
#pragma code_seg()

// flags: o1
// f201: sumMax is reassigned (sumMax = right-left; width = std::max(sumMax, avail)) as in the Mac cHTMLTABLE::Layout: this fixes the edx zero CSE and the code; only stack slot packing remains (frame 0x40 vs 0x3c; orig shares [ebp-4] among it/sum-loop offset/pos/y, ours puts sumMin there).
// NEAR MISS (f197) 0x0090A448 cHtmlItem0E::Slot3 (935 vs 953 bytes): register set right (esi this, edi ctx, ebx nrows) once area is set field-wise (a cRZRect copy used movsd and pushed this into ebx) and rows is a vector with inline begin/end/size; remaining: the original keeps the zero constant CSE in edx across the column-init loop, first row pass and outer loop (push edx / xor edx,edx re-materialisations), and its spill-slot packing differs (sumMin/sumSlack/pos slots).
// 0x0090A448 cHtmlItem0E::Slot3: table layout (column widths from per-column min/max, then rows). Names inferred.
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
	long scrollY;       // +0x20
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
	bool push_back(const int &v);       // 0x007EBD30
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

#pragma code_seg(".text$0090A448")
void cHtmlItem0E::Slot3(cHtmlCtx *ctx)
{
    int avail;
    {
        int width;
        ctx->Op1BB(1);
        {
            cHtmlRowF197 **it = rows.begin();
            cHtmlRowF197 **end = rows.end();
            {
                int nrows = rows.size();
                int ncols = MaxCols();
                int x0 = ctx->cursorX - ctx->originX + ctx->scrollX;
                int y0 = ctx->scrollY - ctx->originY + ctx->cursorY;
                heights.Resize(nrows);
                tops.Resize(nrows + 1);
                cols.Resize(ncols + 1);
                std::fill(heights.b, heights.e, 0);
                std::fill(tops.b, tops.e, 0);
                long i;
                i = 0;
                while (i < ncols)
                {
                    sHtmlCol &c = cols[i];
                    c.minW = 0;
                    c.maxW = 0;
                    c.lo = 0;
                    c.hi = ctx->right - ctx->left;
                    c.pos = 0;
                    i++;
                }
                int row = 0;
                for (; it != end; ++it, ++row)
                {
                    (*it)->Layout(ctx, this, row, 0, 0);
                }
                for (;;)
                {
                    int sumSlack = 0, sumMax = 0, sumMin = 0;
                    for (i = 0; i < ncols; i++)
                    {
                        sHtmlCol &c = cols[i];
                        int mn = c.minW;
                        {
                            int mx;
                            mx = c.maxW;
                            {
                                int slack = mx - mn;
                                sumSlack += slack;
                                sumMin += mn;
                                sumMax += mx;
                                c.slack = slack;
                            }
                        }
                        c.width = mn;
                    }
                    sumMax = ctx->right - ctx->left;
                    avail = ctx->right - ctx->left;
                    width = std::max(sumMax, avail);
                    int extra = std::max(0, width - sumMin);
                    int slackLeft = sumSlack;
                    int pos = x0;
                    for (i = 0; i < ncols; i++)
                    {
                        sHtmlCol &c = cols[i];
                        int add = 0;
                        if (c.slack != 0)
                        {
                            add = (c.slack * extra + slackLeft - 1) / slackLeft;
                            slackLeft -= c.slack;
                            extra -= add;
                        }
                        c.pos = pos;
                        pos += c.minW + add;
                    }
                    cols[ncols].pos = pos;
                    {
                        int y = y0;
                        for (row = 0; row < nrows; row++)
                        {
                            tops[row] = y;
                            y += heights[row];
                        }
                        tops[row] = y;
                    }
                    if (sumMin > avail || sumSlack == 0)
                    {
                        break;
                    }
                    row = 0;
                    for (it = rows.begin(); it != end; it++, ++row)
                    {
                        (*it)->Layout(ctx, this, row, 1, 0);
                    }
                    for (i = 0; i < ncols; i++)
                    {
                        if (cols[i].minW > cols[i].width)
                        {
                            break;
                        }
                    }
                    if (i >= ncols)
                    {
                        break;
                    }
                }
                std::fill(heights.b, heights.e, 0);
                row = 0;
                for (it = rows.begin(); it != end; ++it, ++row)
                {
                    cHtmlRowF197 ** c_119 = it;
                    (*c_119)->Layout(ctx, this, row, 1, 0);
                }
                tops.clear();
                {
                    int y = y0;
                    for (row = 0; row < nrows; row++)
                    {
                        tops.push_back(y);
                        y += heights[row];
                    }
                    tops.push_back(y);
                }
                row = 0;
                for (it = rows.begin(); it != end; ++it, ++row)
                {
                    cHtmlRowF197 *r = *it;
                    ctx->cursorY = tops[row] - ctx->scrollY + ctx->originY;
                    r->Layout(ctx, this, row, 1, 1);
                }
                ctx->cursorY = tops[row] - ctx->scrollY + ctx->originY;
                flag8 = true;
                int32_t a_1 = cols[0].pos;
                area.Set(a_1, tops[0], cols[ncols].pos, tops[nrows]);
            }
        }
    }
    flag9 = true;
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft never resets row before the second Layout pass and tests sumMin>avail||sumSlack==0 after that pass; the original breaks first, then lays rows out from row 0
// improves: 0090A448

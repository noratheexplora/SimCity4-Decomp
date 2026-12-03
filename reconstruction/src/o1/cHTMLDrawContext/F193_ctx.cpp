// flags: o1
// cHtmlCtx (name inferred): the HTML layout context (rectangles, a line
// cursor, a list of cells being laid out on the current line, and two stacks).
#include <list>
#include <vector>
#include "gzcom.h"

struct cRZRect
{
	cRZRect() {}
	cRZRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	void OffX(int dx) { left += dx; right += dx; }
	void OffY(int dy) { top += dy; bottom += dy; }
	bool F79DD60(const cRZRect *a, const cRZRect *b);   // 0x0079DD60 (intersect into this)
	bool F5DC950(const cRZRect *a);                     // 0x005DC950
	int32_t left, top, right, bottom;
};

// a cell on the current line (name inferred)
class cHtmlCell
{
public:
	virtual int Align();                                   // slot 0
	virtual void GetSize(int *w, int *h);                  // slot 1
	virtual bool Fit(int avail, int *used, int force);     // slot 2
	virtual bool Place(void *ctx);                         // slot 3
	virtual bool IsDone();                                 // slot 4
};

struct sLineEntry   // 16 bytes
{
	bool flag; int y; int a; int b;
};
struct sYEntry      // 8 bytes
{
	int y; int v;
};

struct cHtmlCtx
{
	void ToLocal(const cRZRect *in, cRZRect *out);      // 0x008FDEEC
	bool Test(const cRZRect *area, bool flag);           // 0x008FDF3C
	void ToScreen(const cRZRect *in, cRZRect *out);     // 0x008FDF8C
	void Op62();                                        // 0x008FDE62
	bool F8FE00E();                                     // 0x008FE00E
	bool F8FE029();                                     // 0x008FE029
	bool F8FE044(int *width);                           // 0x008FE044
	void Op116(int dy);                                 // 0x008FE116
	void Op183();                                       // 0x008FE183
	void F8FE19F();                                     // 0x008FE19F

	int pad00;
	int pad04;
	int pad08;
	cRZRect r0;               // +0x0C
	cRZRect r1;               // +0x1C
	int f2c;
	int f30;
	int cursorX;              // +0x34
	int cursorY;              // +0x38
	int f3c;
	int f40;
	int f44;
	int f48;
	std::list<cHtmlCell *> cells;   // +0x4C
	std::vector<sLineEntry> v50;    // +0x50
	std::vector<sYEntry> v5c;       // +0x5C
};

#pragma code_seg(".text$008FDEEC")
void cHtmlCtx::ToLocal(const cRZRect *in, cRZRect *out)
{
	*out = *in;
	out->OffX(-r1.left);
	out->OffY(-r1.top);
	out->OffX(r0.left);
	out->OffY(r0.top);
}

#pragma code_seg(".text$008FDF8C")
void cHtmlCtx::ToScreen(const cRZRect *in, cRZRect *out)
{
	*out = *in;
	out->OffX(-r0.left);
	out->OffY(-r0.top);
	out->OffX(r1.left);
	out->OffY(r1.top);
}

#pragma code_seg()

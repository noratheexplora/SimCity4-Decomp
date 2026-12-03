// flags: o1
// Layout-item methods of the HTML view (inferred names; offsets exact).
#include <list>
#include <vector>
#include <string>
#include <algorithm>
#include "gzcom.h"

#define FLD(T, off) (*(T *)((char *)this + (off)))

struct cRZRect
{
	cRZRect() {}
	cRZRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	void Offset(int dx, int dy) { left += dx; top += dy; right += dx; bottom += dy; }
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
	void ToOrigin(int x, int y, int *ox, int *oy);      // 0x008FDE3F
	bool F8FE00E();                                     // 0x008FE00E
	bool F8FE029();                                     // 0x008FE029
	bool F8FE044(int *width);                           // 0x008FE044
	void Op116(int dy);                                 // 0x008FE116
	void Op183();                                       // 0x008FE183
	void F8FE19F();                                     // 0x008FE19F
	cHtmlCtx();                                         // 0x008FE2C6
	~cHtmlCtx();                                        // 0x008FB68A
	void F8FE492(cHtmlCell *c);                         // 0x008FE492
	void Op515(int v, int limit);                       // 0x008FE515
	void Op54E(int v, int limit);                       // 0x008FE54E
	void Op579(int v);                                  // 0x008FE579
	void Op1BB(bool force);                             // 0x008FE1BB

	int pad00;
	int pad04;
	int pad08;
	cRZRect r0;               // +0x0C
	cRZRect r1;               // +0x1C
	int f2c;
	int f30;
	int f34;                  // +0x34 (cursorX)
	int cursorY;              // +0x38
	int f3c;
	int f40;
	int f44;
	int f48;
	std::list<cHtmlCell *> cells;   // +0x4C
	std::vector<sLineEntry> v50;    // +0x50
	std::vector<sYEntry> v5c;       // +0x5C
};

struct cRect2
{
	int l, t, r, b;
	unsigned Width() const { return r - l; }
};

class cFontV
{
public:
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual void s10();
	virtual void s11();
	virtual void s12();
	virtual void s13();
	virtual void s14();
	virtual void s15();
	virtual void s16();
	virtual void s17();
	virtual void s18();
	virtual void s19();
	virtual void s20();
	virtual void s21();
	virtual void s22();
	virtual void s23();
	virtual void s24();
	virtual void s25();
	virtual void s26();
	virtual void s27();
	virtual void s28();
	virtual void s29();
	virtual void s30();
	virtual void s31();
	virtual void s32();
	virtual void s33();
	virtual void s34();
	virtual void s35();
	virtual void s36();
	virtual void s37();
	virtual void s38();
	virtual void s39();
	virtual void s40();
	virtual int MeasureFit(const char *s, int len, int width, int, int);   // +0xA4
	virtual int MeasureBreak(const char *s, int len, int width, void *out);   // +0xA8
	virtual void t43();
	virtual void t44();
	virtual void t45();
	virtual void t46();
	virtual void t47();
	virtual int MeasureLen(const char *s, int len);   // +0xC0
};

class cHtmlLayout
{
public:
	void PlaceInCtx(cHtmlCtx *ctx);     // 0x009094DF
	void Sub089(cHtmlCtx *ctx);         // 0x00909089
};

#pragma code_seg(".text$00909089")
void cHtmlLayout::Sub089(cHtmlCtx *c)
{
	if (!FLD(int, 0x2c))
	{
		if (!FLD(bool, 8))
		{
			cRect2 tmp;
			int x = c->f34;
			int y = c->cursorY;
			tmp.l = x;
			tmp.r = x + 1;
			tmp.t = y;
			tmp.b = y + 1;
			c->ToScreen((cRZRect *)&tmp, &FLD(cRZRect, 0xc));
			FLD(bool, 8) = true;
		}
		if (FLD(cRect2, 0xc).Width() < FLD(unsigned, 0x30))
			FLD(int, 0x14) = FLD(int, 0xc) + FLD(unsigned, 0x30);
	}
}

#pragma code_seg(".text$009094DF")
void cHtmlLayout::PlaceInCtx(cHtmlCtx *ctx)
{
	if (FLD(int, 0x2c) && FLD(int, 0x30))
	{
		int mode = FLD(int, 0x34);
		if (mode == 0)
		{
			ctx->Op1BB(true);
			int left = ctx->f40;
			cRZRect rc(left, ctx->cursorY, FLD(int, 0x2c) + left, FLD(int, 0x30) + ctx->cursorY);
			cRZRect out;
			ctx->ToScreen(&rc, &out);
			FLD(cRZRect, 0xc) = out;
			FLD(bool, 9) = true;
			ctx->f34 = rc.right;
			ctx->Op515(rc.right, rc.bottom);
		}
		else if (mode == 1)
		{
			ctx->Op1BB(true);
			int a = ctx->f48 - FLD(int, 0x2c);
			int left = std::max(a, ctx->f40);
			cRZRect rc(left, ctx->cursorY, FLD(int, 0x2c) + left, FLD(int, 0x30) + ctx->cursorY);
			cRZRect out;
			ctx->ToScreen(&rc, &out);
			FLD(cRZRect, 0xc) = out;
			FLD(bool, 9) = true;
			ctx->Op54E(rc.left, rc.bottom);
		}
		else
			ctx->F8FE492((cHtmlCell *)&FLD(char, 0x1c));
	}
	else
		FLD(bool, 9) = true;
}

#pragma code_seg()

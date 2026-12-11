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
	bool F79DD60_00909BE1(const cRZRect *a, const cRZRect *b);   // 0x0079DD60 (intersect into this)
	bool F5DC950_00909BE1(const cRZRect *a);                     // 0x005DC950
	int32_t left, top, right, bottom;
};

// a cell on the current line (name inferred)
class cHtmlCell_00909BE1
{
public:
	virtual int Align_00909BE1();                                   // slot 0
	virtual void GetSize_00909BE1(int *w, int *h);                  // slot 1
	virtual bool Fit_00909BE1(int avail, int *used, int force);     // slot 2
	virtual bool Place_00909BE1(void *ctx);                         // slot 3
	virtual bool IsDone_00909BE1();                                 // slot 4
};

struct sLineEntry_00909BE1   // 16 bytes
{
	bool flag; int y; int a; int b;
};
struct sYEntry_00909BE1      // 8 bytes
{
	int y; int v;
};

struct cHtmlCtx_00909BE1
{
	void ToLocal_00909BE1(const cRZRect *in, cRZRect *out);      // 0x008FDEEC
	bool Test(const cRZRect *area, bool flag);           // 0x008FDF3C
	void ToScreen_00909BE1(const cRZRect *in, cRZRect *out);     // 0x008FDF8C
	void Op62_00909BE1();                                        // 0x008FDE62
	void ToOrigin_00909BE1(int x, int y, int *ox, int *oy);      // 0x008FDE3F
	bool F8FE00E_00909BE1();                                     // 0x008FE00E
	bool F8FE029_00909BE1();                                     // 0x008FE029
	bool F8FE044_00909BE1(int *width);                           // 0x008FE044
	void Op116_00909BE1(int dy);                                 // 0x008FE116
	void Op183_00909BE1();                                       // 0x008FE183
	void F8FE19F_00909BE1();                                     // 0x008FE19F
	cHtmlCtx_00909BE1();                                         // 0x008FE2C6
	~cHtmlCtx_00909BE1();                                        // 0x008FB68A
	void F8FE492_00909BE1(cHtmlCell_00909BE1 *c);                         // 0x008FE492
	void Op515_00909BE1(int v, int limit);                       // 0x008FE515
	void Op54E_00909BE1(int v, int limit);                       // 0x008FE54E
	void Op579_00909BE1(int v);                                  // 0x008FE579
	void Op1BB_00909BE1(bool force);                             // 0x008FE1BB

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
	std::list<cHtmlCell_00909BE1 *> cells;   // +0x4C
	std::vector<sLineEntry_00909BE1> v50;    // +0x50
	std::vector<sYEntry_00909BE1> v5c;       // +0x5C
};

struct cRect2_00909BE1
{
	int l, t, r, b;
	char Width() const { return r - l; }
};

class cFontV_00909BE1
{
public:
	virtual void s0_00909BE1();
	virtual void s1();
	virtual void s2();
	virtual void s3_00909BE1();
	virtual void s4_00909BE1();
	virtual void s5_00909BE1();
	virtual void s6_00909BE1();
	virtual void s7_00909BE1();
	virtual void s8_00909BE1();
	virtual void s9_00909BE1();
	virtual void s10_00909BE1();
	virtual void s11_00909BE1();
	virtual void s12_00909BE1();
	virtual void s13_00909BE1();
	virtual void s14_00909BE1();
	virtual void s15_00909BE1();
	virtual void s16_00909BE1();
	virtual void s17_00909BE1();
	virtual void s18_00909BE1();
	virtual void s19_00909BE1();
	virtual void s20_00909BE1();
	virtual void s21_00909BE1();
	virtual void s22_00909BE1();
	virtual void s23_00909BE1();
	virtual void s24_00909BE1();
	virtual void s25_00909BE1();
	virtual void s26_00909BE1();
	virtual void s27_00909BE1();
	virtual void s28_00909BE1();
	virtual void s29_00909BE1();
	virtual void s30_00909BE1();
	virtual void s31_00909BE1();
	virtual void s32_00909BE1();
	virtual void s33_00909BE1();
	virtual void s34_00909BE1();
	virtual void s35_00909BE1();
	virtual void s36_00909BE1();
	virtual void s37_00909BE1();
	virtual void s38_00909BE1();
	virtual void s39_00909BE1();
	virtual void s40_00909BE1();
	virtual int MeasureFit(const char *s, int len, int width, int, int);   // +0xA4
	virtual int MeasureBreak(const char *s, int len, int width, void *out);   // +0xA8
	virtual void t43_00909BE1();
	virtual void t44_00909BE1();
	virtual void t45_00909BE1();
	virtual void t46_00909BE1();
	virtual void t47_00909BE1();
	virtual int MeasureLen(const char *s, int len);   // +0xC0
};

class cHtmlLayout_00909BE1
{
public:
	bool Measure(int width, int *out, bool allowBreak);   // 0x00909BE1
	int f0, f4;
	std::string text;      // +8
	int f14;
	cFontV_00909BE1 *font;          // +0x18
	int f1c;
	bool pre;              // +0x20
	int f24;
	unsigned pos;          // +0x28
	int fit;               // +0x2C
};

#pragma code_seg(".text$00909BE1")
bool cHtmlLayout_00909BE1::Measure(int width, int *out, bool allowBreak)
{
    unsigned size = text.size();
    const char *p = text.data() + pos;
    int remaining = size - pos;
    if (pre)
    {
        unsigned n = text.find((char)10, pos);
        if (n >= size)
            n = size;
        else
            n++;
        *out = width;
        fit = n - pos;
    }
    else
    {
        *out = 0;
        for (;;)
        {
            fit = font->MeasureFit(p, remaining, width, 0, 0);
            if (fit != 0)
            {
                int w = font->MeasureLen(p, fit);
                *out = w;
                if (w > width)
                    *out = width;
                break;
            }
            if (!allowBreak)
                break;
            long bw;
            fit = font->MeasureBreak(p, remaining, width, (int *)&bw);
            if (fit != 0)
            {
                *out = std::min<int>(bw, width);
                break;
            }
            width++;
        }
    }
    return remaining > fit;
}
#pragma code_seg()
// submitted: e9-b; model claude-fable-5-2

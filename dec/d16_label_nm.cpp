// flags: o1
// NM 009DA106 cGZWinLabel::Layout: orig 1135 B, ours 1117 B, strict 14 loose 10; complete; remaining: cl merges the 0x1000000/0x8000000/default centering tails (orig keeps (right-w)-left for 0x8000000 and (right-left)-w for the others as separate code), vtable store of the cRZString temp
#include <stddef.h>
#include <time.h>
#include <string>
#include <list>
#include <map>
#include <algorithm>
#include <vector>
#include <math.h>
#include "models/GZWinCore.h"

template <int N> struct Idx {};
template <int N> struct d16Fill : d16Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct d16Fill<0> {};

// the label's surface: Lock 6, Unlock 7, GetWidth 9, GetHeight 10, FillRect 20
class d16LSurf : public cIGZUnknown
{
public:
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0;
	virtual bool Lock(uint32_t flags) = 0;     // 6
	virtual void Unlock(uint32_t flags) = 0;   // 7
	virtual void s8() = 0;
	virtual uint32_t GetWidth() = 0;    // 9
	virtual uint32_t GetHeight() = 0;   // 10
	virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0;
	virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0;
	virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0;
	virtual void FillRect(uint32_t color, const cRZRect *rect, int32_t a) = 0;   // 20
};

// the font object at +0xDC: MeasureLine (slot 47) and DrawLines (slot 52)
class d16LFont : public d16Fill<47>
{
public:
	virtual void MeasureLine(const char *text, uint32_t length, cRZRect *out) = 0;   // 47
	virtual void f48() = 0; virtual void f49() = 0; virtual void f50() = 0; virtual void f51() = 0;
	virtual void DrawLines(d16LSurf *surf, cRZRect *rect, const char *text, uint32_t length, int32_t a, uint32_t color, uint32_t flags, int32_t b, int32_t c) = 0;   // 52
};

class cIGZLabelB : public cIGZUnknown
{
public:
	virtual cGZWin *GetWin() = 0;   // slot 3
	virtual bool SetFont(cIGZUnknown *font, bool a, bool b) = 0;   // slot 4
	virtual bool SetText(const void *info) = 0;   // slot 5
};

// out-of-line string members, and the second string local (a plain layout copy: its destructor stores no vptr)
struct d16StrOps
{
	cRZString SplitToken(const char *delim);   // 0x0090E98C
	void Erase(uint32_t pos, uint32_t count);   // 0x004425C0
};
struct d16Line
{
	d16Line();   // 0x00578390
	void Assign(const cRZString &src);   // 0x00424380
	void *vt;
	std::string s;
	uint32_t rc;
};

extern void __cdecl FUN_00931180(void *s, const cRZRect *r, int32_t c1, int32_t c2);

class d16Label : public cGZWin, public cIGZLabelB
{
public:
	virtual bool Layout();   // slot 151, 0x009DA106
protected:
	d16LFont *objDC;               // +0xDC
	int8_t flagE0;
	int8_t flagE1;
	d16LSurf *surfE4;              // +0xE4
	cRZRect rectE8;                // +0xE8
	cRZRect rectF8;                // +0xF8
	uint32_t v108, v10C, v110, v114;
};

#pragma code_seg(".text$009DA106")
bool d16Label::Layout()
{
	if (caption.size() == 0)
		return false;
	if (surfE4 == 0)
		return false;
	if (objDC == 0)
		return false;
	cRZRect *pe = &rectE8;
	pe->left = pe->top = pe->right = pe->bottom = 0;
	cRZString text(caption, 0, (uint32_t)-1);
	d16Line line;
	while (text.size() != 0)
	{
		line.Assign(((d16StrOps *)&text)->SplitToken("\n"));
		if (line.s.size() == 0)
		{
			line.Assign(text);
			((d16StrOps *)((char *)&text + 4))->Erase(0, (uint32_t)-1);
		}
		cRZRect r;
		objDC->MeasureLine(line.s.begin(), line.s.size(), &r);
		rectE8.right = std::max(rectE8.right, r.right);
		rectE8.bottom += r.bottom - r.top;
	}
	rectE8.right += flagE0 * 2;
	rectE8.bottom += flagE1 * 2;
	if (rectE8.right > (int32_t)surfE4->GetWidth())
		rectE8.right = surfE4->GetWidth();
	if (rectE8.bottom > (int32_t)surfE4->GetHeight())
		rectE8.bottom = surfE4->GetHeight();
	if (surfE4->Lock(0x8001))
	{
		surfE4->FillRect(v10C, &rectE8, 0);
		surfE4->Unlock(0x8001);
	}
	uint32_t len = caption.size();
	int32_t dy = flagE1;
	int32_t dx = flagE0;
	cRZRect r2 = rectE8;
	r2.left += dx;
	r2.right -= dx;
	r2.top += dy;
	r2.bottom -= dy;
	objDC->DrawLines(surfE4, &r2, caption.begin(), len, 1, v108, 0x8000000, 0, 0);
	if (surfE4->Lock(0x8004))
	{
		FUN_00931180(surfE4, &rectE8, v110, 1);
		surfE4->Unlock(0x8004);
	}
	int32_t w = rectE8.Width();
	int32_t h = rectE8.Height();
	int32_t x, y;
	uint32_t fl = v114;
	if (fl & 0x10000) { x = rectF8.left; y = rectF8.top; }
	else if (fl & 0x20000) { x = rectF8.left - w - 2; y = rectF8.top; }
	else if (fl & 0x40000) { x = rectF8.left - w - 2; y = (rectF8.Height() - h) / 2 + rectF8.top; }
	else if (fl & 0x80000) { x = rectF8.left - w - 2; y = rectF8.bottom - h; }
	else if (fl & 0x100000) { x = rectF8.right + 2; y = rectF8.top; }
	else if (fl & 0x200000) { x = rectF8.right + 2; y = (rectF8.Height() - h) / 2 + rectF8.top; }
	else if (fl & 0x400000) { x = rectF8.right + 2; y = rectF8.bottom - h; }
	else if (fl & 0x800000) { x = rectF8.left; y = rectF8.top - h - 2; }
	else if (fl & 0x1000000) { x = (rectF8.Width() - w) / 2 + rectF8.left; y = rectF8.top - h - 2; }
	else if (fl & 0x2000000) { x = rectF8.right - w; y = rectF8.top - h - 2; }
	else if (fl & 0x4000000) { x = rectF8.left; y = rectF8.bottom + 2; }
	else if (fl & 0x8000000) { x = (rectF8.Width() - w) / 2 + rectF8.left; y = rectF8.bottom + 2; }
	else if (fl & 0x10000000) { x = rectF8.right - w; y = rectF8.bottom + 2; }
	else { x = (rectF8.Width() - w) / 2 + rectF8.left; y = rectF8.bottom + 2; }
	if (x < 2)
		x = 2;
	if (w + x > GetMainWindow()->GetR() - 2)
		x = GetMainWindow()->GetR() + (-2 - w);
	if (y < 2)
		y = 2;
	if (h + y > GetMainWindow()->GetB() - 2)
		y = GetMainWindow()->GetB() + (-2 - h);
	SetArea(x, y, x + w, y + h);
	return true;
}
#pragma code_seg()

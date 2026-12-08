// flags: o1
// NM 009BEA28 cGZWinTextEdit::GZPaint: orig 1850 B, ours 1835 B, strict 368 loose 182, shape-close (complete: password mask, background, per-line draw with selection highlight, caret, outline); remaining: stack-slot packing (all locals), vtable-before-arg load order for MakeColorFromPacked, lea+reload pattern for the 0x1D4/0x1D8 scrollbar members (inline smart-ref not reproduced); class is a stand-in (cGZWinTextEdit15 : cGZWin, iface) with the real field offsets
#include <stddef.h>
#include <time.h>
#include <stdlib.h>
#include <list>
#include <map>
#include <string>
#include <algorithm>
#include <vector>
#include <math.h>
#include "models/GZWinCore.h"

template <int N> struct Idx15 {};
template <class B, int N> struct FillB15 : FillB15<B, N - 1> { virtual void f(Idx15<N>) = 0; };
template <class B> struct FillB15<B, 2> : B {};

// the text edit interface at +0xD8 (only slot 63 is called here)
struct cTEIface15 : public FillB15<cIGZUnknown, 62>
{
	virtual uint32_t LineLength(uint32_t line) = 0;   // slot 63
};

// the font at +0x1A0 (48 width, 51 draw)
struct d15TEFont : public FillB15<cIGZUnknown, 47>
{
	virtual uint32_t TextWidth(const char *text, uint32_t len) = 0;   // 48
	virtual void P49() = 0;
	virtual void P50() = 0;
	virtual void DrawText(void *buffer, int32_t x, int32_t y, const char *text, uint32_t len, uint32_t fg, uint32_t bg, const cRZRect *clip, uint32_t flag) = 0;   // 51
};

// the background image object (slot 12 gives its source rectangle)
struct d15TEImg : public FillB15<cIGZUnknown, 11>
{
	virtual const cRZRect *GetRect() = 0;   // 12
};

// the drawing context's slot 39 (the model's two-argument Draw39 is a gap: it takes five)
struct d15TEDraw : public FillB15<cIGZUnknown, 38>
{
	virtual void Draw5(cIGZUnknown *img, const cRZRect *src, const cRZRect *dst, int32_t a, int32_t b) = 0;   // 39
};

// a scrollbar child, held through a smart reference with inline accessors (lea of the member)
struct d15Sb : public FillB15<cIGZUnknown, 2>
{
	virtual cIGZWin *AsIGZWin() = 0;   // 3
};
struct cSbRef15
{
	d15Sb *p;
	bool IsSet() const { return p != 0; }
	d15Sb *Get() const { return p; }
};

struct d15StrOps
{
	void Resize(uint32_t n, uint8_t c);   // 0x00442E90
};

uint32_t __cdecl RZCharCount(const char *p, uint32_t n, int32_t mode);   // 0x009107D8
void RZDrawBltEdge(cIGZWinDraw *draw, cIGZUnknown *bitmap, cRZRect *src, cRZRect *dst, bool flag);   // 0x008D8800
void RZDrawRectangleOutline(cIGZWinDraw *draw, const cRZRect *rect, uint32_t color, int32_t width);   // 0x008D9360

class cGZWinTextEdit15 : public cGZWin, public cTEIface15
{
public:
	virtual bool GZPaint();
	cIGZWin *Fn99BDF3();    // 0x0099BDF3
	uint32_t GetScrollX();  // 0x009BDDC2
	void MeasureLine(uint32_t line, uint32_t scrollX, uint32_t *start, uint32_t *end, uint32_t *extra);   // 0x009BDB83

	cRZString text;               // +0xDC
	cRZString masked;             // +0xF0
	uint8_t b104; uint8_t pad105[3];
	std::vector<uint32_t> lines;    // +0x108
	uint32_t caretLine, caretCol;   // +0x114
	uint32_t selIndex;              // +0x11C
	uint32_t sel120, sel124;        // +0x120
	uint32_t editFlags;             // +0x128
	int32_t mode;                   // +0x12C
	uint8_t pad130[0x158 - 0x130];
	int32_t textX, textY;           // +0x158
	uint32_t m160, m164;            // +0x160
	uint32_t visCount, visFirst;    // +0x168
	uint8_t pad170[0x17c - 0x170];
	cIGZUnknown *img17c;            // +0x17C
	bool b180; uint8_t pad181[0x1a0 - 0x181];
	d15TEFont *font;                // +0x1A0
	uint32_t pad1a4;
	uint32_t m1a8, m1ac, m1b0, m1b4, m1b8, m1bc;   // +0x1A8
	uint32_t caretColor, highlightColor, outlineColor;   // +0x1C0
	uint32_t lineH;                 // +0x1CC
	uint32_t pad1d0;
	cSbRef15 scrollV, scrollH;      // +0x1D4
	uint8_t pad1dc[0x228 - 0x1dc];
	bool blink;                     // +0x228
};

#pragma code_seg(".text$009BEA28")
bool cGZWinTextEdit15::GZPaint()
{
	uint32_t line = visFirst;
	uint32_t endLine = visCount + line;
	uint32_t lineStart = 0;
	uint32_t lineEnd = 0;
	uint32_t extraX = 0;
	bool focused = (Fn99BDF3() == (cIGZWin *)this);
	uint32_t c1 = MakeColorFromPacked(m1a8);
	uint32_t c2 = MakeColorFromPacked(m1ac);
	uint32_t c3 = MakeColorFromPacked(m1b8);
	uint32_t c4 = MakeColorFromPacked(m1bc);
	uint32_t selA = sel120;
	uint32_t selB = sel124;
	cRZString *str = &text;
	if (editFlags & 0x2000)
	{
		uint32_t cnt = RZCharCount(text.c_str(), text.size(), mode);
		if (masked.size() != cnt)
			((d15StrOps *)&static_cast<std::string &>(masked))->Resize(cnt, b104);
		str = &masked;
		selA = RZCharCount(text.c_str(), sel120, mode);
		selB = RZCharCount(text.c_str(), sel124, mode);
	}
	uint32_t scrollX = GetScrollX();
	if (endLine > lines.size())
		endLine = lines.size();
	if (editFlags & 0x20)
	{
		if (img17c)
		{
			cRZRect rcSrc = *((d15TEImg *)img17c)->GetRect();
			if (b180)
			{
				rcSrc.right /= 3;
				cRZRect rcDst = rect24;
				rcSrc.bottom /= 3;
				if (scrollV.IsSet())
					rcDst.right -= scrollV.Get()->AsIGZWin()->GetW();
				if (scrollH.IsSet())
					rcDst.bottom -= scrollH.Get()->AsIGZWin()->GetH();
				RZDrawBltEdge(member6C, img17c, &rcSrc, &rcDst, true);
			}
			else
				((d15TEDraw *)member6C)->Draw5(img17c, &rcSrc, &rect24, 0, 0);
		}
		else
		{
			member6C->SetColor(GetFillColorPacked());
			member6C->FillRect(&rect24);
		}
	}
	if (m160 != 0)
	{
		int32_t y = rect24.top + textY;
		if (line < endLine)
		{
			do
			{
				int32_t x0 = rect24.left + textX;
				uint32_t lineStartRaw = lines[line];
				if (!scrollH.IsSet() && (editFlags & 2) && !(editFlags & 0x200))
				{
					uint32_t ll = ((cTEIface15 *)this)->LineLength(line);
					lineStart = lineStartRaw;
					lineEnd = ll + lineStartRaw;
				}
				else
				{
					MeasureLine(line, scrollX, &lineStart, &lineEnd, &extraX);
					x0 += extraX;
				}
				uint32_t len = lineEnd - lineStart;
				if (len != 0)
				{
					if (str->c_str()[lineEnd] == '\n')
						len--;
					uint32_t selTo = 0;
					int32_t selFrom = 0;
					if (sel120 != sel124)
					{
						int32_t lo = std::min(selA, selB);
						int32_t hi = std::max(selA, selB);
						if ((uint32_t)hi > lineStart && (uint32_t)lo < lineStart + len)
						{
							selFrom = lineStart;
							selFrom = std::max(selFrom, lo);
							selTo = std::min((int32_t)(len + lineStart), hi);
						}
					}
					cRZRect rc = rect24;
					if (scrollV.IsSet())
						rc.right -= scrollV.Get()->AsIGZWin()->GetW();
					if (scrollH.IsSet())
						rc.bottom -= scrollH.Get()->AsIGZWin()->GetH();
					rc.left += textX;
					rc.right -= textX;
					rc.top += textY;
					rc.bottom -= textY;
					if ((focused || (editFlags & 0x10000)) && selFrom != selTo && selTo > lineStart && selFrom <= lineEnd)
					{
						uint32_t w = font->TextWidth(str->c_str() + lineStart, len);
						if (selFrom > lineStart || selTo < len + lineStart)
						{
							font->DrawText(member68, x0, y, str->c_str() + lineStart, len, c1, c2, &rc, 0);
							uint32_t pre;
							if (selFrom - lineStart != 0)
								pre = font->TextWidth(str->c_str() + lineStart, selFrom - lineStart);
							else
								pre = 0;
							uint32_t selLen = selTo - selFrom;
							uint32_t selW = font->TextWidth(str->c_str() + selFrom, selLen);
							cRZRect rcH;
							rcH.right = selW + pre + x0;
							rcH.left = x0 + pre;
							rcH.top = y;
							rcH.bottom = lineH + y;
							member6C->SetColor(highlightColor);
							member6C->FillRect(&rcH);
							font->DrawText(member68, rcH.left, rcH.top, str->c_str() + selFrom, selLen, c3, c4, &rc, 0);
						}
						else
						{
							cRZRect rcH;
							rcH.right = w + x0;
							rcH.top = y;
							rcH.left = x0;
							rcH.bottom = lineH + y;
							member6C->SetColor(highlightColor);
							member6C->FillRect(&rcH);
							font->DrawText(member68, x0, y, str->c_str() + lineStart, len, c3, c4, &rc, 0);
						}
					}
					else
						font->DrawText(member68, x0, y, str->c_str() + lineStart, len, c1, c2, &rc, 0);
				}
				y += lineH;
				line++;
			} while (line < endLine);
		}
		if (blink && focused && caretLine >= visFirst && caretLine < visCount + visFirst)
		{
			const char *p;
			if (lines.empty())
				p = str->c_str();
			else
				p = str->c_str() + lines[caretLine];
			int32_t left = textX + rect24.left;
			int32_t cx = font->TextWidth(p, caretCol) + (left - scrollX);
			if (cx >= left)
			{
				uint32_t cw = (lineH < 0x18) ? 1 : 2;
				int32_t right = rect24.right;
				if (cx >= right && (editFlags & 2))
					cx = right - textX - cw;
				if (cx < right - textX)
				{
					int32_t top = (caretLine - visFirst) * lineH + rect24.top + textY;
					int32_t bottom = lineH + top;
					if (top < rect24.top + 1)
						top = rect24.top + 1;
					if (bottom >= rect24.bottom - 1)
						bottom = rect24.bottom - 1;
					member6C->SetColor(caretColor);
					member6C->SetAlpha((float)cw);
					member6C->DrawLine(cx, top, cx, bottom);
					member6C->SetAlpha(1.0f);
				}
			}
		}
	}
	if ((editFlags & 0x10) && focused)
		RZDrawRectangleOutline(member6C, &rect24, outlineColor, 1);
	return true;
}
#pragma code_seg()

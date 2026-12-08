// flags: o1
// NM 009D86D9 cRW152::GZPaint (stand-in class d16Scroll): orig 2737 B, ours 2635 B, strict ~650 loose ~355; complete structure (flat fallback with arrows/track/thumb, or the three skin bitmaps). Remaining: orig re-reads this->area/border after every rect store (no CSE; unexplained), stack slots R3/R4=-0x50/-0x40 R1/R2=-0x30/-0x20, enabled/plain frame block layout, 3 skin-path rect store orders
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

// the draw context slot 44 (a filled polygon: 6 floats = 3 points)
struct d16DrawX : d16Fill<44>
{
	virtual void Poly(int32_t floats, float *pts, int32_t count) = 0;
};

// a skin bitmap: width slot 9, height slot 10
class d16Bmp : public cIGZUnknown
{
public:
	virtual void T3() = 0; virtual void T4() = 0; virtual void T5() = 0;
	virtual void T6() = 0; virtual void T7() = 0; virtual void T8() = 0;
	virtual uint32_t GetWidth() = 0;    // slot 9
	virtual uint32_t GetHeight() = 0;   // slot 10
};

class d16ScrollI : public cIGZUnknown
{
public:
	virtual void s3() = 0;
};

void __cdecl RZDrawBevelRect(cIGZWinDraw *draw, const cRZRect *rect, uint32_t color, bool flag, int32_t n);   // 0x008D9900

class d16Scroll : public cGZWin, public d16ScrollI
{
public:
	virtual bool GZPaint();   // 0x009D86D9
	void Update8343();   // 0x009D8343
protected:
	int32_t pos;                   // +0xDC
	int32_t lo;                    // +0xE0
	int32_t hi;                    // +0xE4
	int32_t a10;                   // +0xE8
	int32_t a14;                   // +0xEC
	int32_t a18;                   // +0xF0
	d16Bmp *hF4;                   // +0xF4
	d16Bmp *hF8;                   // +0xF8
	d16Bmp *hFC;                   // +0xFC
	int32_t border;                // +0x100
	int32_t f104;
	int32_t f108;
	int32_t f10C;
	int32_t f110;
	int32_t f114;
	int32_t f118;
	int32_t thumbPos;              // +0x11C
	int32_t thumbSize;             // +0x120
	int32_t f124;
	uint8_t flags50;               // +0x128
	uint8_t vertical;              // +0x129
	uint8_t dir;                   // +0x12A
	uint8_t kind;                  // +0x12B
};

#pragma code_seg(".text$009D86D9")
bool d16Scroll::GZPaint()
{
	cRZRect r3, r4, r1, r2;
	if (flags50 & 2)
		Update8343();
	if (hF4 == 0 && hF8 == 0 && hFC == 0)
	{
		int32_t h = area.bottom - area.top;
		r2.top = 0;
		r1.left = 0;
		if (!vertical)
		{
			r1.bottom = h;
			r1.right = border;
			r2.left = (area.right - area.left) - border;
			r2.right = area.right - area.left;
			r2.bottom = h;
			r1.top = 0;
			r3.left = border;
			r3.right = area.right - border - area.left;
			r3.bottom = area.bottom - area.top;
			r3.top = 0;
			r4.left = border + thumbPos;
			r4.right = thumbSize + border + thumbPos;
			r4.bottom = area.bottom - area.top;
			r4.top = 0;
		}
		else
		{
			r2.left = 0;
			r2.right = area.right - area.left;
			r2.bottom = border;
			r1.right = area.right - area.left;
			r1.top = h - border;
			r1.bottom = area.bottom - area.top;
			r3.left = 0;
			r3.top = border;
			r3.right = area.right - area.left;
			r3.bottom = area.bottom - area.top - border;
			r4.left = 0;
			r4.top = border + thumbPos;
			r4.right = area.right - area.left;
			r4.bottom = thumbSize + border + thumbPos;
		}
		uint32_t col = 0xFFC8C8FF;
		if (!(flags & 2) || (dir != 1 && dir != 4))
		{
			col = 0xFF808080;
			RZDrawBevelRect(member6C, &r1, col, true, 1);
			RZDrawBevelRect(member6C, &r2, col, true, 1);
		}
		else if (dir == 1)
		{
			RZDrawBevelRect(member6C, &r1, col, true, 1);
			if (kind == 1)
				RZDrawBevelRect(member6C, &r2, 0xFFB4B4FF, false, 1);
			else
				RZDrawBevelRect(member6C, &r2, 0xFFDCDCFF, true, 1);
		}
		else
		{
			RZDrawBevelRect(member6C, &r2, col, true, 1);
			if (kind == 4)
				RZDrawBevelRect(member6C, &r1, 0xFFB4B4FF, false, 1);
			else
				RZDrawBevelRect(member6C, &r1, 0xFFDCDCFF, true, 1);
		}
		member6C->SetColor(0xFF646482);
		int32_t d = 4;
		float pts[6];
		int32_t w2 = r2.right - r2.left;
		pts[0] = (float)(w2 / 2 + r2.left);
		int32_t q = (r2.bottom - r2.top) / d;
		pts[1] = (float)(q + r2.top);
		int32_t wq = w2 / d;
		pts[2] = (float)(r2.left + wq);
		pts[3] = (float)(r2.bottom - q);
		pts[4] = (float)(r2.right - wq);
		pts[5] = pts[3];
		((d16DrawX *)member6C)->Poly(6, pts, 3);
		int32_t w1 = r1.right - r1.left;
		pts[0] = (float)(w1 / 2 + r1.left);
		q = (r1.bottom - r1.top) / d;
		pts[1] = (float)(r1.bottom - q);
		wq = w1 / d;
		pts[2] = (float)(r1.right - wq);
		pts[3] = (float)(q + r1.top);
		pts[4] = (float)(wq + r1.left);
		pts[5] = pts[3];
		((d16DrawX *)member6C)->Poly(6, pts, 3);
		member6C->SetColor(0xFF9696BE);
		member6C->FillRect(&r3);
		if (flags & 2)
		{
			if (kind == 5)
				RZDrawBevelRect(member6C, &r4, 0xFFB4B4FF, false, 1);
			else if (dir == 5)
				RZDrawBevelRect(member6C, &r4, 0xFFDCDCFF, true, 1);
			else
				RZDrawBevelRect(member6C, &r4, 0xFFC8C8FF, true, 1);
		}
		else
		{
			member6C->SetColor(0xFFBEBEBE);
			member6C->FillRect(&r4);
		}
		return true;
	}
	if (!vertical)
	{
		if (hF4)
		{
			int32_t q = hF4->GetHeight() >> 2;
			r3.left = 0;
			r3.top = 0;
			r3.right = border;
			r3.bottom = q;
			r4 = r3;
			int32_t a, b;
			if (!(flags & 2))
			{
				a = 0;
				b = 0;
			}
			else if (dir == 1)
			{
				b = q;
				a = (kind == 1) ? q * 3 : q + q;
			}
			else if (dir == 4)
			{
				a = q;
				b = (kind == 4) ? q * 3 : q + q;
			}
			else
			{
				a = q;
				b = q;
			}
			r3.Unknown776F50(0, a);
			member6C->Blit(hF4, &r3, &r4);
			int32_t bd = border;
			r3.Unknown776F50(bd, b);
			r4.Unknown776F50(area.right - bd - area.left, 0);
			member6C->Blit(hF4, &r3, &r4);
		}
		if (hF8)
		{
			int32_t w8 = hF8->GetWidth();
			int32_t h8 = hF8->GetHeight();
			r3.left = border;
			r3.right = border + f104;
			r4.right = f104;
			r3.top = 0;
			r3.bottom = h8;
			r4.left = 0;
			r4.top = 0;
			r4.bottom = h8;
			member6C->Blit(hF8, &r4, &r3);
			r3.top = 0;
			r3.left = area.right - border - f104 - area.left;
			r3.right = area.right - border - area.left;
			r4.left = w8 - f104;
			r4.top = 0;
			r4.right = w8;
			r4.bottom = h8;
			member6C->Blit(hF8, &r4, &r3);
			r3.left = border + f104;
			r3.right = area.right - border - f104 - area.left;
			r3.top = 0;
			r3.bottom = h8;
			r4.left = f104;
			r4.top = 0;
			r4.right = w8 - f104;
			r4.bottom = h8;
			member6C->Draw39(hF8, &r4, &r3, 0, 0);
		}
		if (hFC)
		{
			int32_t w = hFC->GetWidth();
			int32_t hq = hFC->GetHeight() >> 2;
			int32_t a;
			if (!(flags & 2))
				a = 0;
			else if (kind == 5)
				a = hq * 3;
			else if (dir == 5)
				a = hq + hq;
			else
				a = hq;
			r3.left = border + thumbPos;
			r3.right = border + f10C + thumbPos;
			r4.top = a;
			r4.right = f10C;
			r3.top = 0;
			r3.bottom = hq;
			r4.left = 0;
			r4.bottom = a + hq;
			member6C->Blit(hFC, &r4, &r3);
			r3.left = border - f10C + thumbPos + thumbSize;
			r3.right = border + thumbPos + thumbSize;
			r4.left = w - f10C;
			r4.top = a;
			r3.top = 0;
			r3.bottom = hq;
			r4.right = w;
			r4.bottom = a + hq;
			member6C->Blit(hFC, &r4, &r3);
			r3.left = border + f10C + thumbPos;
			r3.right = thumbSize - f10C + border + thumbPos;
			r3.top = 0;
			r3.bottom = hq;
			r4.left = f10C;
			r4.top = a;
			r4.right = w - f10C;
			r4.bottom = a + hq;
			member6C->Draw39(hFC, &r4, &r3, 0, 0);
		}
	}
	else
	{
		if (hF4)
		{
			int32_t q = hF4->GetWidth() >> 2;
			r3.left = 0;
			r3.top = 0;
			r3.right = q;
			r3.bottom = border;
			r4 = r3;
			int32_t a, b;
			if (!(flags & 2))
			{
				a = 0;
				b = 0;
			}
			else if (dir == 1)
			{
				b = q;
				a = (kind == 1) ? q * 3 : q + q;
			}
			else if (dir == 4)
			{
				a = q;
				b = (kind == 4) ? q * 3 : q + q;
			}
			else
			{
				a = q;
				b = q;
			}
			r3.Unknown776F50(a, 0);
			member6C->Blit(hF4, &r3, &r4);
			int32_t bd = border;
			r3.Unknown776F50(b, bd);
			r4.Unknown776F50(0, area.bottom - area.top - bd);
			member6C->Blit(hF4, &r3, &r4);
		}
		if (hF8)
		{
			int32_t w8 = hF8->GetWidth();
			int32_t h8 = hF8->GetHeight();
			r3.top = border;
			r3.bottom = border + f104;
			r4.bottom = f104;
			r3.left = 0;
			r3.right = w8;
			r4.left = 0;
			r4.top = 0;
			r4.right = w8;
			member6C->Blit(hF8, &r4, &r3);
			r3.left = 0;
			r3.top = area.bottom - area.top - border - f104;
			r3.right = w8;
			r3.bottom = area.bottom - area.top - border;
			r4.left = 0;
			r4.top = h8 - f104;
			r4.right = w8;
			r4.bottom = h8;
			member6C->Blit(hF8, &r4, &r3);
			r3.top = border + f104;
			r3.left = 0;
			r3.right = w8;
			r3.bottom = area.bottom - area.top - border - f104;
			r4.left = 0;
			r4.top = f104;
			r4.right = w8;
			r4.bottom = h8 - f104;
			member6C->Draw39(hF8, &r4, &r3, 0, 0);
		}
		if (hFC)
		{
			int32_t wq = hFC->GetWidth() >> 2;
			int32_t h = hFC->GetHeight();
			int32_t a;
			if (!(flags & 2))
				a = 0;
			else if (kind == 5)
				a = wq * 3;
			else if (dir == 5)
				a = wq + wq;
			else
				a = wq;
			r3.top = border + thumbPos;
			r3.bottom = border + f10C + thumbPos;
			r4.left = a;
			r4.bottom = f10C;
			r3.left = 0;
			r3.right = wq;
			r4.top = 0;
			r4.right = a + wq;
			member6C->Blit(hFC, &r4, &r3);
			r3.top = border - f10C + thumbPos + thumbSize;
			r3.bottom = border + thumbPos + thumbSize;
			r4.left = a;
			r4.top = h - f10C;
			r3.left = 0;
			r3.right = wq;
			r4.right = a + wq;
			r4.bottom = h;
			member6C->Blit(hFC, &r4, &r3);
			r3.top = border + f10C + thumbPos;
			r3.bottom = thumbSize - f10C + border + thumbPos;
			r3.left = 0;
			r3.right = wq;
			r4.left = a;
			r4.top = f10C;
			r4.right = a + wq;
			r4.bottom = h - f10C;
			member6C->Draw39(hFC, &r4, &r3, 0, 0);
		}
	}
	return true;
}
#pragma code_seg()

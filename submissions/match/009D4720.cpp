// flags: o1
// cGZWinItems::DrawFrame (slot 151): a filled box with rounded corners (two one-pixel rows on each side, each shorter).
#include "gzcom.h"

struct cRZPoint
{
	int32_t x, y;
};

struct cRZRect
{
	cRZRect() {}
	// codegen-only: the body is visible because the registers in DrawFrame follow what it leaves alone (tested: with a plain
	// declaration rel 0.346). Same statements as the integrated 00798090, so it stays a call to that address.
	cRZRect Offset(const cRZPoint &origin) const
	{
		cRZRect result(*this);
		int32_t dy = origin.y;
		int32_t dx = origin.x;
		result.left += dx;
		result.top += dy;
		result.right += dx;
		result.bottom += dy;
		return result;
	}

	int32_t left, top, right, bottom;
};

class cIGZWinDraw : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0; virtual void Unused17() = 0;
	virtual void Unused18() = 0; virtual void Unused19() = 0; virtual void Unused20() = 0;
	virtual void SetColor(uint32_t color) = 0;   // slot 21
	virtual void Unused22() = 0; virtual void Unused23() = 0; virtual void Unused24() = 0;
	virtual void Unused25() = 0; virtual void Unused26() = 0; virtual void Unused27() = 0;
	virtual void Unused28() = 0; virtual void Unused29() = 0; virtual void Unused30() = 0;
	virtual void Unused31() = 0; virtual void Unused32() = 0; virtual void Unused33() = 0;
	virtual void DrawLine(int32_t x1, int32_t y1, int32_t x2, int32_t y2) = 0;   // slot 34
	virtual void FillRect(const cRZRect *rect) = 0;   // slot 35
	virtual void Unused36() = 0; virtual void Unused37() = 0;
	virtual void Blit(cIGZUnknown *bitmap, const cRZRect *src, const cRZRect *dst) = 0;   // slot 38
};

// (only the members used here; the full class is in the integrated GZWinItems.cpp)
class cGZWinItems
{
public:
	virtual void DrawFrame(uint32_t color, int32_t x, int32_t y, int32_t w, int32_t h);   // TODO(layout): slot 151 of the window

private:
	char pad_0x04[0x20];
	cRZRect rect24;           // +0x24
	char pad_0x34[0x6c - 0x34];
	cIGZWinDraw *member6C;    // +0x6C (the buffer's drawing context)
};

#pragma code_seg(".text$009D4720")
void cGZWinItems::DrawFrame(uint32_t color, int32_t x, int32_t y, int32_t w, int32_t h)
{
	cRZRect frame;
	frame.left = x + 2;
	frame.top = y + 2;
	frame.right = frame.left + w - 4;
	frame.bottom = frame.top + h - 4;
	member6C->SetColor(color);
	member6C->FillRect(&frame.Offset(reinterpret_cast<const cRZPoint &>(rect24)));
	for (int32_t i = 1; i <= 2; i++)
	{
		int32_t a;
		switch (i)
		{
		case 1:
			a = 1;
			break;
		case 2:
			a = 3;
			break;
		}
		cRZRect rc;
		rc.left = frame.left + a;
		rc.right = frame.right - a;
		rc.top = frame.top - i;
		rc.bottom = rc.top + 1;
		member6C->FillRect(&rc.Offset(reinterpret_cast<const cRZPoint &>(rect24)));
		rc.top = frame.bottom + i - 1;
		rc.bottom = rc.top + 1;
		member6C->FillRect(&rc.Offset(reinterpret_cast<const cRZPoint &>(rect24)));
		rc.top = frame.top + a;
		rc.bottom = frame.bottom - a;
		rc.left = frame.left - i;
		rc.right = rc.left + 1;
		member6C->FillRect(&rc.Offset(reinterpret_cast<const cRZPoint &>(rect24)));
		rc.left = frame.right + i - 1;
		rc.right = rc.left + 1;
		member6C->FillRect(&rc.Offset(reinterpret_cast<const cRZPoint &>(rect24)));
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

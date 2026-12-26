// flags: o1
// cGZWinScrollbar2::GZPaint: arrows, track and thumb, drawn plain or from the three skin bitmaps.
#include <stddef.h>
#include <time.h>
#include <string>
#include <list>
#include <map>
#include <algorithm>
#include <vector>
#include <math.h>
// Shared class model: cGZMessage, cRZColor32, cRZPoint, cRZRect (own copy of models/GZGeometry.h
// with a constructor that takes the four edges).
#ifndef SC4_MODEL_GZGEOMETRY_H
#define SC4_MODEL_GZGEOMETRY_H
#include "gzcom.h"

struct cGZMessage
{
	cGZMessage &operator=(const cGZMessage &o);   // 0x00473080
	uint32_t type;
	uint32_t data1;
	uint32_t data2;
	uint32_t data3;
};

// (a packed colour, opaque white unless set)
struct cRZColor32
{
	cRZColor32() : value(0xFFFFFFFF) {}
	operator uint32_t() const { return value; }
	cRZColor32 &operator=(uint32_t v) { value = v; return *this; }
	uint32_t value;
};

struct cRZPoint
{
	int32_t x, y;
};

struct cRZRect
{
	cRZRect() {}
	cRZRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	void MoveTo(const cRZPoint &point);   // 0x0082AE40
	void Set(int32_t l, int32_t t, int32_t r, int32_t b)
	{
		left = l;
		top = t;
		right = r;
		bottom = b;
	}

	int32_t Width() const { return right - left; }
	int32_t Height() const { return bottom - top; }
	void Offset(int32_t dx, int32_t dy)
	{
		left += dx;
		right += dx;
		top += dy;
		bottom += dy;
	}
	char Contains(int32_t x, int32_t y) const;   // 0x00664C60
	char ContainsInclusive(int32_t x, int32_t y) const;   // 0x0043FDE0
	void Inset(int32_t dx, int32_t dy) { left += dx; right -= dx; top += dy; bottom -= dy; }
	// inline member of the class, called out of line here: the binary keeps arrowSize in a register over the call
	void MoveTo(int32_t x, int32_t y) { Offset(x - left, y - top); }   // 0x00776F50
	cRZRect *Unknown798090(cRZRect *out, const cRZRect *origin) const;   // 0x00798090

	char Unknown7C1870();   // 0x007C1870 (an emptiness test, d16)
	void Unite(const cRZRect *a, const cRZRect *b);   // 0x005DC980
	int32_t left, top, right, bottom;
};

#endif

#include "models/GZWinCore.h"

// a skin bitmap: four frames (off, plain, highlighted, pressed) side by side
class cSkinBitmap : public cIGZUnknown
{
public:
	virtual void vfn_0x0C() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1C() = 0;
	virtual void vfn_0x20() = 0;
	virtual uint32_t GetWidth() = 0;    // 0x24
	virtual uint32_t GetHeight() = 0;   // 0x28
};

class cIGZWinScrollbar2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C() = 0;
};

void __cdecl RZDrawBevelRect(cIGZWinDraw *draw, const cRZRect *rect, uint32_t color, bool raised, int32_t width);   // 0x008D9900

enum ScrollbarPart
{
	kPartNone = 0,
	kPartFirstArrow = 1,
	kPartLastArrow = 4,
	kPartThumb = 5
};

class cGZWinScrollbar2 : public cGZWin, public cIGZWinScrollbar2
{
public:
	virtual bool GZPaint();

private:
	void UpdateLayout();   // 0x009D8343

	uint8_t pad_0xDC[0xF4 - 0xDC];
	cRZAutoRefCount<cSkinBitmap> arrowSkin;    // 0xF4
	cRZAutoRefCount<cSkinBitmap> trackSkin;    // 0xF8
	cRZAutoRefCount<cSkinBitmap> thumbSkin;    // 0xFC
	int32_t arrowSize;         // 0x100
	int32_t trackCap;          // 0x104
	uint8_t pad_0x108[4];
	int32_t thumbCap;          // 0x10C
	uint8_t pad_0x110[0x11C - 0x110];
	int32_t thumbPosition;     // 0x11C
	int32_t thumbSize;         // 0x120
	uint8_t pad_0x124[4];
	uint8_t layoutFlags;       // 0x128
	bool vertical;             // 0x129
	uint8_t hoverPart;         // 0x12A
	uint8_t pressedPart;       // 0x12B
};

// (each blit gets its two rectangles as temporaries; the destination is built first)

#pragma code_seg(".text$009D86D9")
bool cGZWinScrollbar2::GZPaint()
{
    if (layoutFlags & 2)
        UpdateLayout();
    if (!arrowSkin && !trackSkin && !thumbSkin)
    {
        cRZRect firstArrow, lastArrow, thumb, track;
        if (!vertical)
        {
            firstArrow.Set(0, 0, arrowSize, area.Height());
            // the binary subtracts here in another order than in the two places with arrowSize (track below, target of the
            // second arrow), so another value is subtracted: the width of the first arrow
            lastArrow.Set(area.Width() - firstArrow.Width(), 0, area.Width(), area.Height());
            track.Set(arrowSize, 0, area.Width() - arrowSize, area.Height());
            thumb.Set(arrowSize + thumbPosition, 0, thumbSize + arrowSize + thumbPosition, area.Height());
        }
        else
        {
            lastArrow.Set(0, 0, area.Width(), arrowSize);
            firstArrow.Set(0, area.Height() - arrowSize, area.Width(), area.Height());
            track.Set(0, arrowSize, area.Width(), area.Height() - arrowSize);
            thumb.Set(0, arrowSize + thumbPosition, area.Width(), thumbSize + arrowSize + thumbPosition);
        }
        uint32_t color = 0xFFC8C8FF;
        if (!(flags & 2))
        {
            color = 0xFF808080;
            RZDrawBevelRect(member6C, &firstArrow, color, true, 1);
            RZDrawBevelRect(member6C, &lastArrow, color, true, 1);
        }
        else if (hoverPart == kPartFirstArrow)
        {
            RZDrawBevelRect(member6C, &firstArrow, color, true, 1);
            if (pressedPart == kPartFirstArrow)
                RZDrawBevelRect(member6C, &lastArrow, 0xFFB4B4FF, false, 1);
            else
                RZDrawBevelRect(member6C, &lastArrow, 0xFFDCDCFF, true, 1);
        }
        else if (hoverPart == kPartLastArrow)
        {
            RZDrawBevelRect(member6C, &lastArrow, color, true, 1);
            if (pressedPart == kPartLastArrow)
                RZDrawBevelRect(member6C, &firstArrow, 0xFFB4B4FF, false, 1);
            else
                RZDrawBevelRect(member6C, &firstArrow, 0xFFDCDCFF, true, 1);
        }
        else
        {
            RZDrawBevelRect(member6C, &firstArrow, color, true, 1);
            RZDrawBevelRect(member6C, &lastArrow, color, true, 1);
        }
        member6C->SetColor(0xFF646482);
        float points[6];
        points[0] = (float)(lastArrow.Width() / 2 + lastArrow.left);
        points[1] = (float)(lastArrow.top + lastArrow.Height() / 4);
        points[2] = (float)(lastArrow.left + lastArrow.Width() / 4);
        points[3] = (float)(lastArrow.bottom - lastArrow.Height() / 4);
        points[4] = (float)(lastArrow.right - lastArrow.Width() / 4);
        points[5] = (float)(lastArrow.bottom - lastArrow.Height() / 4);
        member6C->FillPolygon(6, points, 3);
        points[0] = (float)(firstArrow.Width() / 2 + firstArrow.left);
        points[1] = (float)(firstArrow.bottom - firstArrow.Height() / 4);
        points[2] = (float)(firstArrow.right - firstArrow.Width() / 4);
        points[3] = (float)(firstArrow.top + firstArrow.Height() / 4);
        points[4] = (float)(firstArrow.left + firstArrow.Width() / 4);
        points[5] = (float)(firstArrow.top + firstArrow.Height() / 4);
        member6C->FillPolygon(6, points, 3);
        member6C->SetColor(0xFF9696BE);
        member6C->FillRect(&track);
        if (!(flags & 2))
        {
            member6C->SetColor(0xFFBEBEBE);
            member6C->FillRect(&thumb);
        }
        else if (pressedPart == kPartThumb)
            RZDrawBevelRect(member6C, &thumb, 0xFFB4B4FF, false, 1);
        else if (hoverPart == kPartThumb)
            RZDrawBevelRect(member6C, &thumb, 0xFFDCDCFF, true, 1);
        else
            RZDrawBevelRect(member6C, &thumb, 0xFFC8C8FF, true, 1);
        return true;
    }
    else if (!vertical)
    {
        if (arrowSkin)
        {
            int32_t frame = arrowSkin->GetHeight() >> 2;
            cRZRect source(0, 0, arrowSize, frame);
            cRZRect target(source);
            int32_t first, last;
            if (!(flags & 2))
            {
                first = 0;
                last = 0;
            }
            else if (hoverPart == kPartFirstArrow)
            {
                last = frame;
                first = (pressedPart == kPartFirstArrow) ? frame * 3 : frame * 2;
            }
            else if (hoverPart == kPartLastArrow)
            {
                first = frame;
                last = (pressedPart == kPartLastArrow) ? frame * 3 : frame * 2;
            }
            else
            {
                first = frame;
                last = frame;
            }
            source.MoveTo(0, first);
            member6C->Blit(arrowSkin, &source, &target);
            source.MoveTo(arrowSize, last);
            target.MoveTo(area.Width() - arrowSize, 0);
            member6C->Blit(arrowSkin, &source, &target);
        }
        if (trackSkin)
        {
            int32_t width = trackSkin->GetWidth();
            int32_t height = trackSkin->GetHeight();
            member6C->Blit(trackSkin, &cRZRect(0, 0, trackCap, height), &cRZRect(arrowSize, 0, arrowSize + trackCap, height));
            member6C->Blit(trackSkin, &cRZRect(width - trackCap, 0, width, height), &cRZRect(area.Width() - arrowSize - trackCap, 0, area.Width() - arrowSize, height));
            member6C->Draw39(trackSkin, &cRZRect(trackCap, 0, width - trackCap, height), &cRZRect(arrowSize + trackCap, 0, area.Width() - arrowSize - trackCap, height), 0, 0);
        }
        if (thumbSkin)
        {
            int32_t width = thumbSkin->GetWidth();
            int32_t frame = thumbSkin->GetHeight() >> 2;
            int32_t offset;
            if (!(flags & 2))
                offset = 0;
            else if (pressedPart == kPartThumb)
                offset = frame * 3;
            else if (hoverPart == kPartThumb)
                offset = frame * 2;
            else
                offset = frame;
            member6C->Blit(thumbSkin, &cRZRect(0, offset, thumbCap, offset + frame), &cRZRect(arrowSize + thumbPosition, 0, arrowSize + thumbCap + thumbPosition, frame));
            member6C->Blit(thumbSkin, &cRZRect(width - thumbCap, offset, width, offset + frame), &cRZRect(arrowSize - thumbCap + thumbPosition + thumbSize, 0, arrowSize + thumbPosition + thumbSize, frame));
            member6C->Draw39(thumbSkin, &cRZRect(thumbCap, offset, width - thumbCap, offset + frame), &cRZRect(arrowSize + thumbCap + thumbPosition, 0, arrowSize - thumbCap + thumbPosition + thumbSize, frame), 0, 0);
        }
        return true;
    }
    else
    {
        if (arrowSkin)
        {
            int32_t frame = arrowSkin->GetWidth() >> 2;
            cRZRect source(0, 0, frame, arrowSize);
            cRZRect target(source);
            int32_t first, last;
            if (!(flags & 2))
            {
                first = 0;
                last = 0;
            }
            else if (hoverPart == kPartFirstArrow)
            {
                last = frame;
                first = (pressedPart == kPartFirstArrow) ? frame * 3 : frame * 2;
            }
            else if (hoverPart == kPartLastArrow)
            {
                first = frame;
                last = (pressedPart == kPartLastArrow) ? frame * 3 : frame * 2;
            }
            else
            {
                first = frame;
                last = frame;
            }
            source.MoveTo(first, 0);
            member6C->Blit(arrowSkin, &source, &target);
            source.MoveTo(last, arrowSize);
            target.MoveTo(0, area.Height() - arrowSize);
            member6C->Blit(arrowSkin, &source, &target);
        }
        if (trackSkin)
        {
            int32_t width = trackSkin->GetWidth();
            int32_t height = trackSkin->GetHeight();
            member6C->Blit(trackSkin, &cRZRect(0, 0, width, trackCap), &cRZRect(0, arrowSize, width, arrowSize + trackCap));
            member6C->Blit(trackSkin, &cRZRect(0, height - trackCap, width, height), &cRZRect(0, area.Height() - arrowSize - trackCap, width, area.Height() - arrowSize));
            member6C->Draw39(trackSkin, &cRZRect(0, trackCap, width, height - trackCap), &cRZRect(0, arrowSize + trackCap, width, area.Height() - arrowSize - trackCap), 0, 0);
        }
        if (thumbSkin)
        {
            int32_t frame = thumbSkin->GetWidth() >> 2;
            int32_t height = thumbSkin->GetHeight();
            int32_t offset;
            if (!(flags & 2))
                offset = 0;
            else if (pressedPart == kPartThumb)
                offset = frame * 3;
            else if (hoverPart == kPartThumb)
                offset = frame * 2;
            else
                offset = frame;
            member6C->Blit(thumbSkin, &cRZRect(offset, 0, offset + frame, thumbCap), &cRZRect(0, arrowSize + thumbPosition, frame, arrowSize + thumbCap + thumbPosition));
            member6C->Blit(thumbSkin, &cRZRect(offset, height - thumbCap, offset + frame, height), &cRZRect(0, arrowSize - thumbCap + thumbPosition + thumbSize, frame, arrowSize + thumbPosition + thumbSize));
            member6C->Draw39(thumbSkin, &cRZRect(offset, thumbCap, offset + frame, height - thumbCap), &cRZRect(0, arrowSize + thumbCap + thumbPosition, frame, arrowSize - thumbCap + thumbPosition + thumbSize), 0, 0);
        }
        return true;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

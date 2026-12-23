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
#include "models/GZWinCore.h"

template <int N> struct Slot {};
template <int N> struct FillTo : FillTo<N - 1> { virtual void vfn(Slot<N>) = 0; };
template <> struct FillTo<0> {};

// (slot 44 of the drawing context: a filled polygon of floatCount / 2 points)
struct cPolygonDraw : FillTo<44>
{
	virtual void FillPolygon(int32_t floatCount, const float *points, int32_t pointCount) = 0;   // 0xB0
};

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

#pragma code_seg(".text$009D86D9")
bool cGZWinScrollbar2::GZPaint()
{
	if (layoutFlags & 2)
		UpdateLayout();
	cRZRect firstArrow, lastArrow;
	if (!arrowSkin && !trackSkin && !thumbSkin)
	{
		cRZRect thumb, track;
		if (!vertical)
		{
			firstArrow.Set(0, 0, arrowSize, area.Height());
			lastArrow.Set(area.Width() - arrowSize, 0, area.Width(), area.Height());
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
		int32_t lastWidth = lastArrow.right - lastArrow.left;
		points[0] = (float)(lastWidth / 2 + lastArrow.left);
		int32_t insetY = (lastArrow.bottom - lastArrow.top) / 4;
		points[1] = (float)(lastArrow.top + insetY);
		int32_t insetX = lastWidth / 4;
		points[2] = (float)(lastArrow.left + insetX);
		points[3] = (float)(lastArrow.bottom - insetY);
		points[4] = (float)(lastArrow.right - insetX);
		points[5] = points[3];
		reinterpret_cast<cPolygonDraw *>(member6C)->FillPolygon(6, points, 3);
		int32_t firstWidth = firstArrow.right - firstArrow.left;
		points[0] = (float)(firstWidth / 2 + firstArrow.left);
		insetY = (firstArrow.bottom - firstArrow.top) / 4;
		points[1] = (float)(firstArrow.bottom - insetY);
		insetX = firstWidth / 4;
		points[2] = (float)(firstArrow.right - insetX);
		points[3] = (float)(firstArrow.top + insetY);
		points[4] = (float)(insetX + firstArrow.left);
		points[5] = points[3];
		reinterpret_cast<cPolygonDraw *>(member6C)->FillPolygon(6, points, 3);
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
	}
	else if (!vertical)
	{
		if (arrowSkin)
		{
			cRZRect source, target;
			int32_t frame = arrowSkin->GetHeight() >> 2;
			source.Set(0, 0, arrowSize, frame);
			target = source;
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
			source.Unknown776F50(0, first);
			member6C->Blit(arrowSkin, &source, &target);
			int32_t size = arrowSize;
			source.Unknown776F50(size, last);
			target.Unknown776F50(area.Width() - size, 0);
			member6C->Blit(arrowSkin, &source, &target);
		}
		if (trackSkin)
		{
			cRZRect source, target;
			int32_t width = trackSkin->GetWidth();
			int32_t height = trackSkin->GetHeight();
			target.Set(arrowSize, 0, arrowSize + trackCap, height);
			source.Set(0, 0, trackCap, height);
			member6C->Blit(trackSkin, &source, &target);
			target.Set(area.Width() - arrowSize - trackCap, 0, area.Width() - arrowSize, height);
			source.Set(width - trackCap, 0, width, height);
			member6C->Blit(trackSkin, &source, &target);
			target.Set(arrowSize + trackCap, 0, area.Width() - arrowSize - trackCap, height);
			source.Set(trackCap, 0, width - trackCap, height);
			member6C->Draw39(trackSkin, &source, &target, 0, 0);
		}
		if (thumbSkin)
		{
			cRZRect source, target;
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
			target.Set(arrowSize + thumbPosition, 0, arrowSize + thumbCap + thumbPosition, frame);
			source.Set(0, offset, thumbCap, offset + frame);
			member6C->Blit(thumbSkin, &source, &target);
			target.Set(arrowSize - thumbCap + thumbPosition + thumbSize, 0, arrowSize + thumbPosition + thumbSize, frame);
			source.Set(width - thumbCap, offset, width, offset + frame);
			member6C->Blit(thumbSkin, &source, &target);
			target.Set(arrowSize + thumbCap + thumbPosition, 0, arrowSize - thumbCap + thumbPosition + thumbSize, frame);
			source.Set(thumbCap, offset, width - thumbCap, offset + frame);
			member6C->Draw39(thumbSkin, &source, &target, 0, 0);
		}
	}
	else
	{
		if (arrowSkin)
		{
			cRZRect source, target;
			int32_t frame = arrowSkin->GetWidth() >> 2;
			source.Set(0, 0, frame, arrowSize);
			target = source;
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
			source.Unknown776F50(first, 0);
			member6C->Blit(arrowSkin, &source, &target);
			int32_t size = arrowSize;
			source.Unknown776F50(last, size);
			target.Unknown776F50(0, area.Height() - size);
			member6C->Blit(arrowSkin, &source, &target);
		}
		if (trackSkin)
		{
			cRZRect source, target;
			int32_t width = trackSkin->GetWidth();
			int32_t height = trackSkin->GetHeight();
			target.Set(0, arrowSize, width, arrowSize + trackCap);
			source.Set(0, 0, width, trackCap);
			member6C->Blit(trackSkin, &source, &target);
			target.Set(0, area.Height() - arrowSize - trackCap, width, area.Height() - arrowSize);
			source.Set(0, height - trackCap, width, height);
			member6C->Blit(trackSkin, &source, &target);
			target.Set(0, arrowSize + trackCap, width, area.Height() - arrowSize - trackCap);
			source.Set(0, trackCap, width, height - trackCap);
			member6C->Draw39(trackSkin, &source, &target, 0, 0);
		}
		if (thumbSkin)
		{
			cRZRect source, target;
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
			target.Set(0, arrowSize + thumbPosition, frame, arrowSize + thumbCap + thumbPosition);
			source.Set(offset, 0, offset + frame, thumbCap);
			member6C->Blit(thumbSkin, &source, &target);
			target.Set(0, arrowSize - thumbCap + thumbPosition + thumbSize, frame, arrowSize + thumbPosition + thumbSize);
			source.Set(offset, height - thumbCap, offset + frame, height);
			member6C->Blit(thumbSkin, &source, &target);
			target.Set(0, arrowSize + thumbCap + thumbPosition, frame, thumbSize - thumbCap + arrowSize + thumbPosition);
			source.Set(offset, thumbCap, offset + frame, height - thumbCap);
			member6C->Draw39(thumbSkin, &source, &target, 0, 0);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: drew both arrows grey when the bar is enabled but no arrow is highlighted; the binary greys them only when it is disabled
// improves: 009D86D9

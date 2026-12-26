// cSC4DispatchVehicleView: window enumeration callback that collects the rectangles of windows covering
// part of the view, so that the vehicle view is not drawn over them (names inferred).
#include <list>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(const cRZRect &o) : left(o.left), top(o.top), right(o.right), bottom(o.bottom) {}
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)() = 0;
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
class cIGZWin : public cIGZUnknown
{
public:
	V16 V16 V8 V4 V2 V1
	virtual const cRZRect *GetAreaAbsolute() = 0;                          // +0xc8
	V16 V4
	virtual bool IsVisible() = 0;                                  // +0x11c
	V16 V16 V8 V1
	virtual bool GetParam(uint32_t interfaceId, void **window) = 0;   // +0x1c4
};

struct cCoverRect
{
	cRZRect area;
	unsigned char alpha;
	// codegen-only: written out as an assignment; the implicit copy constructor calls the one of cRZRect, and then
	// the list copy at 0x0046C250 differs (0.393), while without the cRZRect one this function differs (0.141)
	cCoverRect() {}
	cCoverRect(const cCoverRect &o) { *this = o; }
};
class cCoverRectList
{
public:
	void Add(const cCoverRect &cover);
private:
	std::list<cCoverRect> covers;
};
#pragma code_seg(".text$0046C250")
void cCoverRectList::Add(const cCoverRect &cover)
{
	covers.push_back(cover);
}
#pragma code_seg()

class cSC4DispatchVehicleView
{
public:
	static bool __cdecl CollectCoveringWindow(cIGZWin *parent, uint32_t id, cIGZWin *window, cSC4DispatchVehicleView *view);
private:
	char pad_0x00[0x9c];
	cCoverRectList coverRects;   // +0x9c
};

#pragma code_seg(".text$0046C3C0")
bool __cdecl cSC4DispatchVehicleView::CollectCoveringWindow(cIGZWin *parent, uint32_t id, cIGZWin *window, cSC4DispatchVehicleView *view)
{
	cRZAutoRefCount<cIGZUnknown> child;
	if (window && window->IsVisible())
	{
		// the original copies the rectangle through a second set of registers, so it is read into a local first
		cRZRect area = *window->GetAreaAbsolute();
		cCoverRect cover;
		cover.area = area;
		cover.alpha = 0xff;
		cRZRect parentArea = *parent->GetAreaAbsolute();
		if ((cover.area.Width() < parentArea.Width() || cover.area.Height() < parentArea.Height())
			&& id != 0xaa32bce6 && id != 0xea8cad14 && id != 0x4c30e4fa)
		{
			if (!window->GetParam(0xe6e998fe, child.AsPPVoid()))
				view->coverRects.Add(cover);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4DispatchVehicleView/GM1326_0046C250_MU.cpp
// merge-vas: 0046C3C0

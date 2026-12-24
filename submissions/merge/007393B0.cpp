#include <vector>

struct cRZRect
{
	int left, top, right, bottom;
	bool operator!=(const cRZRect &o) const { return left != o.left || top != o.top || right != o.right || bottom != o.bottom; }
	bool Intersect(const cRZRect &a, const cRZRect &b);
};
// 0x0048ED90, body of the integrated source (GM168_0048ED90_M.cpp); visible, so that cl knows that the rect does not escape
#pragma code_seg(".text$0048ED90")
bool cRZRect::Intersect(const cRZRect &a, const cRZRect &b)
{
	if (a.right < b.left || a.left > b.right || a.bottom < b.top || a.top > b.bottom)
	{
		bottom = 0;
		top = 0;
		right = 0;
		left = 0;
		return false;
	}
	left = a.left > b.left ? a.left : b.left;
	top = a.top > b.top ? a.top : b.top;
	right = a.right < b.right ? a.right : b.right;
	bottom = a.bottom < b.bottom ? a.bottom : b.bottom;
	return true;
}
#pragma code_seg()

struct tOverlay                                      // 0xB4 bytes
{
	char pad_0x00[0xc];
	cRZRect cells;                                   // +0x0c
	char pad_0x1c[0xb4 - 0x1c];
};

class cSTEOverlayManager
{
public:
	void UpdateStaticOverlayRect(int index, const cRZRect &cells);
	void AddOverlayToCells(int index, const cRZRect &cells);        // 0x00738230
	void RemoveOverlayFromCells(int index, const cRZRect &cells);   // 0x007382E0
	void RedisplayStaticOverlay(int index);          // 0x00737D40

	char pad_0x00[0x78];
	cRZRect cellBounds;                              // +0x78
	char pad_0x88[0x10];
	std::vector<tOverlay> overlays;                  // +0x98
};

#pragma code_seg(".text$007393B0")
void cSTEOverlayManager::UpdateStaticOverlayRect(int index, const cRZRect &cells)
{
	tOverlay &overlay = overlays[index];
	cRZRect clipped;
	clipped.Intersect(cells, cellBounds);
	if (clipped != overlay.cells)
	{
		RemoveOverlayFromCells(index, overlay.cells);
		RedisplayStaticOverlay(index);
		overlay.cells = clipped;
		AddOverlayToCells(index, overlay.cells);
	}
	RedisplayStaticOverlay(index);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cRZRandom/GM168_0048ED90_M.cpp
// merge-vas: 007393B0

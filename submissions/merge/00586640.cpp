// cSC4EffectMaps (vtable 0x00A9F008, slot 11): clears a cell rectangle of one map and marks the maps as changed
#include <vector>
struct cCellRect
{
	int left, top, right, bottom;
	bool Intersect(const cCellRect &a, const cCellRect &b);        // 0x48ED90
};
class cSC4EffectMaps
{
public:
	void ClearRect(unsigned int map, const cCellRect &rect);
	int pad_0x00[5];
	std::vector<std::vector<unsigned int> > mMaps;             // +0x14
	int pad_0x20[2];
	int mWidth;                                                // +0x28
	int pad_0x2c[3];
	cCellRect mBounds;                                           // +0x38
	bool mDirty;                                               // +0x48
};
#pragma code_seg(".text$0048ED90")
// Body from the integrated source (GM168_0048ED90_M.cpp); visible, so that the fields of the rectangle stay known.
bool cCellRect::Intersect(const cCellRect &a, const cCellRect &b)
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
#pragma code_seg(".text$00586640")
void cSC4EffectMaps::ClearRect(unsigned int map, const cCellRect &rect)
{
	cCellRect area = rect;
	map--;
	if (map < mMaps.size())
	{
		if (area.Intersect(area, mBounds))
		{
			for (int y = area.top; y <= area.bottom; ++y)
				for (int x = area.left; x <= area.right; ++x)
					mMaps[map][y * mWidth + x] = 0;
		}
		mDirty = true;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cRZRandom/GM168_0048ED90_M.cpp
// merge-vas: 00586640

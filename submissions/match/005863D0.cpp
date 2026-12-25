// flags:
// cSC4EffectMaps (vtable 0x00A9F008, slot 9): spreads an amount over a cell rectangle of one map, a part for every step of a growing border
#include <vector>
struct cCellRect
{
	int left, top, right, bottom;
	bool Intersect(const cCellRect &a, const cCellRect &b);        // 0x48ED90
};
class cSC4EffectMaps
{
public:
	void AddRect(unsigned int map, const cCellRect &rect, float amount, unsigned int border);
	int pad_0x00[5];
	std::vector<std::vector<float> > mMaps;                    // +0x14
	int pad_0x20[2];
	int mWidth;                                                // +0x28
	int pad_0x2c[3];
	cCellRect mBounds;                                           // +0x38
	bool mDirty;                                               // +0x48
};
// codegen-only: body from the integrated source (GM168_0048ED90_M.cpp); visible, so that the fields of the rectangle stay known.
// It has to be an inline function: with the plain definition cl keeps the float parameters on the x87 stack over the call.
inline bool cCellRect::Intersect(const cCellRect &a, const cCellRect &b)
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
#pragma code_seg(".text$005863D0")
void cSC4EffectMaps::AddRect(unsigned int map, const cCellRect &rect, float amount, unsigned int border)
{
	cCellRect area = rect;
	map--;
	if (map < mMaps.size())
	{
		amount /= border + 1;
		for (unsigned int i = 0; i <= border; ++i)
		{
			if (area.Intersect(area, mBounds))
			{
				for (int y = area.top; y <= area.bottom; ++y)
					for (int x = area.left; x <= area.right; ++x)
						mMaps[map][y * mWidth + x] += amount;
			}
			area.left--;
			area.top--;
			area.right++;
			area.bottom++;
		}
		mDirty = true;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

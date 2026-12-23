#include <vector>
#include "gzcom.h"

struct cRect
{
	cRect() {}
	cRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	cRect(const cRect &other) : left(other.left), top(other.top), right(other.right), bottom(other.bottom) {}
	void Set(int32_t l, int32_t t, int32_t r, int32_t b) { left = l; top = t; right = r; bottom = b; }
	bool Contains(int32_t x, int32_t z) const { return x >= left && z >= top && x <= right && z <= bottom; }

	// How far the cell is from the rectangle, counted along the two axes.
	int32_t DistanceTo(int32_t x, int32_t z) const
	{
		int32_t distanceX = x < left ? left - x : x > right ? x - right : 0;
		int32_t distanceZ = z < top ? top - z : z > bottom ? z - bottom : 0;
		return distanceZ + distanceX;
	}

	int32_t left, top, right, bottom;
};

struct cCell
{
	cCell(int16_t cellX, int16_t cellZ) : x(cellX), z(cellZ) {}
	cCell(const cCell &other) : x(other.x), z(other.z) {}
	int16_t x, z;
};

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingCells(cRect *cells);   // +0x38
};

class cISC4OccupantMap : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Occupant *GetOccupant(int32_t x, int32_t z, int32_t layer);   // +0x18
};
extern cISC4OccupantMap *gOccupantMap;   // 0x00B43D08

class cPathNodeMap
{
public:
	uint8_t pad_0x0[0x4c];
	std::vector<std::vector<uint8_t> > modes;   // +0x4C, travel modes per cell, with a border of one cell
	uint8_t pad_0x58[0x1b0 - 0x58];
	uint32_t nodeCounts[4];                     // +0x1B0, per travel mode
};

class cSC4PathFinder
{
public:
	bool RecalculateNodeScores();
private:
	bool IsUsable(int32_t x, int32_t z) const
	{
		return (mTravelModes & mNodeMap->modes[x + 1][z + 1]) != 0;
	}

	uint8_t pad_0x0[0x0c];
	cPathNodeMap *mNodeMap;       // +0x0C
	uint8_t pad_0x10[0x18 - 0x10];
	cRect mSource;                // +0x18
	cRect mTarget;                // +0x28
	uint8_t pad_0x38[0x48 - 0x38];
	cRect mExcluded;              // +0x48
	uint8_t pad_0x58[0x84 - 0x58];
	uint8_t mTravelModes;         // +0x84
	uint8_t pad_0x85[0xb8 - 0x85];
	uint32_t mCityWidth;          // +0xB8
	uint32_t mCityHeight;         // +0xBC
};

#pragma code_seg(".text$006D7E50")
bool cSC4PathFinder::RecalculateNodeScores()
{
	bool hasNodes = false;
	for (int32_t mode = 0; mode < 4; mode++)
	{
		if ((mTravelModes & (1 << mode)) && mNodeMap->nodeCounts[mode] > 0)
		{
			hasNodes = true;
			break;
		}
	}
	if (!hasNodes)
		return false;

	// A source that lies outside the city on one side may only be left through that side.
	cRect limit(-1, -1, mCityWidth, mCityHeight);
	if (mSource.left < 0)
	{
		limit.left = 0;
		mExcluded.Set(-1, -1, -1, mCityHeight);
	}
	else if (mSource.right == mCityWidth)
	{
		limit.right = mCityWidth - 1;
		mExcluded.Set(mCityWidth, -1, mCityWidth, mCityHeight);
	}
	else if (mSource.top < 0)
	{
		limit.top = 0;
		mExcluded.Set(-1, -1, mCityWidth, -1);
	}
	else if (mSource.bottom == mCityHeight)
	{
		limit.bottom = mCityHeight - 1;
		mExcluded.Set(-1, mCityHeight, mCityWidth, mCityHeight);
	}

	// Grow the source one ring at a time until a ring has usable cells.
	std::vector<cCell> cells;
	cRect ring = mSource;
	bool growing[4] = { true, true, true, true };   // left, top, right, bottom
	do
	{
		if (ring.left > limit.left)
			ring.left--;
		else
			growing[0] = false;
		if (ring.right < limit.right)
			ring.right++;
		else
			growing[2] = false;
		if (ring.top > limit.top)
			ring.top--;
		else
			growing[1] = false;
		if (ring.bottom < limit.bottom)
			ring.bottom++;
		else
			growing[3] = false;
		if (!growing[0] && !growing[1] && !growing[2] && !growing[3])
			return false;

		if (growing[0])
		{
			for (int32_t z = ring.top; z <= ring.bottom; z++)
				if (IsUsable(ring.left, z) && !mExcluded.Contains(ring.left, z))
					cells.push_back(cCell(ring.left, z));
		}
		if (growing[2])
		{
			for (int32_t z = ring.top; z <= ring.bottom; z++)
				if (IsUsable(ring.right, z) && !mExcluded.Contains(ring.right, z))
					cells.push_back(cCell(ring.right, z));
		}
		if (growing[1])
		{
			for (int32_t x = ring.left; x <= ring.right; x++)
				if (IsUsable(x, ring.top) && !mExcluded.Contains(x, ring.top))
					cells.push_back(cCell(x, ring.top));
		}
		if (growing[3])
		{
			for (int32_t x = ring.left; x <= ring.right; x++)
				if (IsUsable(x, ring.bottom) && !mExcluded.Contains(x, ring.bottom))
					cells.push_back(cCell(x, ring.bottom));
		}
	}
	while (cells.empty());

	// Prefer cells inside the city.
	std::vector<cCell> candidates;
	std::vector<cCell>::iterator it;
	for (it = cells.begin(); it != cells.end(); ++it)
	{
		cCell cell = *it;
		if ((uint32_t)cell.x < mCityWidth && (uint32_t)cell.z < mCityHeight)
			candidates.push_back(cell);
	}
	if (candidates.empty())
		candidates.swap(cells);

	cCell best = candidates.front();
	int32_t bestDistance = mSource.DistanceTo(best.x, best.z);
	for (it = candidates.begin() + 1; it != candidates.end(); ++it)
	{
		cCell cell = *it;
		int32_t distance = mSource.DistanceTo(cell.x, cell.z);
		if (distance < bestDistance)
		{
			best = cell;
			bestDistance = distance;
		}
	}

	if ((uint32_t)best.x < mCityWidth && (uint32_t)best.z < mCityHeight)
	{
		cISC4Occupant *occupant = gOccupantMap->GetOccupant(best.x, best.z, 0);
		if (occupant)
			occupant->GetBoundingCells(&mTarget);
		else
			return false;
	}
	else
		mTarget.Set(best.x, best.z, best.x, best.z);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006D7E50

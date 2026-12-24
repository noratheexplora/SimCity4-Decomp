#include <vector>
#include <hash_set>
struct tCell
{
	int x, z;
	tCell(int newX, int newZ) : x(newX), z(newZ) {}
};
struct tCellRect
{
	int left, top, right, bottom;
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
	bool operator==(const tCellRect &other) const
	{
		return left == other.left && top == other.top && right == other.right && bottom == other.bottom;
	}
};
class cISC4Occupant;
struct tOccupantHash
{
	unsigned operator()(cISC4Occupant *occupant) const { return reinterpret_cast<unsigned>(occupant); }
};
typedef std::hash_set<cISC4Occupant *, tOccupantHash> tOccupantSet;
struct cSC4View
{
	char pad_0x00[0x3ec];
	float visibleArea[4];   // 0x3ec
};
extern cSC4View *DAT_00b43dd8;

// Class name from the integrated neighbour 0x446420; names of the other members inferred from their use.
class cSC4AnimationCoordinator
{
public:
	void GetVisibleRect(const float *area, tCellRect &rect);   // 0x445E80
	void GetChangedRectCells(std::vector<tCell> *cells, const tCellRect &a, const tCellRect &b);   // 0x4469B0
	void UpdateAnimatableOccupants(tOccupantSet *occupants, int x, int z);   // 0x446420
	void UpdateVisibleRect();

private:
	char pad_0x00[0x28];
	int zoom, minimumZoom;                             // 0x28, 0x2c
	tCellRect visibleRect;                             // 0x30
	std::vector<std::vector<tOccupantSet> > occupantCells;   // 0x40
	int cellCount;                                     // 0x4c
	int field_0x50;
	bool field_0x54;
};

// 0x445E80, body from the integrated source (not byte-verified here); visible, so that two edges of the rectangle can stay in registers
inline void cSC4AnimationCoordinator::GetVisibleRect(const float *area, tCellRect &rect)
{
	rect.left = (int)(area[0] * 0.00390625f);
	rect.top = (int)(area[1] * 0.00390625f);
	rect.right = (int)(area[2] * 0.00390625f);
	rect.bottom = (int)(area[3] * 0.00390625f);
	if (rect.left < 0)
		rect.left = 0;
	if (rect.top < 0)
		rect.top = 0;
	if (rect.right >= cellCount)
		rect.right = cellCount - 1;
	if (rect.bottom >= cellCount)
		rect.bottom = cellCount - 1;
}
#pragma code_seg(".text$004469B0")
// Collects the cells that lie in only one of the two rectangles.
void cSC4AnimationCoordinator::GetChangedRectCells(std::vector<tCell> *cells, const tCellRect &a, const tCellRect &b)
{
	for (int x = a.left; x <= a.right; ++x)
		for (int z = a.top; z <= a.bottom; ++z)
			if (!b.Contains(x, z))
				cells->push_back(tCell(x, z));
	for (int x = b.left; x <= b.right; ++x)
		for (int z = b.top; z <= b.bottom; ++z)
			if (!a.Contains(x, z))
				cells->push_back(tCell(x, z));
}
#pragma code_seg()
#pragma code_seg(".text$00446D20")
// Starts and stops the animations of the occupants in the cells that came into view or left it.
void cSC4AnimationCoordinator::UpdateVisibleRect()
{
	if (DAT_00b43dd8)
	{
		tCellRect rect;
		GetVisibleRect(DAT_00b43dd8->visibleArea, rect);
		if (!(rect == visibleRect))
		{
			if (field_0x50 && zoom >= minimumZoom)
			{
				std::vector<tCell> changed;
				GetChangedRectCells(&changed, rect, visibleRect);
				visibleRect = rect;
				for (int i = 0; i < (int)changed.size(); i++)
				{
					tOccupantSet &occupants = occupantCells[changed[i].x][changed[i].z];
					if (!occupants.empty())
						UpdateAnimatableOccupants(&occupants, changed[i].x, changed[i].z);
				}
			}
			else
				visibleRect = rect;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/std/SUB12161814_004469B0_MU.cpp
// merge-vas: 00446D20

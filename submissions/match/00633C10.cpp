#include <hash_set>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

// Four bytes, one per side of the cell. Low two bits of a side: 0 none, 1, 2 or 3 where the network leaves it.
struct tEdgeFlags
{
	uint32_t flags;
	void SetEdge(int side, uint8_t edge);           // 0x620FC0
	uint8_t GetEdge(int side) const { return (uint8_t)(flags >> (side * 8)) & 3; }
};

struct tNetworkCellInfo
{
	int x, z;
	char pad_0x08[0x18 - 0x8];
	tEdgeFlags edges[4];                            // +0x18, per network type
	char pad_0x28[0x53 - 0x28];
	bool locked;                                    // +0x53
	void UpdateShape();                             // 0x647830
};

extern int DAT_00aa89f8[];                          // cell step in x per side
extern int DAT_00aa8a08[];                          // cell step in z per side

class cSC4NetworkTool
{
public:
	bool FixEdgeConditions(tNetworkCellInfo *cell, int networkType, const std::hash_set<unsigned long> &cells, bool apply);

private:
	tNetworkCellInfo *GetCellInfo(uint32_t key);    // 0x633220
};

#pragma code_seg(".text$00633C10")
// Puts a turn code (bits 3 and up) on every side of the cell whose network bends there, and on the same side of
// the neighbour when that is one of the given cells. False when a locked cell would have to change.
bool cSC4NetworkTool::FixEdgeConditions(tNetworkCellInfo *cell, int networkType, const std::hash_set<unsigned long> &cells, bool apply)
{
	tEdgeFlags &edges = cell->edges[networkType];
	for (int i = 0; i < 4; ++i)
	{
		int opposite = (i - 2) & 3;
		tEdgeFlags current = edges;
		uint8_t edge = current.GetEdge(i);
		if (!edge)
			continue;
		int turn;
		if (edge & 1)
		{
			uint8_t oppositeEdge = current.GetEdge(opposite);
			bool bends = oppositeEdge != 0;
			if (bends && ((oppositeEdge ^ edge) & 3) == 0 && (edge & 3) == 4 - (int)current.GetEdge((i - 1) & 3))
				bends = false;
			uint8_t sideEdge = current.GetEdge((edge == 1) ? (i - 3) & 3 : (i - 1) & 3);
			bool sideContinues = sideEdge == 2 || sideEdge + edge == 4;
			if (!bends)
				continue;
			turn = sideContinues ? 2 : 1;
		}
		else
		{
			if ((edge & 3) != 2)
				continue;
			turn = 0;
			if (current.GetEdge(opposite))
				turn = 1;
			if (current.GetEdge((i - 1) & 3) == 1)
				turn |= 2;
			if (current.GetEdge((i - 3) & 3) == 3)
				turn |= 4;
			if (turn == 1 || turn == 0)
				continue;
		}
		uint32_t key = ((DAT_00aa8a08[i] + cell->z) << 16) + DAT_00aa89f8[i] + cell->x;
		uint8_t condition = (uint8_t)(turn << 3) | edge;
		if (apply)
		{
			if (cell->locked)
				return false;
			edges.SetEdge(i, condition);
			cell->UpdateShape();
		}
		if (cells.find(key) != cells.end())
		{
			tNetworkCellInfo *neighbor = GetCellInfo(key);
			if (neighbor)
			{
				neighbor->edges[networkType].SetEdge(opposite, condition);
				neighbor->UpdateShape();
			}
		}
		else
		{
			tNetworkCellInfo *neighbor = GetCellInfo(key);
			if (neighbor && neighbor->locked)
				return false;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

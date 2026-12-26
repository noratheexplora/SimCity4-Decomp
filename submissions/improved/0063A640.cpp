//@@block 0063A640
#include <vector>
#include <hash_set>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cPoint { int x, z; };
// a cell and the side it was reached from (-1: none)
struct tCellSide
{
	int x, z, side;
	tCellSide(const cPoint &cell, int cellSide) : x(cell.x), z(cell.z), side(cellSide) {}
};
// the cells of one row: indices into the cell list
struct cSegment { uint32_t first, last; int field_0x08; };

#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define SLOTS16(a) SLOTS4(a##0) SLOTS4(a##1) SLOTS4(a##2) SLOTS4(a##3)
class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4Occupant : public cIGZUnknown
{
public:
	SLOTS4(vfn_a) virtual void vfn_0x1C();
	virtual bool HasNetworkFlag(uint32_t flag);   // +0x20
};
class cISC4NetworkOccupant : public cIGZUnknown
{
public:
	SLOTS16(vfn_a) SLOTS16(vfn_b) SLOTS16(vfn_c) SLOTS4(vfn_d) SLOTS4(vfn_e)
	virtual void GetCell(uint32_t &x, uint32_t &z);   // +0xec
};
class cSC4NetworkOccupantWithPreBuiltModel : public cIGZUnknown
{
public:
	cISC4NetworkOccupant *GetOtherEnd();   // 0x00647570, returns the member at +0x1d0
};

struct tOneWayDirections
{
	uint8_t bits;
	tOneWayDirections(uint8_t directions) : bits(directions) {}
	tOneWayDirections() : bits(0) {}
	uint8_t Get(int side) const { return (bits >> (side * 2)) & 3; }
	void Set(int side, uint8_t value) { int shift = side * 2; bits = (bits & ~(3 << shift)) + (value << shift); }
};
struct tEdgeFlags
{
	uint32_t flags;
	tEdgeFlags() : flags(0) {}
	int CountSides() const { return ((((flags & 0x7070707) + 0x7070707) & 0x8080808) * 0x1010101) >> 27; }
	uint8_t GetEdge(int side) const { return (uint8_t)(flags >> (side * 8)); }
};
struct tCellInfo
{
	cPoint position;
	uint32_t networkFlags;      // +0x08
	cISC4Occupant *occupant;    // +0x0c
	bool visited;               // +0x10
	char pad_0x11[7];
	tEdgeFlags edgeFlags[13];     // +0x18
	int field_0x4c;
	tOneWayDirections oneWaySides;      // +0x50
	char pad_0x51;
	bool field_0x52;
	char pad_0x53[4];
	bool changed;               // +0x57

};
class cSC4NetworkWorldCache
{
public:
	tCellInfo *GetCell(uint32_t cellKey);   // 0x00647A20
	char pad_0x00[0x38];
};
extern const int kSideX_00AA8B74[4];   // -1, 0, 1, 0
extern const int kSideZ_00AA8B84[4];

class cSC4NetworkTool
{
public:
	tCellInfo *GetCell(uint32_t cellKey);   // 0x00633220
	void ResolveOneWayConflicts(int networkType);

	char pad_0x000[0x1c];
	cSC4NetworkWorldCache mWorldCache;           // +0x01c
	std::vector<cSegment> mSegments;             // +0x054
	std::vector<cPoint> mCells;                  // +0x060
	char pad_0x06c[4];
	int mRowCount;                               // +0x070
	char pad_0x074[0x10];
	std::hash_set<unsigned long> mChangedCells;  // +0x084
	char pad_0x098[0x240 - 0x98];
	uint32_t mCityWidth;                         // +0x240
	uint32_t mCityHeight;                        // +0x244
};

#pragma code_seg(".text$0063A640")
void cSC4NetworkTool::ResolveOneWayConflicts(int networkType)
{
	std::vector<tCellSide> current;
	std::vector<tCellSide> next;
	// the first and the last row
	for (int row = 0;; row = mRowCount - 1)
	{
		for (uint32_t i = mSegments[row].first; i <= mSegments[row].last; ++i)
			current.push_back(tCellSide(mCells[i], -1));
		if (row == mRowCount - 1)
			break;
	}

	while (!current.empty())
	{
		for (std::vector<tCellSide>::iterator it = current.begin(); it != current.end(); ++it)
		{
			tCellInfo *cell = mWorldCache.GetCell((it->z << 16) + it->x);
			cell->visited = true;
			if (!cell->changed)
			{
				cell->changed = true;
				mChangedCells.insert((it->z << 16) + it->x);
			}
			int sideCount = cell->edgeFlags[networkType].CountSides();
			if (sideCount >= 1 && sideCount <= 2)
			{
				// a long piece (bridge, tunnel) continues at its other end
				int jumpSide = -1;
				cPoint jump;
				if (cell->occupant && cell->occupant->HasNetworkFlag(0x80000))
				{
					cSC4NetworkOccupantWithPreBuiltModel *piece = 0;
					if (cell->occupant->QueryInterface(0x8a4bd52b, (void **)&piece))
					{
						// the original copies both results to a second pair of slots
						uint32_t x, z;
						piece->GetOtherEnd()->GetCell(x, z);
						jump.x = x;
						jump.z = z;
						if (jump.x < it->x)
							jumpSide = 0;
						else if (jump.z < it->z)
							jumpSide = 1;
						else if (jump.x > it->x)
							jumpSide = 2;
						else if (jump.z > it->z)
							jumpSide = 3;
					}
					if (piece)
						piece->Release();
				}

				int from = it->side;
				int to = -1;
				tCellInfo *target = 0;
				for (int side = 0; side < 4; ++side)
				{
					if (cell->oneWaySides.Get(side))
					{
						int x = kSideX_00AA8B74[side] + it->x;
						int z = kSideZ_00AA8B84[side] + it->z;
						if (side == jumpSide)
						{
							x = jump.x;
							z = jump.z;
						}
						if ((uint32_t)x < mCityWidth && (uint32_t)z < mCityHeight)
						{
							tCellInfo *neighbour = GetCell((z << 16) + x);
							if (neighbour && !neighbour->field_0x52)
							{
								if (neighbour->visited && (from < 0 || side == from))
									from = side;
								else
								{
									to = side;
									target = neighbour;
								}
							}
						}
					}
				}

				if (from >= 0 && to >= 0)
				{
					uint8_t direction = cell->oneWaySides.Get(from);
					uint8_t oldDirection = cell->oneWaySides.Get(to);
					if (to == (from ^ 1))
						direction ^= 3;
					if (oldDirection != direction)
					{
						cell->oneWaySides.Set(to, direction);
						if (target)
						{
							int opposite = (to - 2) & 3;
							tCellSide reached(target->position, opposite);
							target->oneWaySides.Set(opposite, direction);
							next.push_back(reached);
						}
					}
				}
			}
		}
		current.swap(next);
		next.clear();
	}

	std::hash_set<unsigned long> pending(mChangedCells);
	std::hash_set<unsigned long> found;
	while (!pending.empty())
	{
		for (std::hash_set<unsigned long>::iterator it = pending.begin(); it != pending.end(); ++it)
		{
			const unsigned long &key = *it;   // its address stays on the stack for the whole body
			tCellInfo *cell = GetCell(key);
			int directions[4] = { 0 };
			for (int i = 0; i < 4; ++i)
			{
				int side = ((cell->edgeFlags[networkType].flags >> (i * 8)) + i) & 3;
				int direction = cell->oneWaySides.Get(i);
				if (direction)
				{
					int &previous = directions[side];
					if (!((side ^ i) & 2))
						direction ^= 3;
					if (previous && previous != direction)
					{
						cell->oneWaySides.Set(side, 0);
						uint32_t x = (key & 0xffff) + kSideX_00AA8B74[side];
						uint32_t z = (key >> 16) + kSideZ_00AA8B84[side];
						if (x < mCityWidth && z < mCityHeight)
						{
							tCellInfo *neighbour = GetCell((z << 16) + x);
							if (neighbour)
							{
								int opposite = (side - 2) & 3;
								neighbour->oneWaySides.Set(opposite, 0);
								if (!neighbour->changed)
								{
									neighbour->changed = true;
									found.insert(key);
								}
							}
						}
					}
					previous = direction;
				}
			}
		}
		mChangedCells.insert(found.begin(), found.end());
		pending.swap(found);
		found.clear();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0063A640

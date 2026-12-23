#include <set>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

void operator delete(void *memory);     // 0x5E5620
void operator delete[](void *memory);   // 0x5E5620

struct tCell
{
	int32_t x, z;
	tCell() {}
	tCell(int32_t cellX, int32_t cellZ) : x(cellX), z(cellZ) {}
	tCell(const tCell &other) : x(other.x), z(other.z) {}
};

// a run of cells of the dragged network: indices of the first and last cell
struct tCellRun
{
	uint32_t first, last;
	int32_t type;
};
struct tPathTile
{
	tCell cell;
	char pad_0x08[12];
};
struct tCellInfo
{
	char pad_0x00[0x56];
	bool isFixed;   // 0x56: such a cell needs no demolition
};

// two-dimensional array with one allocation per row, vtable 0xA86364
class cCellGrid
{
public:
	~cCellGrid()
	{
		if (rows)
		{
			for (uint32_t row = 0; row < rowCount; ++row)
				delete[] rows[row];
			delete[] rows;
		}
	}
	virtual void vfn_0x00();

private:
	uint32_t rowCount;     // +0x04
	uint32_t columnCount;
	uint32_t field_0x0c;
	char **rows;           // +0x10
};
struct cDemolitionRegion
{
	int32_t bounds[4];
	cCellGrid cells;       // 0x10
};

typedef std::set<cRZAutoRefCount<cIGZUnknown> > tOccupantSet;
void UpdateHighlights(tOccupantSet *previous, tOccupantSet *current);   // 0x61F5D0
bool ComputeDemolition(std::vector<tCell> *cells, cDemolitionRegion **region, void *costs, tOccupantSet *occupants, int32_t networkType);   // 0x61F7C0

class cSC4NetworkTool
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void ClearDemolition();     // 0x44

	int32_t UpdateDemolition(int32_t count);

private:
	tCellInfo *GetCellInfo(uint32_t key);   // 0x633220

	char pad_0x04[0x50];
	std::vector<tCellRun> runs;             // 0x54
	std::vector<tCell> cells;               // 0x60
	char pad_0x6c[0xc];
	int32_t runCount;                       // 0x78
	char pad_0x7c[0x74];
	std::vector<tPathTile> path;            // 0xf0
	char pad_0xfc[0x114];
	cDemolitionRegion *demolitionRegion;    // 0x210
	tOccupantSet demolishedOccupants;       // 0x214
	char demolitionCosts[0x144];            // 0x220
	int32_t networkType;                    // 0x364
};

#pragma code_seg(".text$006299A0")
// Collects the cells of the dragged network that still need demolition and works out what would be torn down there.
int32_t cSC4NetworkTool::UpdateDemolition(int32_t count)
{
	if (runCount == 0)
	{
		ClearDemolition();
		return 0;
	}
	std::vector<tCell> demolitionCells;
	for (int32_t i = 0; i < runCount; i++)
	{
		if (runs[i].type != 3)
		{
			for (uint32_t j = runs[i].first; j <= runs[i].last; j++)
			{
				tCell cell(cells[j].x, cells[j].z);
				tCellInfo *info = GetCellInfo((cell.z << 16) + cell.x);
				if (!info || !info->isFixed)
					demolitionCells.push_back(cell);
			}
		}
	}
	for (std::vector<tPathTile>::iterator it = path.begin(), last = path.end(); it != last; ++it)
	{
		tCellInfo *info = GetCellInfo((it->cell.z << 16) + it->cell.x);
		if (!info || !info->isFixed)
			demolitionCells.push_back(tCell(it->cell.x, it->cell.z));
	}
	delete demolitionRegion;
	demolitionRegion = 0;
	tOccupantSet occupants;
	bool affordable = ComputeDemolition(&demolitionCells, &demolitionRegion, demolitionCosts, &occupants, networkType);
	UpdateHighlights(&demolishedOccupants, &occupants);
	demolishedOccupants.swap(occupants);
	return affordable ? count : count - 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006299A0

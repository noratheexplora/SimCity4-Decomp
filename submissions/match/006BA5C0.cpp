//@@block 006BA5C0
// Marks the four landfill cells that touch the corner (x, z) as not valid. Class layout as in 006BBEF0.
#include <vector>

struct tCellRect
{
	int left, top, right, bottom;
};
class cRZCellMapBool
{
public:
	virtual ~cRZCellMapBool();
	unsigned int mWidth, mHeight, mWordsPerColumn;
	unsigned int **mData;
};
class cSC4CellRegion
{
public:
	tCellRect mBounds;
	cRZCellMapBool mCells;
};
class cLandfillCell   // the class name is inferred, as in 006BBEF0
{
public:
	virtual ~cLandfillCell() {}
	int x, z;
	bool field_0x0c, field_0x0d;
	int field_0x10, field_0x14, field_0x18;
	int field_0x1c;
};
class cSC4LandfillZone
{
public:
	virtual void vfn_0x00();
	void InvalidateSurroundingHeaps(int x, int z);
	bool IsHeapValid(int x, int z) const   // the method name is inferred
	{
		return x >= 0 && x < width && z >= 0 && z < depth && cells[width * z + x].field_0x0c;
	}

	int refCount;
	bool field_0x08;
	cSC4CellRegion *region;             // +0x0c
	int cellCount;                      // +0x10
	int depth;                          // +0x14
	int width;                          // +0x18
	std::vector<cLandfillCell> cells;   // +0x1c
};

#pragma code_seg(".text$006BA5C0")
void cSC4LandfillZone::InvalidateSurroundingHeaps(int x, int z)
{
	int cellX = x - region->mBounds.left;
	int cellZ = z - region->mBounds.top;
	if (IsHeapValid(cellX, cellZ))
		cells[cellZ * width + cellX].field_0x0c = false;
	if (IsHeapValid(cellX, cellZ - 1))
		cells[(cellZ - 1) * width + cellX].field_0x0c = false;
	if (IsHeapValid(cellX - 1, cellZ))
		cells[cellZ * width + cellX - 1].field_0x0c = false;
	if (IsHeapValid(cellX - 1, cellZ - 1))
		cells[(cellZ - 1) * width + cellX - 1].field_0x0c = false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

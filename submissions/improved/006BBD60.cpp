#include <vector>
struct tCellRect
{
	int left, top, right, bottom;
};
class cRZCellMapBool
{
public:
	cRZCellMapBool(const cRZCellMapBool &other);
	virtual ~cRZCellMapBool();
	unsigned int mWidth, mHeight, mWordsPerColumn;
	unsigned int **mColumns;
};
class cSC4CellRegion
{
public:
	cSC4CellRegion(const cSC4CellRegion &other);   // 0x6BB570
	tCellRect mBounds;
	cRZCellMapBool mCells;
};
class cLandfillCell   // the class name is inferred
{
public:
	cLandfillCell() : field_0x0c(true), field_0x0d(false), field_0x10(0), field_0x14(0), field_0x18(0) {}
	cLandfillCell(const cLandfillCell &other)   // as in 0x6BBC10
	{
		x = other.x;
		z = other.z;
		field_0x0c = other.field_0x0c;
		field_0x0d = other.field_0x0d;
		field_0x10 = other.field_0x10;
		field_0x14 = other.field_0x14;
		field_0x18 = other.field_0x18;
		field_0x1c = other.field_0x1c;
	}
	virtual ~cLandfillCell() {}

	int x, z;
	bool field_0x0c, field_0x0d;
	int field_0x10, field_0x14, field_0x18;
	int field_0x1c;
};
class cSC4Landfill   // the class name is inferred; only zeroed members beyond +0x30
{
public:
	cSC4Landfill(const cSC4CellRegion &region);
	virtual bool QueryInterface(unsigned int iid, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual void vfn_0x0c();
	virtual ~cSC4Landfill();

	int refCount;
	bool field_0x08;
	cSC4CellRegion *region;   // +0x0c
	int cellCount;            // +0x10
	int depth;                // +0x14
	int width;                // +0x18
	std::vector<cLandfillCell> cells;   // +0x1c
	bool field_0x28, field_0x29;
	int field_0x2c;
	bool field_0x30;
	int field_0x34, field_0x38, field_0x3c, field_0x40, field_0x44, field_0x48, field_0x4c, field_0x50;
	int field_0x54, field_0x58, field_0x5c, field_0x60, field_0x64, field_0x68, field_0x6c;
};
#pragma code_seg(".text$006BBD60")
cSC4Landfill::cSC4Landfill(const cSC4CellRegion &area)
	: refCount(0), field_0x08(false), region(0), cellCount(0), depth(0), width(0),
	  field_0x28(false), field_0x29(false), field_0x2c(0), field_0x30(true),
	  field_0x34(0), field_0x38(0), field_0x3c(0), field_0x40(0), field_0x44(0), field_0x48(0), field_0x4c(0), field_0x50(0),
	  field_0x54(0), field_0x58(0), field_0x5c(0), field_0x60(0), field_0x64(0), field_0x68(0), field_0x6c(0)
{
	region = new cSC4CellRegion(area);
	width = region->mBounds.right - region->mBounds.left;
	depth = region->mBounds.bottom - region->mBounds.top;
	cellCount = width * depth;
	cells.clear();
	if (cellCount > 0)
	{
		cLandfillCell cell;
		for (int z = 0; z < depth; z++)
		{
			for (int x = 0; x < width; x++)
			{
				cell.field_0x1c = z;
				cell.x = x;
				cell.z = z;
				cells.push_back(cell);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006BBD60

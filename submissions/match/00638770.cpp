// Follows a list of straight pieces from the one after the start and finds the one whose mean corner height lies
// lowest under the start height, as long as nothing blocks the cells. All names are inferred.
#include <vector>
#include <stddef.h>
extern "C" double fabs(double);
extern "C" double tan(double);
#pragma intrinsic(fabs, tan)

struct cCellMap
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual float GetHeight(int vertex);          // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual bool IsBlocked(int x, int z);         // +0x88
};
struct sPiece
{
	unsigned int firstCell;   // index in the list of cells
	unsigned int lastCell;
	int isFixed;
};
struct sCell
{
	int x, z;
};
struct sDropSearch
{
	float startHeight;    // +0x00
	float bestHeight;     // +0x04
	int startPiece;       // +0x08
	int bestPiece;        // +0x0c
};
class cPathProfile
{
public:
	bool FindDrop(sDropSearch *search);

	char pad_0x00[0x44];
	cCellMap *map;                 // +0x44
	char pad_0x48[0xc];
	std::vector<sPiece> pieces;    // +0x54
	std::vector<sCell> cells;      // +0x60
	int pad_0x6c[2];
	int pieceLimit;                // +0x74
	int pieceCount;                // +0x78
	int direction;                 // +0x7c
	char pad_0x80[0x238 - 0x80];
	float cellSize;                // +0x238
	char pad_0x23c[0x248 - 0x23c];
	int width;                     // +0x248
	int pad_0x24c;
	int leftOffset[8];             // +0x250
	int rightOffset[8];            // +0x270
	char pad_0x290[0x2ac - 0x290];
	float slopeAngle;              // +0x2ac
	char pad_0x2b0[0x2fc - 0x2b0];
	const float *maxRise;          // +0x2fc
};
#define SC4_ASSERT(c) typedef char sc4_assert_[(c) ? 1 : -1]
SC4_ASSERT(offsetof(cPathProfile, maxRise) == 0x2fc);

#pragma code_seg(".text$00638770")
bool cPathProfile::FindDrop(sDropSearch *search)
{
	float height = search->startHeight;
	int side = (direction - 4) & 7;
	search->bestPiece = -1;
	float leastDrop = 3.4028235e+38f;
	for (int i = search->startPiece + 1; i < pieceCount - 1; i++)
	{
		if (pieces[i].isFixed != 0 || i >= pieceLimit)
			break;
		for (unsigned int j = pieces[i].firstCell; j <= pieces[i].lastCell; j++)
		{
			int x = cells[j].x;
			int z = cells[j].z;
			if (map->IsBlocked(x, z))
				goto searched;
		}
		const sCell &first = cells[pieces[i].firstCell];
		int firstVertex = first.z * width + first.x;
		int firstLeft = firstVertex + leftOffset[side];
		int firstRight = firstVertex + rightOffset[side];
		const sCell &last = cells[pieces[i].lastCell];
		int lastVertex = last.z * width + last.x;
		int lastLeft = lastVertex + leftOffset[side];
		int lastRight = lastVertex + rightOffset[side];
		float previousHeight = height;
		height = (map->GetHeight(lastRight) + map->GetHeight(firstLeft) + map->GetHeight(firstRight) + map->GetHeight(lastLeft)) * 0.25f;
		if (height < previousHeight)
		{
			float drop = (float)fabs(height - search->startHeight);
			if (drop < leastDrop)
			{
				leastDrop = drop;
				search->bestPiece = i;
				search->bestHeight = height;
			}
		}
		if (*maxRise + search->startHeight >= height)
			break;
	}
searched:
	if (search->bestPiece < 0)
		return false;
	if ((float)tan(slopeAngle) * cellSize * (search->bestPiece - search->startPiece) < leastDrop)
		return false;
	return search->bestPiece - search->startPiece > 2;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

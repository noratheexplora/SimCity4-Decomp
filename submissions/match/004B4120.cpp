#include <vector>
#include <list>

#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

struct CellRect { int left, top, right, bottom; };

class cISC4Occupant
{
public:
	V4(0) V4(1) virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetBoundingCityCells(CellRect *bounds);   // +0x2c
};
class cISC4NetworkOccupant
{
public:
	V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b)
	virtual cISC4Occupant *AsOccupant();                 // +0xc0
};

// pool page: 8 KB aligned, free list at +8, used count at +0xc
struct PoolPage { PoolPage *next, *prev; void *freeList; int usedCount; };
struct PagePool
{
	void FreePage(PoolPage *page);              // 0x0090D031
	void ReturnPage(PoolPage *page);            // 0x0090CFF9
};
extern PagePool gTileInfoPool;                  // 0x00B09588

// same members as in the integrated Clear() of this grid (004B3B40)
struct TileInfo
{
	cISC4NetworkOccupant *occupant;                    // +0x00
	std::vector<std::vector<int> > field_0x04;
	std::vector<int> field_0x10;
	std::list<int> field_0x1c;
	char pad_0x20[0x54 - 0x20];
	TileInfo *next;                             // +0x54

	void operator delete(void *p)
	{
		PoolPage *page = reinterpret_cast<PoolPage *>(reinterpret_cast<unsigned>(p) & 0xffffe000);
		*static_cast<void **>(p) = page->freeList;
		page->freeList = p;
		if (--page->usedCount == 0)
			gTileInfoPool.FreePage(page);
		else if (page->usedCount == 0x40000045)
			gTileInfoPool.ReturnPage(page);
	}
};

class cOccupantTileGrid
{
public:
	bool RemoveOccupant(cISC4NetworkOccupant *occupant);
private:
	void RemoveOccupantInfo(cISC4NetworkOccupant *occupant);           // 0x004B3620
	void RemoveOccupantReferences(cISC4NetworkOccupant *occupant);     // 0x004B3C80
	void ReleaseTileInfo(TileInfo *info);                       // 0x004AFB10
	void OnBoundsChanged(cISC4NetworkOccupant *occupant, CellRect *bounds);   // 0x004B34A0
	TileInfo **GetTile(int x, int z) { return &mTiles[(z << mWidthShift) + x]; }

	char pad_0x00[0x18];
	TileInfo **mTiles;                          // +0x18
	int mWidth, mHeight;
	unsigned char mWidthShift;                  // +0x24
};

#pragma code_seg(".text$004B4120")
bool cOccupantTileGrid::RemoveOccupant(cISC4NetworkOccupant *occupant)
{
	RemoveOccupantInfo(occupant);
	RemoveOccupantReferences(occupant);
	CellRect bounds;
	occupant->AsOccupant()->GetBoundingCityCells(&bounds);
	for (int x = bounds.left; x <= bounds.right; x++)
	{
		for (int z = bounds.top; z <= bounds.bottom; z++)
		{
			TileInfo **link = GetTile(x, z);
			if (link)
			{
				TileInfo *info = *link;
				while (info)
				{
					if (info->occupant == occupant)
					{
						*link = info->next;
						ReleaseTileInfo(info);
						delete info;
						info = *link;
					}
					else
					{
						link = &info->next;
						info = *link;
					}
				}
			}
		}
	}
	OnBoundsChanged(occupant, &bounds);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft called 004AFB10 (which releases the occupant and the list items) on the tile record after it was deleted; the original calls it before the delete

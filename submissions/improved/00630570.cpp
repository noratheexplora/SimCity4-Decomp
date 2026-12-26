// cSC4NetworkTool: looks for a bridge that starts at the given row of the dragged network
// (types from the rewrite of 0x62FED0; the names are inferred from the calls).
#include <algorithm>
#include <list>
#include <vector>
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

struct cPoint
{
	cPoint() {}
	cPoint(int newX, int newZ) : x(newX), z(newZ) {}
	int x, z;
};
struct cSegment { uint32_t first, last; int field_0x08; };       // the cells of one row
class cISC4Occupant;
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > tOccupantList;
class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual bool GetOccupants(tOccupantList &occupants, const cPoint &first, const cPoint &last, uint32_t networkFlags, int unknown);   // +0xa0
	virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void ReleaseOccupants(tOccupantList &occupants);   // +0xc0
};
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void GetCellCornerAltitudes(int x, int z, float *heights);   // +0x44
	virtual float GetMaxSurfaceLevel(int x, int z);                   // +0x48
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual bool CellHasWater(int x, int z);                 // +0x88
};

#pragma code_seg(".text$0062FDB0")
// True when no other network lies in the cells or next to them.
static bool IsAreaFree(cISC4OccupantManager *manager, uint32_t networkFlags, int firstX, int firstZ, int lastX, int lastZ)
{
	cPoint low, high;
	low.x = std::min(firstX, lastX) - 1;
	low.z = std::min(firstZ, lastZ) - 1;
	high.x = std::max(firstX, lastX) + 1;
	high.z = std::max(firstZ, lastZ) + 1;
	tOccupantList occupants;
	if (manager->GetOccupants(occupants, low, high, networkFlags, -1))
	{
		bool found = !occupants.empty();
		manager->ReleaseOccupants(occupants);
		return !found;
	}
	return true;
}
#pragma code_seg()

class cSC4NetworkTool
{
public:
	bool FindBridge(int row, int &firstRow, int &lastRow, int &piece, float &height, int networkType);
	bool FindBridgeExtent(int &firstRow, int &lastRow, float &waterDepth, float &height, int networkType);

private:
	bool IsStraightRow(int row, int networkType);           // 0x0062EB80

	int PickPiece(int &firstRow, int &lastRow, bool forBridge, float waterDepth, int networkType);   // 0x0062F760

	char pad_0x000[0x44];
	cISTETerrain *mTerrain;                                 // +0x044
	cISC4OccupantManager *mOccupantManager;                 // +0x048
	char pad_0x04c[8];
	std::vector<cSegment> mSegments;                        // +0x054
	std::vector<cPoint> mCells;                             // +0x060
	char pad_0x06c[0x74 - 0x6c];
	int mLastUsableRow;                                     // +0x074
	int mRowCount;                                          // +0x078
	char pad_0x07c[0x364 - 0x7c];
	uint32_t mBlockingNetworks;                             // +0x364
};

#pragma code_seg(".text$00630570")
bool cSC4NetworkTool::FindBridge(int row, int &firstRow, int &lastRow, int &piece, float &height, int networkType)
{
	firstRow = row - 1;
	if (firstRow < 0 || mSegments[firstRow].field_0x08 || !IsStraightRow(firstRow, networkType))
		return false;
	lastRow = row + 1;
	if (lastRow >= mRowCount - 1)
		return false;
	do
	{
		if (mSegments[lastRow].field_0x08
			|| !IsAreaFree(mOccupantManager, mBlockingNetworks, mCells[mSegments[lastRow].first].x, mCells[mSegments[lastRow].first].z,
				mCells[mSegments[lastRow].last].x, mCells[mSegments[lastRow].last].z)
			|| !IsStraightRow(lastRow, networkType))
			return false;
		bool underWater = false;
		for (uint32_t cell = mSegments[lastRow].first; cell <= mSegments[lastRow].last; ++cell)
		{
			if (mTerrain->CellHasWater(mCells[cell].x, mCells[cell].z))
			{
				underWater = true;
				break;
			}
		}
		if (!underWater)
		{
			if (lastRow >= mLastUsableRow)
				return false;
			float waterDepth;
			FindBridgeExtent(firstRow, lastRow, waterDepth, height, networkType);
			piece = PickPiece(firstRow, lastRow, true, waterDepth, networkType);
			if (piece < 0)
				return false;
			return true;
		}
		++lastRow;
	} while (lastRow < mRowCount - 1);
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00630570

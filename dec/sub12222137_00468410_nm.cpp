// cSC4Demolition::DemolishRegion (0x00468410) with its file-static helper RebuildLotCells (0x004677F0).
#include <list>
#include <set>
#include <algorithm>
#include <new>
#include "gzcom.h"

// As cRZAutoRefCount.h, with a copy constructor: the elements are copied into list and set nodes.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

template <class T> struct SC4Rect
{
	T left, top, right, bottom;
	T Width() const { return right - left + 1; }
	T Height() const { return bottom - top + 1; }
};
struct cS3DVector3 { float x, y, z; };

// The list nodes come from the framework's allocator service.
class cIGZFramework
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t serviceID, uint32_t iid, void **service);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC
class cIGZAllocatorService
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Allocate(uint32_t size);   // +0x0C
	virtual void Deallocate(void *block);   // +0x10
};
class cRZAllocatorServicePtr   // releases the service, 0x00411870
{
public:
	cRZAllocatorServicePtr() : service(0) {}
	~cRZAllocatorServicePtr();
	cIGZAllocatorService *service;
};
extern cIGZAllocatorService *gListAllocatorService;   // 0x00B207E4

template <class T> class cRZListAllocator
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cRZListAllocator<U> other; };
	cRZListAllocator() {}
	cRZListAllocator(const cRZListAllocator &) {}
	template <class U> cRZListAllocator(const cRZListAllocator<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gListAllocatorService == 0)
		{
			cRZAllocatorServicePtr allocator;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&allocator.service);
			gListAllocatorService = allocator.service;
		}
		return gListAllocatorService;
	}
	T *allocate(size_type count, const void * = 0) { return static_cast<T *>(Service()->Allocate(count * sizeof(T))); }
	void deallocate(T *block, size_type) { Service()->Deallocate(block); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &value) { new (p) T(value); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cRZListAllocator<T> &, const cRZListAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cRZListAllocator<T> &, const cRZListAllocator<U> &) { return false; }

class cISC4Occupant;
typedef std::list<cISC4Occupant *, cRZListAllocator<cISC4Occupant *> > tOccupantList;

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual uint32_t GetType();   // +0x1C
	virtual void GetPosition(cS3DVector3 *position);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual bool IsSet(int flag);   // +0x38
};
class cISC4BuildingOccupant : public cIGZUnknown
{
public:
	virtual cISC4Occupant *AsOccupant();   // +0x0C
};
class cISC4LotDeveloperState
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual bool IsLocked();   // +0x38
};
class cISC4Lot : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual cISC4LotDeveloperState *GetState();   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBounds(SC4Rect<int> *bounds);   // +0x38
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void GetSize(uint8_t *width, uint8_t *depth);   // +0x58
	virtual uint32_t GetFacing();   // +0x5C
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual int GetZoneType();   // +0x7C
	virtual void vfn_0x80();
	virtual int GetPurpose();   // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual bool IsHistorical();   // +0x9C
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual cISC4BuildingOccupant *GetBuilding();   // +0xC0
	virtual void GetOccupants(tOccupantList *occupants);   // +0xC4
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, int unused);   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool CreateLot(int x, int z, int width, int depth, uint32_t facing, cISC4Lot **lot, int a, int b, int c);   // +0x58
	virtual void vfn_0x5C();
	virtual void DeleteLot(cISC4Lot *lot);   // +0x60
};
extern cISC4LotManager *gLotManager;   // 0x00B43D08

// One bit per cell.
class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &fill);   // 0x004422A0
	virtual ~cRZCellMapBool() { DestroyData(); }
	void DestroyData();   // 0x00441A60
	bool GetValue(uint32_t x, uint32_t z) const { return (mColumns[x][z >> 5] & (1 << (z & 31))) != 0; }

	uint32_t mWidth, mHeight, mUnused;
	uint32_t **mColumns;
};
class cSC4CellRegion
{
public:
	cSC4CellRegion(const SC4Rect<int> &bounds, bool fill)
		: mBounds(bounds), mCells(bounds.Width(), bounds.Height(), fill) {}
	bool Contains(int x, int z) const
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		if (column < mCells.mWidth && row < mCells.mHeight)
			return mCells.GetValue(column, row);
		return false;
	}

	SC4Rect<int> mBounds;
	cRZCellMapBool mCells;
};
class cISC4ZoneManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual bool PlaceZone(cSC4CellRegion *region, int zoneType, int a, int b, int c, int d, int e, int f, int g, int h);   // +0x2C
	virtual int GetZoneType(int x, int z);   // +0x30
};
extern cISC4ZoneManager *gZoneManager;   // 0x00B43D14

class cISC4OccupantFilter : public cIGZUnknown
{
public:
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);   // +0x0C
	virtual bool IsOccupantTypeIncluded(uint32_t type);   // +0x10
};
class cISC4OccupantFilterBase2
{
public:
	virtual void vfn_0x00_();   // +0x00
};
class cSC4OccupantFilter : public cISC4OccupantFilter, public cISC4OccupantFilterBase2
{
public:
	cSC4OccupantFilter();    // 0x005EA080
	~cSC4OccupantFilter();   // 0x005E95C0
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);   // 0x005E9630
	virtual bool IsOccupantTypeIncluded(uint32_t type);
protected:
	uint32_t mRefCount;
};
class cSC4OccupantFilterDemolition : public cSC4OccupantFilter   // vtables 0x00A87FC0 and 0x00A87FA8, the name is a guess
{
public:
	virtual uint32_t AddRef();
};

// decides what may be demolished
class cSC4DemolitionFilter
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);   // +0x0C
	char pad_0x04[0x20];
	bool mActive;                                             // +0x24
	int mMode;                                                // +0x28
	cRZAutoRefCount<cISC4OccupantFilter> mExtraFilter;        // +0x2C
	cRZAutoRefCount<cISC4OccupantFilter> mOccupantFilter;     // +0x30
};
class cISC4View
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void GetOccupantFilter(cISC4OccupantFilter **filter);   // +0x48
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58_();   // +0x58
};
extern cISC4View *gView;   // 0x00B43DC4
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17C
};
class cISC4LotDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void RemoveLot(cISC4Lot *lot);   // +0x30
	virtual void UnlinkLot(cISC4Lot *lot);   // +0x34
	virtual void AbandonLot(cISC4Lot *lot, bool flag);   // +0x38
};
class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void ReleaseOccupants(tOccupantList *occupants);   // +0xC0
};
class cISC4NetworkManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetBatchMode(bool on);   // +0x1C
};
cISC4NetworkManager *GetNetworkManager();   // 0x00602680
extern int gDemolishLotCellCost;            // 0x00B07F50

typedef std::set<cRZAutoRefCount<cISC4Occupant> > tOccupantSet;
typedef std::set<cRZAutoRefCount<cISC4Lot> > tLotSet;

class cISC4Demolition
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool DemolishRegion(bool demolish, cSC4CellRegion *region, uint32_t privilege, uint32_t flags, bool clearZone, cISC4OccupantFilter *filter, int64_t *cost, tOccupantSet *demolished, cISC4Occupant *effectOccupant, int x, int z);   // +0x18
	virtual void vfn_0x1C();
	virtual bool DemolishOccupant(bool demolish, cISC4Occupant *occupant, uint32_t privilege, uint32_t flags, int64_t *cost, bool addDependents, tOccupantList *dependents);   // +0x20
	virtual void vfn_0x24();
	virtual void DoDemolishGroupEffect(cISC4Occupant *occupant, uint32_t flags, cISC4Lot *lot, bool isEffectOccupant, int x, int z);   // +0x28
	virtual void DoRegionEffect(uint32_t flags, int unused, int count, cSC4CellRegion *region);   // +0x2C
};
class cSC4Demolition : public cISC4Demolition
{
public:
	virtual bool DemolishRegion(bool demolish, cSC4CellRegion *region, uint32_t privilege, uint32_t flags, bool clearZone, cISC4OccupantFilter *filter, int64_t *cost, tOccupantSet *demolished, cISC4Occupant *effectOccupant, int x, int z);
private:
	void GetOccupantsInCells(SC4Rect<int> *cells, tOccupantList *occupants);   // 0x00466B90
	void GetOccupantsOfLot(cISC4Lot *lot, tOccupantList *occupants);           // 0x00467AA0
	void FinishDemolition(tOccupantSet *occupants);                            // 0x004681A0

	char pad_0x04[0x18];
	cSC4DemolitionFilter *mFilter;             // +0x1C
	cISC4City *mCity;                          // +0x20
	cISC4LotDeveloper *mLotDeveloper;          // +0x24
	cISC4OccupantManager *mOccupantManager;    // +0x28
	char pad_0x2C[4];
	cSC4CellRegion *mRegion;                   // +0x30
};

#pragma code_seg(".text$004677F0")
static __declspec(noinline) void RebuildLotCells(cISC4Lot *lot, bool clearZone, uint32_t flags, int zoneType)
{
	cISC4ZoneManager *zoneManager = gZoneManager;
	SC4Rect<int> bounds;
	if (!clearZone && !((1 << zoneType) & 0x9800))
	{
		if ((flags & 0x800) || zoneType < 7 || zoneType > 9)
			return;
		lot->GetBounds(&bounds);
		uint32_t facing = lot->GetFacing();
		cISC4LotManager *lotManager = gLotManager;
		lotManager->DeleteLot(lot);
		for (int x = bounds.left; x <= bounds.right; x++)
		{
			for (int z = bounds.top; z <= bounds.bottom; z++)
			{
				if (zoneManager->GetZoneType(x, z) == zoneType)
				{
					cISC4Lot *newLot;
					lotManager->CreateLot(x, z, 1, 1, facing, &newLot, 0, 0, 0);
					if (newLot)
						newLot->Release();
				}
			}
		}
		return;
	}

	lot->GetBounds(&bounds);
	cSC4CellRegion region(bounds, true);
	zoneManager->PlaceZone(&region, 0, 1, 1, 0, 1, 1, 0, 0, 0);
}
#pragma code_seg(".text$00468410")
bool cSC4Demolition::DemolishRegion(bool demolish, cSC4CellRegion *region, uint32_t privilege, uint32_t flags, bool clearZone, cISC4OccupantFilter *filter, int64_t *cost, tOccupantSet *demolished, cISC4Occupant *effectOccupant, int x, int z)
{
	bool abandonLots = (flags & 0x300) != 0;
	bool abandonFlag = !((flags >> 12) & 1);
	bool complete = true;
	bool showEffects = demolish && (flags & 0xff);
	mRegion = region;

	cISC4View *view = gView;
	cISC4OccupantFilter *viewFilter = 0;
	view->GetOccupantFilter(&viewFilter);
	view->vfn_0x58_();

	bool ignoreViewFilter = privilege == 0 || (flags & 0x2000);
	int mode = 2;
	if (privilege == 0)
		mode = 1;
	if (!ignoreViewFilter)
		mFilter->mOccupantFilter = viewFilter;
	mFilter->mExtraFilter = filter;
	mFilter->mActive = true;
	mFilter->mMode = mode;

	cSC4OccupantFilterDemolition lotFilter;
	tOccupantSet occupants;
	int occupantCount = 0;
	cISC4LotManager *lotManager = gLotManager;
	std::list<cRZAutoRefCount<cISC4Lot> > lots;
	tLotSet checkedLots;

	for (int cellX = region->mBounds.left; cellX <= region->mBounds.right; cellX++)
	{
		for (int cellZ = region->mBounds.top; cellZ <= region->mBounds.bottom; cellZ++)
		{
			if (region->Contains(cellX, cellZ))
			{
				cISC4Lot *lot = lotManager->GetLot(cellX, cellZ, 0);
				// The lookup compares the plain pointer: the original makes no holder (no AddRef) for it, only for insert().
				if (lot && checkedLots.find(reinterpret_cast<const cRZAutoRefCount<cISC4Lot> &>(lot)) == checkedLots.end())
				{
					checkedLots.insert(lot);
					cISC4BuildingOccupant *building = lot->GetBuilding();
					bool demolishWholeLot;
					if (building)
						demolishWholeLot = lot->IsHistorical() && mFilter->IsOccupantIncluded(building->AsOccupant());
					else
					{
						int purpose = lot->GetPurpose();
						demolishWholeLot = (purpose == 6 || purpose == 1) && (!viewFilter || viewFilter->IsOccupantTypeIncluded(0x278128a0));
					}
					if (demolishWholeLot)
					{
						tOccupantList lotOccupants;
						lot->GetOccupants(&lotOccupants);
						bool canDemolish = true;
						mFilter->mOccupantFilter = 0;
						for (tOccupantList::iterator it = lotOccupants.begin(); it != lotOccupants.end(); ++it)
						{
							cISC4Occupant *occupant = *it;
							uint32_t type = occupant->GetType();
							if ((type == 0x278128a0 || type == 0xa823821e) && !mFilter->IsOccupantIncluded(occupant))
							{
								canDemolish = false;
								break;
							}
						}
						if (!ignoreViewFilter)
							mFilter->mOccupantFilter = viewFilter;
						if (canDemolish)
						{
							lots.push_front(lot);
							tOccupantList allOccupants;
							GetOccupantsOfLot(lot, &allOccupants);
							for (tOccupantList::iterator it = allOccupants.begin(); it != allOccupants.end(); ++it)
							{
								cISC4Occupant *occupant = *it;
								if (!(flags & 0x2000) || std::find(lotOccupants.begin(), lotOccupants.end(), occupant) != lotOccupants.end())
								{
									if (occupants.insert(occupant).second)
										++occupantCount;
								}
							}
							mOccupantManager->ReleaseOccupants(&allOccupants);
						}
						else
							complete = false;
						mOccupantManager->ReleaseOccupants(&lotOccupants);
					}
					else if (privilege == 1 && building && !building->AsOccupant()->IsSet(2))
						complete = false;
				}

				SC4Rect<int> cell;
				cell.left = cell.right = cellX;
				cell.top = cell.bottom = cellZ;
				tOccupantList cellOccupants;
				GetOccupantsInCells(&cell, &cellOccupants);
				for (tOccupantList::iterator it = cellOccupants.begin(); it != cellOccupants.end(); ++it)
				{
					cISC4Occupant *occupant = *it;
					bool belongsToLot = lotFilter.IsOccupantIncluded(occupant);
					if ((!lot || !belongsToLot) && (!(flags & 0x2000) || belongsToLot))
					{
						if (occupants.insert(occupant).second)
							++occupantCount;
					}
				}
				mOccupantManager->ReleaseOccupants(&cellOccupants);
			}
		}
	}

	int64_t totalCost = 0;
	tOccupantList dependents;
	for (tOccupantSet::iterator it = occupants.begin(); it != occupants.end(); ++it)
	{
		cISC4Occupant *occupant = *it;
		int64_t occupantCost;
		if (DemolishOccupant(demolish && !showEffects, occupant, privilege, flags, &occupantCost, true, &dependents))
		{
			if (showEffects)
			{
				if (!viewFilter || viewFilter->IsOccupantIncluded(occupant))
				{
					cS3DVector3 position;
					occupant->GetPosition(&position);
					int occupantX, occupantZ;
					mCity->PositionToCell(position.x, position.z, &occupantX, &occupantZ);
					cISC4Lot *occupantLot = lotManager->GetLot(occupantX, occupantZ, 0);
					DoDemolishGroupEffect(occupant, flags, occupantLot, occupant == effectOccupant, x, z);
				}
				DemolishOccupant(true, occupant, privilege, flags, &occupantCost, true, &dependents);
			}
			totalCost += occupantCost;
			if (demolished)
				demolished->insert(occupant);
		}
	}

	if (showEffects && occupantCount > 0)
		DoRegionEffect(flags, 0, occupantCount, region);
	if (demolish)
		GetNetworkManager()->SetBatchMode(true);

	for (std::list<cRZAutoRefCount<cISC4Lot> >::iterator lotIt = lots.begin(); lotIt != lots.end(); ++lotIt)
	{
		cISC4Lot *lot = *lotIt;
		if (lot->GetPurpose() == 6)
		{
			uint8_t width, depth;
			lot->GetSize(&width, &depth);
			totalCost += static_cast<uint32_t>(width * depth * gDemolishLotCellCost);
		}
		if (demolish)
		{
			cISC4LotDeveloperState *state = lot->GetState();
			if ((!state || !state->IsLocked()) && abandonLots)
				mLotDeveloper->AbandonLot(lot, abandonFlag);
			else
			{
				int zoneType = lot->GetZoneType();
				mLotDeveloper->RemoveLot(lot);
				mLotDeveloper->UnlinkLot(lot);
				RebuildLotCells(lot, clearZone, flags, zoneType);
			}
		}
	}

	while (!dependents.empty())
	{
		cISC4Occupant *occupant = dependents.back();
		dependents.pop_back();
		occupants.insert(occupant);
		if (demolished)
			demolished->insert(occupant);
		occupant->Release();
	}

	if (demolish)
	{
		FinishDemolition(&occupants);
		GetNetworkManager()->SetBatchMode(false);
	}
	if (cost)
		*cost = totalCost;
	mFilter->mExtraFilter = 0;
	mFilter->mOccupantFilter = 0;
	mFilter->mActive = false;
	if (viewFilter)
		viewFilter->Release();
	mRegion = 0;
	return complete;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft appends the lots to the list, the original inserts them at the front
// improves: 00468410

#include <list>
#include <new>
#include "gzcom.h"

// As cRZAutoRefCount.h, with a copy constructor and a destructor that clears the pointer (0x004B94A9).
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
		{
			p->Release();
			p = 0;
		}
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (&other != this)
			*this = other.p;
		return *this;
	}
	T **AsPP() { return &p; }
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};


template <class T> struct SC4Rect
{
	T left, top, right, bottom;
	// Rect between two opposite corners. The original loads all four coordinates before the first store.
	void SetCorners(T x1, T z1, T x2, T z2)
	{
		left = x1 < x2 ? x1 : x2;
		top = z1 < z2 ? z1 : z2;
		right = x1 > x2 ? x1 : x2;
		bottom = z1 > z2 ? z1 : z2;
	}
	T Width() const { return right - left + 1; }
	T Height() const { return bottom - top + 1; }
};
struct tCell
{
	int x, z;
	bool operator==(const tCell &other) const { return x == other.x && z == other.z; }
	bool operator!=(const tCell &other) const { return !(*this == other); }
};
struct cRZColor { float r, g, b, a; };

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
	virtual void Deallocate(void *block);    // +0x10
};
class cRZAllocatorServicePtr
{
public:
	cRZAllocatorServicePtr() : service(0) {}
	~cRZAllocatorServicePtr();   // 0x00411870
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
	void construct(T *p, const T &value) { new (p) T(value); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cRZListAllocator<T> &, const cRZListAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cRZListAllocator<T> &, const cRZListAllocator<U> &) { return false; }

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual uint32_t GetHighlight();                           // +0x40
	virtual void SetHighlight(uint32_t highlight, int flag);   // +0x44
};
typedef std::list<cISC4Occupant *, cRZListAllocator<cISC4Occupant *> > tOccupantList;

class cISC4BuildingOccupant : public cIGZUnknown
{
public:
	virtual cISC4Occupant *AsOccupant();   // +0x0C
};
class cISC4Lot : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBounds(SC4Rect<int> *bounds);   // +0x38
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual int GetPurpose();                       // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual cISC4BuildingOccupant *GetBuilding();   // +0xC0
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, int unused);   // +0x18
};
class cISC4OccupantFilter : public cIGZUnknown
{
public:
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);   // +0x0C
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
	virtual void vfn_0xA0();
	virtual bool GetOccupantsByType(tOccupantList &occupants, const tCell *first, const tCell *last, uint32_t type, int flags);   // +0xA4
	virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void ReleaseOccupants(tOccupantList &occupants);   // +0xC0
};

// One bit per cell.
class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &fill);   // 0x004422A0
	virtual ~cRZCellMapBool() { DestroyData(); }
	void DestroyData();   // 0x00441A60
	void Set(uint32_t x, uint32_t z) { mColumns[x][z >> 5] |= 1 << (z & 31); }

	uint32_t mWidth, mHeight, mWordsPerColumn;
	uint32_t **mColumns;
};
class cSC4CellRegion
{
public:
	cSC4CellRegion(const SC4Rect<int> &bounds, bool fill)
		: mBounds(bounds), mCells(bounds.Width(), bounds.Height(), fill) {}
	int GetCellCount() const { return mBounds.Width() * mBounds.Height(); }
	void SetCell(int x, int z)
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		mCells.Set(column, row);
	}

	SC4Rect<int> mBounds;
	cRZCellMapBool mCells;
};

class cISC4Demolition
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool DemolishRegion(bool demolish, cSC4CellRegion *region, uint32_t privilege, uint32_t flags, bool clearZone, cISC4OccupantFilter *filter, int64_t *cost, void *demolished, cISC4Occupant *effectOccupant, int x, int z);   // +0x18
	virtual void vfn_0x1C();
	virtual bool DemolishOccupant(bool demolish, cISC4Occupant *occupant, uint32_t privilege, uint32_t flags, int64_t *cost, bool addDependents, tOccupantList *dependents);   // +0x20
};

class cISC4View3DWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void GetOccupantFilter(cISC4OccupantFilter **filter);   // +0x48
	virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual void ShowCost(int cost, int flag);   // +0xA8, vfn name descriptive only
};
extern cISC4View3DWin *DAT_00b43dc4;

// The original copies the pointer and releases the first holder: a holder returned by value.
inline cRZAutoRefCount<cISC4OccupantFilter> GetActiveOccupantFilter()
{
	cRZAutoRefCount<cISC4OccupantFilter> filter;
	DAT_00b43dc4->GetOccupantFilter(filter.AsPP());
	return filter;
}

class SC4MarkedCellView
{
public:
	void SetColor(const cRZColor &color);               // 0x007DCB30
	void SetOutlineColor(const cRZColor &color);        // 0x007DC2F0
	void ClearMarkedCells();                            // 0x007DCD00
	void AddMarkedCells(const cSC4CellRegion &region);  // 0x004B9250
	// The original loads the region before the first of these two calls.
	void SetMarkedCells(const cSC4CellRegion &region) { ClearMarkedCells(); AddMarkedCells(region); }
};

class cSC4ViewInputControl
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void PlayResultSound(uint32_t soundID);   // +0x70

protected:
	int pad_0x04[(0x1c - 4) / 4];
	cISC4View3DWin *mView;                             // +0x1C
	int pad_0x20[4];
};
class cSC4ViewInputControlDemolish : public cSC4ViewInputControl
{
public:
	void UpdateSelectedRegion();

private:
	cISC4Demolition *mDemolition;                      // +0x30
	int pad_0x34;
	cISC4LotManager *mLotManager;                      // +0x38
	cISC4OccupantFilter *mPickFilter;                  // +0x3C
	cISC4OccupantManager *mOccupantManager;            // +0x40
	bool mPlaySound;                                   // +0x44
	SC4Rect<int> mPickedCells;                         // +0x48
	tCell mDragStart;                                  // +0x58
	tCell mDragEnd;                                    // +0x60
	cSC4CellRegion *mRegion;                           // +0x68
	bool mCanDemolish;                                 // +0x6C
	cRZAutoRefCount<cISC4Occupant> mPickedOccupant;    // +0x70
	cRZAutoRefCount<cISC4Occupant> mHighlighted;       // +0x74
	uint32_t mOldHighlight;                            // +0x78
	int pad_0x7c[3];
	int64_t mCost;                                     // +0x88
	SC4MarkedCellView *mCellView;                      // +0x90
	bool mSingleOccupant;                              // +0x94
	cRZColor mOutlineColor;                            // +0x98
	cRZColor mBlockedOutlineColor;                     // +0xA8
	cRZColor mColor;                                   // +0xB8
	cRZColor mBlockedColor;                            // +0xC8
};

#pragma code_seg(".text$004B93B0")
void cSC4ViewInputControlDemolish::UpdateSelectedRegion()
{
	bool isDrag = mDragStart != mDragEnd;
	SC4Rect<int> cells;
	if (isDrag)
	{
		tCell start = mDragStart, end = mDragEnd;
		cells.SetCorners(start.x, start.z, end.x, end.z);
	}
	else
	{
		cells = mPickedCells;
	}

	int oldCellCount = 0;
	if (mRegion)
	{
		oldCellCount = mRegion->GetCellCount();
		delete mRegion;
	}

	// Lots that reach over the edge of the selected cells are demolished as a whole.
	cRZAutoRefCount<cISC4OccupantFilter> filter(GetActiveOccupantFilter());
	SC4Rect<int> expanded = cells;
	bool isExpanded = false;
	for (int x = cells.left; x <= cells.right; ++x)
	{
		for (int z = cells.top; z <= cells.bottom; ++z)
		{
			cISC4Lot *lot = mLotManager->GetLot(x, z, 0);
			if (lot && lot->GetPurpose() > 1)
			{
				cISC4BuildingOccupant *building = lot->GetBuilding();
				if (!building || !filter || filter->IsOccupantIncluded(building->AsOccupant()))
				{
					SC4Rect<int> bounds;
					lot->GetBounds(&bounds);
					if (bounds.left < cells.left || bounds.right > cells.right || bounds.top < cells.top || bounds.bottom > cells.bottom)
					{
						isExpanded = true;
						expanded.left = expanded.left < bounds.left ? expanded.left : bounds.left;
						expanded.top = expanded.top < bounds.top ? expanded.top : bounds.top;
						expanded.right = expanded.right > bounds.right ? expanded.right : bounds.right;
						expanded.bottom = expanded.bottom > bounds.bottom ? expanded.bottom : bounds.bottom;
					}
				}
			}
		}
	}
	if (!isExpanded)
	{
		mRegion = new cSC4CellRegion(cells, true);
	}
	else
	{
		mRegion = new cSC4CellRegion(expanded, false);
		for (int x = cells.left; x <= cells.right; ++x)
			for (int z = cells.top; z <= cells.bottom; ++z)
				mRegion->SetCell(x, z);
		for (int x = expanded.left; x <= expanded.right; ++x)
		{
			for (int z = expanded.top; z <= expanded.bottom; ++z)
			{
				cISC4Lot *lot = mLotManager->GetLot(x, z, 0);
				if (lot && lot->GetPurpose() > 1)
				{
					cISC4BuildingOccupant *building = lot->GetBuilding();
					if (!building || !filter || filter->IsOccupantIncluded(building->AsOccupant()))
					{
						SC4Rect<int> bounds;
						lot->GetBounds(&bounds);
						if (bounds.left < cells.left || bounds.right > cells.right || bounds.top < cells.top || bounds.bottom > cells.bottom)
							mRegion->SetCell(x, z);
					}
				}
			}
		}
	}

	mCost = 0;
	if (mSingleOccupant)
		mCanDemolish = mDemolition->DemolishOccupant(false, mPickedOccupant, 1, 1, &mCost, false, 0);
	else
		mCanDemolish = mDemolition->DemolishRegion(false, mRegion, 1, 1, false, 0, &mCost, 0, 0, 0, 0);

	if (mHighlighted)
	{
		mHighlighted->SetHighlight(mOldHighlight, 0);
		mOldHighlight = 0;
		mHighlighted = 0;
	}
	if (!isDrag)
	{
		if (mSingleOccupant)
		{
			mHighlighted = mPickedOccupant;
		}
		else
		{
			cISC4Lot *lot = mLotManager->GetLot(mPickedCells.left, mPickedCells.top, 0);
			if (lot)
			{
				cISC4BuildingOccupant *building = lot->GetBuilding();
				if (building)
					mHighlighted = building->AsOccupant();
			}
			else
			{
				tOccupantList occupants;
				tCell first = { mPickedCells.left, mPickedCells.top };
				tCell last = first;
				if (mOccupantManager->GetOccupantsByType(occupants, &first, &last, 0xc772bf98, -1))
				{
					for (tOccupantList::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
					{
						cISC4Occupant *occupant = *it;
						if (mPickFilter->IsOccupantIncluded(occupant))
						{
							mHighlighted = occupant;
							break;
						}
					}
					mOccupantManager->ReleaseOccupants(occupants);
				}
			}
		}
		if (mHighlighted)
		{
			mOldHighlight = mHighlighted->GetHighlight();
			// The binary tests the flag and has two calls with the same arguments.
			if (mCanDemolish)
				mHighlighted->SetHighlight(5, 0);
			else
				mHighlighted->SetHighlight(5, 0);
		}
	}

	if (mCanDemolish)
	{
		mCellView->SetColor(mColor);
		mCellView->SetOutlineColor(mOutlineColor);
	}
	else
	{
		mCellView->SetColor(mBlockedColor);
		mCellView->SetOutlineColor(mBlockedOutlineColor);
	}
	mCellView->SetMarkedCells(*mRegion);
	mView->ShowCost((int)mCost, 0);

	if (mRegion->GetCellCount() != oldCellCount)
	{
		if (mCanDemolish)
		{
			if (mPlaySound)
				PlayResultSound(0x0a5c32ab);
		}
		else
		{
			PlayResultSound(0xaa62c9d5);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the scan loop skipped z++ on every continue (endless loop), the marking loop started at left+1, the filter holder was cleared before its Release() call
// improves: 004B93B0
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004B93B0

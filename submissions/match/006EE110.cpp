#include <algorithm>
#include <list>
#include <new>
#include <stddef.h>
#include <vector>
#include "cRZAutoRefCount.h"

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
extern cIGZAllocatorService *gPowerListAllocService;   // 0xB20D58

template <class T> class PowerListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef PowerListAlloc<U> other; };
	PowerListAlloc() {}
	PowerListAlloc(const PowerListAlloc &) {}
	template <class U> PowerListAlloc(const PowerListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gPowerListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gPowerListAllocService = hold.p;
		}
		return gPowerListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const PowerListAlloc<T> &, const PowerListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const PowerListAlloc<T> &, const PowerListAlloc<U> &) { return false; }


struct cVector3 { float x, y, z; };

class cISC4Occupant
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetBounds(cVector3 *minimum, cVector3 *maximum);   // +0x28
};
class cISC4PowerConsumer
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int GetType();   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual int GetCapacity();   // +0x28
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual int GetAmount();   // +0x50
	virtual void SetAmount(int amount);   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual void SetFlag(uint32_t flag, bool on);   // +0x94
};
typedef std::list<cRZAutoRefCount<cISC4PowerConsumer>, PowerListAlloc<cRZAutoRefCount<cISC4PowerConsumer> > > ConsumerList;

class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void GetConsumers(uint32_t type, ConsumerList *consumers);   // +0x78
};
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
	virtual void vfn_0x170();
	virtual int GetCellCountX();   // +0x174
	virtual int GetCellCountZ();   // +0x178
};

struct cCellRect
{
	int left, top, right, bottom;

	cCellRect() {}
	cCellRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int GetWidth() const { return right - left + 1; }
};

void ClearCellBits(uint32_t *bits, int pitch);                                                         // 0x00603E00
int FloodFillCellBits(uint32_t *bits, const uint32_t *source, int pitch, int maxSteps, int *minZ, int *maxZ);  // 0x00604570
bool TestCellBits(const uint32_t *bits, int pitch, const cCellRect *rect);                             // 0x00604350
void CopyCellBits(uint32_t *bits, const uint32_t *source, int pitch, const cCellRect *rect);           // 0x00604440

// Visits the cells of a rectangle in random order; layout from 0x0049C820, 0x0049CB10 and 0x0049D1C0.
class cRandomCellIterator
{
public:
	cRandomCellIterator(const cCellRect &area, bool useStep)
		: mState(1), mCellCount(0), mIndex(0), mCurrent(0), mStep(1)
	{
		mbUseStep = useStep;
		SetArea(area);
		Reset(true);
	}
	void SetArea(const cCellRect &area)   // the inlined body of 0x0049C820
	{
		mRect = area;
		if (mRect.right < mRect.left)
			mRect.right = mRect.left;
		if (mRect.bottom < mRect.top)
			mRect.bottom = mRect.top;
		mbRectChanged = true;
	}
	void Reset(bool reshuffle);           // 0x0049D1C0

	// Body of 0x0049CB10 after its integrated source (not byte-verified here), as in 006F6A70.
	// codegen-only: noinline because the original calls it; the body must be visible, or tileX and tileZ get their
	// own slots (plain declaration tested in this source: 0.094).
	__declspec(noinline) bool GetNext(int *x, int *z)
	{
		if (mState == 2)
			return false;
		if (!mbUseStep)
		{
			int size = mCells.end() - mCells.begin();
			int i = mIndex;
			if (i < size)
			{
				mIndex = i + 1;
				unsigned short cell = mCells[i];
				*x = (unsigned char)(cell >> 8);
				*z = (unsigned char)cell;
				if (mIndex == size)
					mState = 2;
				return true;
			}
		}
		else if (++mIndex <= mCellCount)
		{
			mCurrent = (mStep + mCurrent) % mCellCount;
			*x = mCurrent % mRect.GetWidth() + mRect.left;
			*z = mCurrent / mRect.GetWidth() + mRect.top;
			if (mIndex == mCellCount)
				mState = 2;
			return true;
		}
		mState = 2;
		return false;
	}

private:
	unsigned char mState;           // 2 = finished
	bool mbUseStep;                 // too many cells for the list
	bool mbRectChanged;
	cCellRect mRect;                // +0x04
	int mCellCount;                 // +0x14
	std::vector<unsigned short> mCells;   // +0x18
	int mIndex;                     // +0x24
	int mCurrent;                   // +0x28
	int mStep;                      // +0x2C
};

struct cPowerPlantEntry { int state; cISC4Occupant *plant; };
struct cPowerPeriod { int field_0x00, field_0x04, field_0x08, field_0x0C, field_0x10, field_0x14, field_0x18, field_0x1C, field_0x20, field_0x24; };

enum { kPeriods = 12 };

class cISC4PowerSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void GetCellForPosition(float x, float z, int &cellX, int &cellZ);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual int HasPower(int x, int z);   // +0x94
};

class cSC4PowerSimulator : public cISC4PowerSimulator
{
public:
	void UpdatePowerGrid(uint32_t x, int z);

private:
	uint32_t GetCurrentPowerProduced(cISC4Occupant *plant);                     // 0x006EB1C0
	bool IsNeighborConnectedToCurrentGrid(int type, bool notify, bool mark);    // 0x006EDB40
	void SetPlantUsage(uint32_t used, uint32_t capacity);                       // 0x006EBC10

	// same index arithmetic as the test in 0x006EDB40
	bool IsCellInCurrentGrid(int x, int z)
	{
		int index = (mCity->GetCellCountX() / 32) * z + ((uint32_t)x >> 5);
		return (mCurrentGrid[index] & (1 << (x & 31))) != 0;
	}

	char pad_0x04[0x10];
	bool mbInitialized;                      // +0x14
	cISC4City *mCity;                        // +0x18
	char pad_0x1C[0x14];
	cISC4OccupantManager *mOccupantManager;  // +0x30
	char pad_0x34[4];
	int mPeriod;                             // +0x38
	int mProduced;                           // +0x3C
	int mConsumed;                           // +0x40
	int mLocalConsumed;                      // +0x44
	int mExported;                           // +0x48
	int mCellDemand;                         // +0x4C
	char pad_0x50[0x1c];
	int mPoweredCellCount;                   // +0x6C
	char pad_0x70[0x14];
	std::vector<std::vector<short> > mCellConsumption;  // +0x84
	cPowerPeriod mHistory[kPeriods + 1];     // +0x90
	std::list<cPowerPlantEntry> mPlants;     // +0x298
	char pad_0x29C[0x10];
	float mConsumptionScale;                 // +0x2AC
	char pad_0x2B0[0x14];
	uint32_t *mCurrentGrid;                  // +0x2C4
	uint32_t *mWireCells;                    // +0x2C8
	char pad_0x2CC[4];
	uint32_t *mPoweredCells;                 // +0x2D0
};

#pragma code_seg(".text$006EE110")
void cSC4PowerSimulator::UpdatePowerGrid(uint32_t x, int z)
{
	ClearCellBits(mCurrentGrid, mCity->GetCellCountX());
	mCurrentGrid[(mCity->GetCellCountX() / 32) * z + (x >> 5)] |= 1 << (x & 31);

	int minZ = z;
	int maxZ = z + 1;
	FloodFillCellBits(mCurrentGrid, mWireCells, mCity->GetCellCountX(), 600, &minZ, &maxZ);
	if (minZ > maxZ)
	{
		minZ = z;
		maxZ = z + 1;
	}
	if (maxZ >= mCity->GetCellCountZ())
		maxZ = mCity->GetCellCountZ() - 1;

	uint32_t produced = 0;
	for (std::list<cPowerPlantEntry>::iterator it = mPlants.begin(), end = mPlants.end(); it != end; ++it)
	{
		if ((*it).state == 0)
		{
			cISC4Occupant *plant = (*it).plant;
			cVector3 minimum, maximum;
			plant->GetBounds(&minimum, &maximum);
			int left, top, right, bottom;
			GetCellForPosition(minimum.x, minimum.z, left, top);
			GetCellForPosition(maximum.x, maximum.z, right, bottom);
			cCellRect rect(left, top, right, bottom);
			if (TestCellBits(mCurrentGrid, mCity->GetCellCountX(), &rect))
			{
				produced += GetCurrentPowerProduced(plant);
				(*it).state = 1;
			}
		}
	}
	mProduced += produced;

	int demand = 0;
	ConsumerList consumers;
	mOccupantManager->GetConsumers(0x4773ffe0, &consumers);
	ConsumerList::iterator it;   // one variable for the three loops: they share the slot at +0x10
	for (it = consumers.begin(); it != consumers.end(); ++it)
	{
		cISC4PowerConsumer *consumer = *it;
		int type = consumer->GetType();
		if (consumer->GetAmount() < consumer->GetCapacity() && IsNeighborConnectedToCurrentGrid(type, true, false))
			demand += consumer->GetCapacity() - consumer->GetAmount();
	}

	uint32_t supply = demand - (uint32_t)(produced * -1.1f);
	uint32_t available = (uint32_t)(supply / mConsumptionScale);

	ConsumerList importers;
	mOccupantManager->GetConsumers(0x4773ffe1, &importers);
	for (it = importers.begin(); it != importers.end(); ++it)
	{
		cISC4PowerConsumer *importer = *it;
		int type = importer->GetType();
		if (importer->GetAmount() < importer->GetCapacity() && IsNeighborConnectedToCurrentGrid(type, false, available > 0))
		{
			int amount = std::min<int>(available, importer->GetCapacity() - importer->GetAmount());
			if (amount > 0)
			{
				mExported += amount;
				available -= amount;
				importer->SetAmount(importer->GetAmount() + amount);
			}
			else
				importer->SetFlag(0x20, true);
		}
	}

	// the grid is served in random order, in tiles of 8 x 8 cells
	cCellRect tileArea;
	tileArea.left = 0;
	tileArea.right = (uint32_t)mCity->GetCellCountX() / 8 - 1;
	tileArea.top = (uint32_t)minZ / 8;
	tileArea.bottom = (uint32_t)maxZ / 8;
	cRandomCellIterator tiles(tileArea, false);
	bool overloaded = false;
	int tileX, tileZ;
	while (tiles.GetNext(&tileX, &tileZ))
	{
		cCellRect tile(tileX * 8, tileZ * 8, tileX * 8 + 7, tileZ * 8 + 7);
		if (TestCellBits(mCurrentGrid, mCity->GetCellCountX(), &tile))
		{
			uint32_t consumption = 0;
			int cellCount = 0;
			for (int cellX = tile.left; cellX <= tile.right; ++cellX)
			{
				for (int cellZ = tile.top; cellZ <= tile.bottom; ++cellZ)
				{
					if (IsCellInCurrentGrid(cellX, cellZ))
					{
						short cellConsumption = mCellConsumption[cellX][cellZ];
						if (cellConsumption > 0)
						{
							consumption += cellConsumption;
							++cellCount;
						}
					}
				}
			}
			bool served = available > 0 && consumption <= available;
			mCellDemand += consumption;
			if (served)
			{
				CopyCellBits(mPoweredCells, mCurrentGrid, mCity->GetCellCountX(), &tile);
				mPoweredCellCount += cellCount;
				available -= consumption;
			}
			else
				overloaded = true;
		}
	}
	if (overloaded)
		available = 0;

	uint32_t unused = (uint32_t)(available * mConsumptionScale);
	mConsumed += supply - unused;
	int used = supply - unused;

	mOccupantManager->GetConsumers(0x4773ffe0, &consumers);
	for (it = consumers.begin(); it != consumers.end(); ++it)
	{
		cISC4PowerConsumer *consumer = *it;
		int type = consumer->GetType();
		if (consumer->GetAmount() < consumer->GetCapacity() && IsNeighborConnectedToCurrentGrid(type, false, false))
		{
			int amount = std::min(used, consumer->GetCapacity() - consumer->GetAmount());
			mLocalConsumed += amount;
			used -= amount;
			consumer->SetAmount(consumer->GetAmount() + amount);
		}
	}
	SetPlantUsage(used, std::max<int>(produced, used));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

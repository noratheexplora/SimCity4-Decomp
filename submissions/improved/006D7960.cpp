#include <algorithm>
#include <list>
#include <new>
#include <vector>
#include <stddef.h>
#include "gzcom.h"

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t size);
	virtual void Free(void *block);
};
struct cAllocatorHolder { cIGZAllocatorService *p; ~cAllocatorHolder(); };   // 0x411870
extern cIGZAllocatorService *gOccupantListAllocService;                        // 0xB207E4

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
		if (gOccupantListAllocService == 0)
		{
			cAllocatorHolder hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocService = hold.p;
		}
		return gOccupantListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

class cISC4Occupant : public cIGZUnknown
{
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;

class cISC4OccupantFilter : public cIGZUnknown
{
public:
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);   // +0x0C
};

struct cCellPoint
{
	int32_t x, z;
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
	virtual bool GetOccupants(OccupantList &occupants, const cCellPoint &min, const cCellPoint &max, int32_t unknown, int32_t limit);   // +0xa0
	virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0();
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void ReleaseOccupants(OccupantList &occupants);         // +0xc0
};
extern cISC4OccupantManager *gOccupantManager;                         // 0xB43D0C

struct cCellRect
{
	bool Contains(int32_t x, int32_t z) const;   // 0x0043FDE0
	int32_t left, top, right, bottom;
};

class cISCPropertyHolder;

class cISC4Lot : public cIGZUnknown
{
public:
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingRect(cCellRect &cells) const;   // +0x38
};

class cISC4LotManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int32_t x, int32_t z, int32_t layer);   // +0x18
};
extern cISC4LotManager *gLotManager;   // 0x00B43D08

extern const int32_t gNeighborX[4];   // 0x00AB20D8
extern const int32_t gNeighborZ[4];   // 0x00AB20E8

class cSC4TrafficSimulator
{
public:
	cISCPropertyHolder *GetNeighborPoolPropertyHolder(int32_t travelType, int32_t x, int32_t z);   // 0x007114E0
	uint8_t pad_0x0[0x4c];
	std::vector<std::vector<uint8_t> > modes;   // +0x4C, travel modes per cell, with a border of one cell
	uint8_t pad_0x58[0x1b0 - 0x58];
	uint32_t nodeCounts[4];                     // +0x1B0, per travel mode
};

class cSC4PathFinder
{
public:
	bool AtGoal(int32_t x, int32_t z, int32_t travelType, bool cellOnly);
private:
	bool IsInCity(int32_t x, int32_t z) const   // 0x006D5CF0
	{
		return (uint32_t)x < mCityWidth && (uint32_t)z < mCityHeight;
	}
	bool CheckDestinationCapacity(cISCPropertyHolder *holder, uint8_t mode);   // 0x006D5D80

	uint8_t pad_0x0[0x0c];
	cSC4TrafficSimulator *mTrafficSimulator;   // +0x0C
	uint8_t pad_0x10[0x18 - 0x10];
	cCellRect mSource;            // +0x18
	cCellRect mTarget;            // +0x28
	uint8_t pad_0x38[0x48 - 0x38];
	cCellRect mExcluded;          // +0x48
	int32_t mDestinationX, mDestinationZ;   // +0x58
	uint8_t pad_0x60[0x68 - 0x60];
	uint32_t mMaxTrips;           // +0x68
	uint32_t mTrips;              // +0x6C
	uint8_t pad_0x70[0x80 - 0x70];
	int32_t mDestinationType;     // +0x80, same name as in 0x006D8710
	uint8_t mTravelModes;         // +0x84
	uint8_t pad_0x85[0x88 - 0x85];
	cISC4OccupantFilter *mFilter; // +0x88
	uint8_t pad_0x8c[0xb8 - 0x8c];
	uint32_t mCityWidth;          // +0xB8
	uint32_t mCityHeight;         // +0xBC
};

// Tells whether a path may end at this cell and stores where it ends and how many trips it can carry.
#pragma code_seg(".text$006D7960")
bool cSC4PathFinder::AtGoal(int32_t x, int32_t z, int32_t travelType, bool cellOnly)
{
	switch (mDestinationType)
	{
	case 0:   // a lot or neighbor connection with room for more trips
		// the test of IsInCity, written out: the call leaves more rows (0.069 against 0.060)
		if (!((uint32_t)x < mCityWidth && (uint32_t)z < mCityHeight) && !mSource.Contains(x, z) && !mExcluded.Contains(x, z))
		{
			uint8_t &cell = mTrafficSimulator->modes[x + 1][z + 1];
			cISCPropertyHolder *connection = mTrafficSimulator->GetNeighborPoolPropertyHolder(travelType, x, z);
			if (connection)
			{
				for (int32_t mode = 0; mode < 4; mode++)
				{
					uint8_t modeBit = 1 << mode;
					if (mTravelModes & cell & modeBit)
					{
						if (CheckDestinationCapacity(connection, mode))
						{
							mDestinationX = x;
							mDestinationZ = z;
							return true;
						}
						cell &= ~modeBit;
					}
				}
			}
			return false;
		}
		if (cellOnly)
			return false;
		for (int32_t i = 0; i < 4; i++)
		{
			int32_t nextX = gNeighborX[i] + x;
			int32_t nextZ = gNeighborZ[i] + z;
			if (IsInCity(nextX, nextZ)
				&& (nextX < mSource.left || nextZ < mSource.top || nextX > mSource.right || nextZ > mSource.bottom))
			{
				uint8_t cellModes = mTrafficSimulator->modes[nextX + 1][nextZ + 1];
				if (cellModes & mTravelModes)
				{
					cISC4Lot *lot = gLotManager->GetLot(nextX, nextZ, 0);
					if (lot)
					{
						cISCPropertyHolder *holder = lot->AsPropertyHolder();
						for (int32_t mode = 0; mode < 4; mode++)
						{
							uint8_t modeBit = 1 << mode;
							if (mTravelModes & modeBit & cellModes)
							{
								if (CheckDestinationCapacity(holder, mode))
								{
									mDestinationX = nextX;
									mDestinationZ = nextZ;
									return true;
								}
								cCellRect cells;
								lot->GetBoundingRect(cells);
								for (int32_t cellX = cells.left; cellX <= cells.right; cellX++)
									for (int32_t cellZ = cells.top; cellZ <= cells.bottom; cellZ++)
										mTrafficSimulator->modes[cellX + 1][cellZ + 1] &= ~modeBit;
								if (mTrafficSimulator->nodeCounts[mode] > 0)
									mTrafficSimulator->nodeCounts[mode]--;
							}
						}
					}
				}
			}
		}
		return false;

	case 3:   // the target rectangle
		if (mTarget.Contains(x, z) && (!cellOnly || !IsInCity(x, z)))
		{
			mDestinationX = x;
			mDestinationZ = z;
			mTrips = mMaxTrips;
			return true;
		}
		if (!IsInCity(mTarget.left, mTarget.top))
			return false;
		for (int32_t i = 0; i < 4; i++)
		{
			int32_t nextX = gNeighborX[i] + x;
			int32_t nextZ = gNeighborZ[i] + z;
			if (nextX >= mTarget.left && nextZ >= mTarget.top && nextX <= mTarget.right && nextZ <= mTarget.bottom
				&& (!cellOnly || !IsInCity(nextX, nextZ)))
			{
				mTrips = mMaxTrips;
				mDestinationX = nextX;
				mDestinationZ = nextZ;
				return true;
			}
		}
		return false;

	case 2:   // an occupant that the filter accepts, at most one cell away
		{
			OccupantList occupants;
			cCellPoint low, high;
			low.x = std::max<int>(x - 1, 0);
			low.z = std::max<int>(z - 1, 0);
			high.x = std::min<int>(x + 1, mCityWidth - 1);
			high.z = std::min<int>(z + 1, mCityHeight - 1);
			gOccupantManager->GetOccupants(occupants, low, high, 0, -1);
			bool found = false;
			for (OccupantList::iterator it = occupants.begin(); it != occupants.end(); ++it)
			{
				cISC4Occupant *occupant = *it;
				if (mFilter->IsOccupantIncluded(occupant))
				{
					mTrips = mMaxTrips;
					found = true;
				}
				occupant->Release();
			}
			return found;
		}

	case 1:
	case 4:
		return false;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006D7960

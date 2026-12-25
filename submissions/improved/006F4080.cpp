#include <algorithm>
#include <list>
#include <new>
#include <vector>
#include "gzcom.h"

struct cCellRect
{
	int left, top, right, bottom;
	cCellRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
};

struct SC4Percentage
{
	float value;
	operator float() const { return value; }
};

// Rounds to nearest by adding 1.5 * 2^23 and reading the mantissa.
inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *reinterpret_cast<int *>(&biased) - 0x4b400000;
}
inline int FloorToInt(float value)
{
	int result = RoundToInt((float)(value - 0.5f));
	if (value == static_cast<float>(result + 1))
		result = result + 1;
	return result;
}

struct cIGZFramework
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC
struct cIGZAllocatorService
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t size);   // +0x0c
	virtual void Free(void *block);       // +0x10
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x00411870
extern cIGZAllocatorService *DAT_00b207e4;

// allocator of the containers that cross the interface boundary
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
		if (DAT_00b207e4 == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4 = hold.p;
		}
		return DAT_00b207e4;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

// One object of a lot configuration.
struct sLotObject
{
	uint8_t type;            // +0x00, 1: prop
	uint8_t flags;           // +0x01, bit 0: optional
	uint8_t pad_0x02[0x22];
	uint32_t objectID;       // +0x24
	uint8_t pad_0x28[0xc];
};
typedef std::vector<sLotObject> LotObjects;

class cISCPropertyHolder;

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0;
	virtual cISCPropertyHolder *AsPropertyHolder() = 0;    // +0x18
	virtual void vfn_0x1c() = 0; virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0; virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0; virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0; virtual void vfn_0x50() = 0; virtual void vfn_0x54() = 0; virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0; virtual void vfn_0x60() = 0; virtual void vfn_0x64() = 0; virtual void vfn_0x68() = 0;
	virtual bool GetLotObjectID(uint32_t &id) = 0;         // +0x6c
};

class cISC4PropOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0;
	virtual uint32_t GetPropType() = 0;                    // +0x1c
};

typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;

class cISC4BuildingOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0; virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0; virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0; virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0; virtual void vfn_0x50() = 0; virtual void vfn_0x54() = 0; virtual void vfn_0x58() = 0;
	virtual const LotObjects *GetLotObjects() = 0;         // +0x5c
};

#define VSLOT2(a, b) virtual void a() = 0; virtual void b() = 0;
class cISC4Lot : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	VSLOT2(vfn_0x10, vfn_0x14) VSLOT2(vfn_0x18, vfn_0x1c)
	virtual void vfn_0x20() = 0;
	virtual cISC4BuildingOccupant *GetLotConfiguration() = 0;   // +0x24
	VSLOT2(vfn_0x28, vfn_0x2c) VSLOT2(vfn_0x30, vfn_0x34) VSLOT2(vfn_0x38, vfn_0x3c) VSLOT2(vfn_0x40, vfn_0x44)
	VSLOT2(vfn_0x48, vfn_0x4c) VSLOT2(vfn_0x50, vfn_0x54) VSLOT2(vfn_0x58, vfn_0x5c) VSLOT2(vfn_0x60, vfn_0x64)
	VSLOT2(vfn_0x68, vfn_0x6c) VSLOT2(vfn_0x70, vfn_0x74) VSLOT2(vfn_0x78, vfn_0x7c) VSLOT2(vfn_0x80, vfn_0x84)
	VSLOT2(vfn_0x88, vfn_0x8c)
	virtual void vfn_0x90() = 0;
	virtual bool vfn_0x94() = 0;                           // +0x94
	VSLOT2(vfn_0x98, vfn_0x9c) VSLOT2(vfn_0xa0, vfn_0xa4) VSLOT2(vfn_0xa8, vfn_0xac) VSLOT2(vfn_0xb0, vfn_0xb4)
	virtual int vfn_0xb8(int purpose) = 0;                 // +0xb8
	virtual void vfn_0xbc() = 0;
	VSLOT2(vfn_0xc0, vfn_0xc4) VSLOT2(vfn_0xc8, vfn_0xcc) VSLOT2(vfn_0xd0, vfn_0xd4) VSLOT2(vfn_0xd8, vfn_0xdc)
	VSLOT2(vfn_0xe0, vfn_0xe4) VSLOT2(vfn_0xe8, vfn_0xec)
	virtual void vfn_0xf0() = 0;
	virtual SC4Percentage vfn_0xf4() = 0;                  // +0xf4
};

class cISC4LotManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	VSLOT2(vfn_0x10, vfn_0x14)
	virtual cISC4Lot *GetLot(int cellX, int cellZ, bool includeAll) = 0;   // +0x18
};

class cISC4NetworkLot : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0;
	virtual const LotObjects *GetLotObjects() = 0;         // +0x14
};

class cISC4NetworkLotManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0;
	virtual cISC4NetworkLot *GetNetworkLot(int cellX, int cellZ) = 0;   // +0x14
};

class cISC4PropManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	VSLOT2(vfn_0x10, vfn_0x14) VSLOT2(vfn_0x18, vfn_0x1c) VSLOT2(vfn_0x20, vfn_0x24) VSLOT2(vfn_0x28, vfn_0x2c)
	VSLOT2(vfn_0x30, vfn_0x34) VSLOT2(vfn_0x38, vfn_0x3c) VSLOT2(vfn_0x40, vfn_0x44) VSLOT2(vfn_0x48, vfn_0x4c)
	VSLOT2(vfn_0x50, vfn_0x54) VSLOT2(vfn_0x58, vfn_0x5c)
	virtual void GetLotProps(OccupantList &props, cISC4Lot *lot) = 0;              // +0x60
	virtual void vfn_0x64() = 0;
	VSLOT2(vfn_0x68, vfn_0x6c)
	virtual void vfn_0x70() = 0;
	virtual void RemoveProp(cISC4Occupant *prop) = 0;                              // +0x74
	virtual void vfn_0x78() = 0;
	virtual void GetNetworkLotProps(OccupantList &props, int cellX, int cellZ) = 0;   // +0x7c
};

class cISC4PropRequester : public cIGZUnknown
{
public:
	virtual uint32_t GetDemand(const cCellRect &cells) = 0;                        // +0x0c
	virtual uint32_t vfn_0x10() = 0;
	virtual bool ChoosesProp() = 0;                                                // +0x14
	virtual uint32_t ChooseProp(std::vector<uint32_t> &propTypes, int cellX, int cellZ) = 0;   // +0x18
};

bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, uint32_t &value);   // 0x005FD480

class cRZRandomMT
{
public:
	uint32_t Uniform(uint32_t first, uint32_t count);   // 0x00913A14
	uint32_t state[624];
	uint32_t *next;
	int left;
};

// A place for an optional prop: a prop object of the lot configuration in one cell.
struct sPropPlace
{
	uint8_t cellX;
	uint8_t cellZ;
	const LotObjects *objects;
	int index;
	cISC4Occupant *prop;
	sPropPlace(uint8_t x, uint8_t z, const LotObjects *objects_, int index_, cISC4Occupant *prop_)
		: cellX(x), cellZ(z), objects(objects_), index(index_), prop(prop_) {}
};
typedef std::list<sPropPlace> PropPlaceList;

class cSC4PropDeveloper
{
public:
	void UpdateOptionalProps(int tractX, int tractZ);
	bool CreateProp(sPropPlace *place, int requester);   // 0x006F1620

	uint8_t pad_0x000[0x38];
	cRZRandomMT random;                            // +0x38
	bool field_0xa00;
	std::vector<cISC4PropRequester *> requesters;   // +0xa04
	cISC4LotManager *lotManager;                   // +0xa10
	cISC4PropManager *propManager;                 // +0xa14
	uint32_t field_0xa18;
	cISC4NetworkLotManager *networkLotManager;     // +0xa1c
};

// Brings the optional props of one 8 x 8 cell tract in line with what the prop
// requesters ask for: counts the places and the props already there, removes
// surplus props and creates missing ones at random places.
// Written from the binary only.
#pragma code_seg(".text$006F4080")
void cSC4PropDeveloper::UpdateOptionalProps(int tractX, int tractZ)
{
	int requesterCount = requesters.size();
	std::vector<PropPlaceList> placed;
	PropPlaceList noPlaces;
	placed.assign(requesterCount, noPlaces);
	PropPlaceList freePlaces;
	cCellRect cells(tractX * 8, tractZ * 8, tractX * 8 + 7, tractZ * 8 + 7);
	std::vector<uint32_t> demands;
	std::vector<bool> hasDemand;
	uint32_t totalDemand = 0;
	demands.assign(requesterCount, 0);
	hasDemand.assign(requesterCount, false);
	for (int i = 0; i < requesterCount; ++i)
	{
		demands[i] = requesters[i]->GetDemand(cells);
		hasDemand[i] = demands[i] > 0;
		totalDemand += demands[i];
	}

	float totalPercentage = 0.0f;
	int lotCells = 0;
	int placedTotal = 0;
	int placeTotal = 0;
	std::vector<uint32_t> placedCounts;
	placedCounts.assign(requesterCount, 0);
	std::vector<uint32_t> propTypes;
	propTypes.push_back(0);

	for (int x = cells.left; x <= cells.right; ++x)
	{
		for (int z = cells.top; z <= cells.bottom; ++z)
		{
			const LotObjects *objects;
			cISC4Lot *lot = lotManager->GetLot(x, z, true);
			if (lot)
			{
				if (!lot->vfn_0x94() || !lot->vfn_0xb8(0))
					continue;
				++lotCells;
				totalPercentage += lot->vfn_0xf4();
				cISC4BuildingOccupant *configuration = lot->GetLotConfiguration();
				if (!configuration)
					continue;
				objects = configuration->GetLotObjects();
			}
			else
			{
				cISC4NetworkLot *networkLot = networkLotManager->GetNetworkLot(x, z);
				if (!networkLot)
					continue;
				objects = networkLot->GetLotObjects();
			}
			if (!objects)
				continue;

			int objectCount = objects->size();
			int freeCount = 0;
			int placedCount = 0;
			std::vector<bool> isFree;
			isFree.reserve(objectCount);
			isFree.assign(objectCount, false);
			for (int i = 0; i < objectCount; ++i)
			{
				const sLotObject &object = (*objects)[i];
				if (object.type == 1 && (object.flags & 1))
				{
					isFree[i] = true;
					++freeCount;
				}
			}

			OccupantList props;
			if (lot)
				propManager->GetLotProps(props, lot);
			else
				propManager->GetNetworkLotProps(props, x, z);
			for (OccupantList::iterator it = props.begin(), end = props.end(); it != end; ++it)
			{
				cISC4Occupant *prop = *it;
				uint32_t objectID;
				if (prop->GetLotObjectID(objectID))
				{
					bool found = false;
					int index;
					for (index = 0; index < objectCount; ++index)
					{
						if ((*objects)[index].objectID == objectID)
						{
							found = true;
							break;
						}
					}
					if (!found)
					{
						--placedCount;
						prop->Release();
						continue;
					}
					if (isFree[index])
					{
						isFree[index] = false;
						--freeCount;
						uint32_t requester;
						if (GetPropertyValue(prop->AsPropertyHolder(), 0x89a1c16c, requester))
						{
							bool keep = true;
							if (requesters[requester]->ChoosesProp())
							{
								keep = false;
								cISC4PropOccupant *propOccupant;
								if (prop->QueryInterface(0xe9793a65, reinterpret_cast<void **>(&propOccupant)))
								{
									propTypes[0] = propOccupant->GetPropType();
									if (requesters[requester]->ChooseProp(propTypes, x, z) == propTypes[0])
										keep = true;
									propOccupant->Release();
								}
							}
							if (keep)
							{
								prop->AddRef();
								placed[requester].push_back(sPropPlace(x, z, objects, index, prop));
								++placedCounts[requester];
								++placedCount;
							}
							else
							{
								propManager->RemoveProp(prop);
								isFree[index] = true;
								++freeCount;
								prop->Release();
								continue;
							}
						}
					}
				}
				prop->Release();
			}

			for (int i = 0; i < objectCount; ++i)
			{
				if (isFree[i])
					freePlaces.push_back(sPropPlace(x, z, objects, i, 0));
			}
			placeTotal += placedCount + freeCount;
			placedTotal += placedCount;
		}
	}

	if (lotCells == 0)
	{
		for (int i = 0; i < requesterCount; ++i)
		{
			for (PropPlaceList::iterator it = placed[i].begin(), end = placed[i].end(); it != end; ++it)
				(*it).prop->Release();
		}
		return;
	}

	float averagePercentage = totalPercentage / lotCells;
	uint32_t wantedTotal = FloorToInt(averagePercentage * placeTotal);
	std::vector<uint32_t> wantedCounts(requesterCount);
	uint32_t share = wantedTotal / totalDemand;
	int remainder = wantedTotal % totalDemand;
	for (int i = 0; i < requesterCount; ++i)
		wantedCounts[i] = demands[i] * share;

	int next = 0;
	int extraCount = std::min<uint32_t>(totalDemand, remainder);
	for (int i = 0; i < extraCount; ++i)
	{
		do
		{
			if (next == requesterCount - 1)
				next = 0;
			else
				++next;
		} while (demands[next] == 0);
		--demands[next];
		++wantedCounts[next];
	}

	for (int i = 0; i < requesterCount; ++i)
	{
		if (wantedCounts[i] < placedCounts[i])
		{
			uint32_t skip = random.Uniform(0, placedCounts[i]);
			PropPlaceList::iterator it = placed[i].begin();
			for (; skip != 0; --skip)
				++it;
			sPropPlace place = *it;
			propManager->RemoveProp(place.prop);
			place.prop->Release();
			placed[i].erase(it);
			place.prop = 0;
			freePlaces.push_back(place);
			++placeTotal;
		}
	}

	int freeTotal = placeTotal - placedTotal;
	for (int i = 0; i < requesterCount; ++i)
	{
		if (wantedCounts[i] > placedCounts[i])
		{
			int missing = wantedCounts[i] - placedCounts[i];
			while (missing != 0 && freeTotal > 0)
			{
				uint32_t skip = random.Uniform(0, freeTotal);
				PropPlaceList::iterator it = freePlaces.begin();
				for (; skip != 0; --skip)
					++it;
				if (CreateProp(&*it, i))
					--missing;
				freePlaces.erase(it);
				--freeTotal;
			}
		}
	}

	for (int i = 0; i < requesterCount; ++i)
	{
		for (PropPlaceList::iterator it = placed[i].begin(), end = placed[i].end(); it != end; ++it)
			(*it).prop->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006F4080

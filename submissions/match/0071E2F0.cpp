// cSC4TrafficSimulator::DoLotDeactivated: takes a transit lot out of the simulator, the reverse of the matched 0x00723AF0: its entry in the lot map,
// its junction, its budget items, its connections per side and its ferry route.
#include <hash_map>
#include <list>
#include <map>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

void *RZSTLAlloc(unsigned size);                    // 0x0090CF54
void RZSTLFree(void *p);                            // 0x0090CF63
template <class T> struct RZSTLAllocator
{
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef unsigned size_type; typedef int difference_type;
	template <class U> struct rebind { typedef RZSTLAllocator<U> other; };
	RZSTLAllocator() {}
	template <class U> RZSTLAllocator(const RZSTLAllocator<U> &) {}
	T *allocate(size_type n, const void * = 0) { return n ? (T *)RZSTLAlloc(n * sizeof(T)) : 0; }
	void deallocate(T *p, size_type) { if (p) RZSTLFree(p); }
	size_type max_size() const { return size_type(-1) / sizeof(T); }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
struct SX006D6880_006D6880 { char value[1]; };      // one path step, element of 0x00461210
typedef SX006D6880_006D6880 tPathStep;
namespace _STL
{
template <> struct __type_traits<tPathStep>
{
	typedef __true_type has_trivial_default_constructor;
	typedef __true_type has_trivial_copy_constructor;
	typedef __true_type has_trivial_assignment_operator;
	typedef __true_type has_trivial_destructor;
	typedef __true_type is_POD_type;
};
}
typedef std::vector<tPathStep, RZSTLAllocator<tPathStep> > tPath;
namespace _STL
{
template <> tPath &tPath::operator=(const tPath &);   // 0x00461210
}

struct cRouteLink                                   // 0x20 bytes: the way to another terminal
{
	uint16_t terminal;                              // first cell of the other route
	char pad_0x02[0x0c - 2];
	tPath path;                                     // +0x0c
	uint16_t cars;                                  // +0x18
	char pad_0x1a[2];
	uint16_t travellers;                            // +0x1c
	char pad_0x1e[2];
};
struct cRoutePath                                   // 0x2c bytes: the way to a cell at the city border
{
	short exitX, exitZ;
	char pad_0x04[0x0c - 4];
	tPath pathOut;                                  // +0x0c
	tPath pathBack;                                 // +0x18
	uint16_t cars;                                  // +0x24
	char pad_0x26[2];
	uint16_t travellers;                            // +0x28
	char pad_0x2a[2];
};
struct cRoute                                       // 0x20 bytes, same class as in 0x00723620
{
	uint8_t firstX, firstZ;
	uint8_t secondX, secondZ;
	uint8_t waterX, waterZ;
	uint32_t type;                                  // +0x08
	uint16_t capacity;
	std::list<cRouteLink> links;                    // +0x10
	std::list<cRoutePath> paths;                    // +0x14
	uint16_t field_0x18, field_0x1a;
	uint8_t lotX, lotZ;                             // +0x1c
	bool field_0x1e;
};
typedef std::list<cRoute> RouteList;
typedef std::hash_map<uint16_t, RouteList::iterator> RouteCellMap;


struct cCellRect
{
	int left, top, right, bottom;
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
};
class cISCPropertyHolder;
bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t id, uint32_t &value);   // 0x005FD480
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cISCPropertyHolder *AsPropertyHolder();                // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingRect(cCellRect &cells);               // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void GetLocation(int &x, int &z);                          // +0x54
};
template <class T> class cSimGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual std::vector<std::vector<T> > &GetData();               // +0x60
};
struct tBudgetItem                                                     // 0x20 bytes
{
	tBudgetItem() : field_0x1c(0) {}
	int field_0x00, field_0x04, field_0x08, field_0x0c;
	__int64 amount;                                                // +0x10
	uint32_t id;                                                   // +0x18
	int field_0x1c;
};
class cISC4BudgetSimulator                                                 // the global at 0xB43D64
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual bool GetBudgetItemForPurpose(cISCPropertyHolder *holder, uint32_t type, tBudgetItem &item);   // +0xcc
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void RemoveBudgetItemFromBudget(cISCPropertyHolder *holder, uint32_t id);                     // +0xe0
};
extern cISC4BudgetSimulator *DAT_00b43d64;

class cISC4Occupant
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();
	virtual uint32_t Release();                                    // +0x08
};
struct tSwitchRule { uint8_t kind; uint8_t edges[5]; uint16_t from, to; };
struct tTransitSwitch                                                  // 0x34 bytes, value of the map of 0x007188A0, as in 0x00723AF0
{
	cISC4Occupant *building;
	char pad_0x04[0x1c - 4];
	std::vector<tSwitchRule> rules;                                // +0x1c
	char pad_0x28[0x34 - 0x28];
};
typedef std::hash_map<uint32_t, tTransitSwitch> JunctionMap;
struct tCellPosition
{
	uint8_t x, z;
};
typedef std::multimap<uint32_t, tCellPosition> LotCellMap;

class cSC4TrafficSimulator
{
public:
	void DoLotDeactivated(cISC4Lot *lot);
	void DoConnectionsChanged(int left, int top, int right, int bottom);   // 0x0071A860
private:
	char pad_0x000[0x4c];
	std::vector<std::vector<uint8_t> > connectionMap;  // +0x04c, with a border of one cell
	char pad_0x058[0xdc - 0x58];
	RouteCellMap mRoutesByFirstCell;                // +0x0dc
	RouteCellMap mRoutesBySecondCell;               // +0x0f0
	RouteList mRoutes;                              // +0x104
	char pad_0x108[4];
	RouteList::iterator mCurrentRoute;              // +0x10c, valid in state 0x13
	RouteList::iterator mLastRoute;                 // +0x110
	char pad_0x114[0x128 - 0x114];
	int mRouteCounts[3];                            // +0x128, by route type
	char pad_0x134[0x1a0 - 0x134];
	LotCellMap mLotCells;                           // +0x1a0, by lot index
	char pad_0x1ac[0x1b0 - 0x1a0 - sizeof(LotCellMap)];
	int connectionCounts[4];                        // +0x1b0
	char pad_0x1c0[0x700 - 0x1c0];
	cSimGrid<uint8_t> *switchMasks;             // +0x700
	cSimGrid<uint32_t> *switchIds;              // +0x704, junction id per cell
	char pad_0x708[4];
	JunctionMap switches;                         // +0x70c
	char pad_0x720[0x778 - 0x720];
	__int64 mMonthlyCost;                           // +0x778
	char pad_0x780[0x814 - 0x780];
	int mState;                                     // +0x814
};

#pragma code_seg(".text$0071E2F0")
void cSC4TrafficSimulator::DoLotDeactivated(cISC4Lot *lot)
{
	if (!lot)
		return;
	uint32_t lotIndex;
	if (GetPropertyValue(lot->AsPropertyHolder(), 0x691c863c, lotIndex))
	{
		int x, z;
		lot->GetLocation(x, z);
		for (LotCellMap::iterator it = mLotCells.lower_bound(lotIndex), end = mLotCells.end(); it != end && it->first == lotIndex; ++it)
		{
			if (it->second.x == x && it->second.z == z)
			{
				mLotCells.erase(it);
				break;
			}
		}
	}
	cCellRect cells;
	lot->GetBoundingRect(cells);
	std::vector<std::vector<uint32_t> > &junctionIds = switchIds->GetData();
	uint32_t junctionId = junctionIds[cells.left][cells.top];   // read once, before the table (0x0071E3CF)
	JunctionMap::iterator junction = switches.find(junctionId);
	if (junction != switches.end())
	{
		std::vector<std::vector<uint8_t> > &junctionMasks = switchMasks->GetData();
		junction->second.building->Release();
		switches.erase(junction);
		for (int x = cells.left; x <= cells.right; x++)
		{
			for (int z = cells.top; z <= cells.bottom; z++)
			{
				junctionIds[x][z] = 0;
				junctionMasks[x][z] = 0;
			}
		}
		DoConnectionsChanged(cells.left - 1, cells.top - 1, cells.right + 1, cells.bottom + 1);
	}
	cISC4BudgetSimulator *budget = DAT_00b43d64;
	tBudgetItem item;
	if (budget->GetBudgetItemForPurpose(lot->AsPropertyHolder(), 0xca550301, item))
	{
		budget->RemoveBudgetItemFromBudget(lot->AsPropertyHolder(), item.id);
		mMonthlyCost -= item.amount;
	}
	if (budget->GetBudgetItemForPurpose(lot->AsPropertyHolder(), 0x0c3bf549, item))
		budget->RemoveBudgetItemFromBudget(lot->AsPropertyHolder(), item.id);
	if (mState != 10)
	{
		for (int i = 0; i < 4; i++)
		{
			if (connectionMap[cells.left + 1][cells.top + 1] & (1 << i))
				connectionCounts[i]--;
		}
	}
	int cellX, cellZ;
	lot->GetLocation(cellX, cellZ);                 // the result is not read
	for (RouteList::iterator route = mRoutes.begin(); route != mRoutes.end(); ++route)
	{
		if (cells.Contains(route->lotX, route->lotZ))
		{
			cRoute &ended = *route;         // one reference, as for the added route in the matched 0x00723620
			mRouteCounts[ended.type]--;
			if (mRouteCounts[ended.type] < 0)
				mRouteCounts[ended.type] = 0;
			uint16_t firstCell = (ended.firstX << 8) | ended.firstZ;
			for (std::list<cRouteLink>::iterator link = ended.links.begin(), lastLink = ended.links.end(); link != lastLink; ++link)
			{
				cRoute &other = *mRoutesByFirstCell[link->terminal];
				for (std::list<cRouteLink>::iterator back = other.links.begin(), lastBack = other.links.end(); back != lastBack; )
				{
					if (back->terminal == firstCell)
						back = other.links.erase(back);
					else
						++back;
				}
			}
			if (mState == 0x13)
			{
				if (mCurrentRoute == route)
					++mCurrentRoute;
				if (mLastRoute == route)
					++mLastRoute;
			}
			mRoutesByFirstCell.erase(firstCell);
			uint16_t secondCell = (ended.secondX << 8) | ended.secondZ;
			mRoutesBySecondCell.erase(secondCell);
			mRoutes.erase(route);
			break;
		}
	}
	for (int x = cells.left; x <= cells.right; x++)
		for (int z = cells.top; z <= cells.bottom; z++)
			connectionMap[x + 1][z + 1] = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

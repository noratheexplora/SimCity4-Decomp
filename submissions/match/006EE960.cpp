#include <list>
#include <new>
#include <stddef.h>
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

extern cIGZAllocatorService *gOccupantListAllocService;   // 0xB207DC

template <class T> class OccupantListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef OccupantListAlloc<U> other; };
	OccupantListAlloc() {}
	OccupantListAlloc(const OccupantListAlloc &) {}
	template <class U> OccupantListAlloc(const OccupantListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gOccupantListAllocService == 0)
		{
			AllocHold hold;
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
template <class T, class U> inline bool operator==(const OccupantListAlloc<T> &, const OccupantListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const OccupantListAlloc<T> &, const OccupantListAlloc<U> &) { return false; }

class cISCPropertyHolder;

class cISC4LineItem;
class cISC4DepartmentBudget
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual cISC4LineItem *GetLineItem(uint32_t type);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60();
	virtual void SetLocalFullFunding(cISCPropertyHolder *holder, __int64 cost, uint32_t purpose);   // +0x64
};
class cISC4LineItem
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void SetFullExpenses(__int64 cost);   // +0x30
};
class cISCProperty
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
};
class cISCPropertyHolder
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual cISCProperty *GetProperty(uint32_t propertyID);   // +0x24
};
// (sStationInfo of submissions/match/006EBA30.cpp)
struct SC4Percentage { float value; SC4Percentage() : value(0) {} SC4Percentage(float v) : value(v) {} };
struct cBudgetItem
{
	uint32_t department;        // +0x00
	int field_0x04, field_0x08, field_0x0C;
	__int64 cost;               // +0x10
	int line;                   // +0x18
	SC4Percentage strength;     // +0x1C
};
class cISC4BudgetSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual cISC4DepartmentBudget *GetDepartmentBudget(uint32_t department);   // +0x70
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual __int64 GetFunding(cISC4DepartmentBudget *department);   // +0x8C
	virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0();
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0();
	virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual bool GetBudgetItemForPurpose(cISCPropertyHolder *holder, uint32_t purpose, cBudgetItem *item);   // +0xCC
	virtual void vfn_0xD0();
	virtual void ChangeBudgetItemCost(cISCPropertyHolder *holder, int line, __int64 cost);   // +0xD4
};
extern cISC4BudgetSimulator *gBudgetSimulator;  // 0xB43D64

bool GetFloatProperty(cISCPropertyHolder *holder, uint32_t propertyID, float &value);    // 0x005FD4F0
bool GetInt64Property(cISCPropertyHolder *holder, uint32_t propertyID, __int64 &value);  // 0x005FD4B0
bool GetIntProperty(cISCPropertyHolder *holder, uint32_t propertyID, int &value);        // 0x005FD450
void SendUIMessage(uint32_t type, int a, int b, int c, int d, int e);                    // 0x005F98C0
void ClearCellBits(int *bits, int cellCount);                                            // 0x00603E00
void RZSTLFree(void *p);                                                                 // 0x0090CF63

class cSC4ResponseCurve
{
public:
	cSC4ResponseCurve();                      // 0x007D0410
	~cSC4ResponseCurve() { if (mPoints) RZSTLFree(mPoints); }
	void Init(cISCProperty *property);        // 0x005F4620
	float GetOutputValue(float input);        // 0x005F4250

private:
	float *mPoints;
	int field_0x04, field_0x08, mCount;
};

struct cVector3 { float x, y, z; };

class cISC4Occupant
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x18
	virtual void vfn_0x1C();
	virtual void GetPosition(cVector3 *position);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void SetRemovalFlags(int powered);   // +0x30
};
class cISC4NeighborConnection
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void GetConnectionCell(int *x, int *z);   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual void SetVisitedThisCycle(int visited);   // +0x30
	virtual bool GetIsActive();   // +0x34
	virtual void SetIsActive(bool active);   // +0x38
};
class cISC4RegionalCity;
class cISC4NeighborDeal
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISC4RegionalCity *GetCityOnOtherSideOfConnection();   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual int GetAmount();   // +0x28
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual int GetAmountUsed();   // +0x50
	virtual void SetAmountUsed(int amount);   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual void SetFlags(uint32_t flag, bool on);   // +0x94
};
// the constructor calls at 0x00421A90 push no allocator argument, so the list type has its own default constructor
class DealList : public std::list<cRZAutoRefCount<cISC4NeighborDeal>, PowerListAlloc<cRZAutoRefCount<cISC4NeighborDeal> > > {};
typedef std::list<cRZAutoRefCount<cISC4NeighborConnection>, OccupantListAlloc<cRZAutoRefCount<cISC4NeighborConnection> > > ConnectionList;

class cISC4NeighborsSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual cISC4NeighborConnection *FindConnectionOnOtherSide(cISC4NeighborConnection *connection);   // +0x34
	virtual void vfn_0x38();
	virtual cISC4NeighborConnection *FindUnvisitedConnection(int type, cISC4RegionalCity *city);   // +0x3C
	virtual void vfn_0x40();
	virtual void GetConnectionsOfType(int type, ConnectionList *connections);   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void FindDeals(uint32_t type, DealList *deals);   // +0x78
	virtual void MarkDealsDirty();   // +0x7C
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
	virtual int CellCountX();   // +0x174
	virtual int CellCountZ();   // +0x178
};
extern cISC4City *gCity;  // 0xB43CEC
class cISC4HistoryWarehouse
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void RecordHistoryData(uint32_t id, int value);   // +0x30
};
extern cISC4HistoryWarehouse *gHistoryWarehouse;  // 0xB43DC0
extern cISC4NeighborsSimulator *gNeighborsSimulator;  // 0xB43D8C

class cGZMessage
{
public:
	cGZMessage();  // 0x009134D6
	static void *operator new(size_t size);   // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void SetType(uint32_t type);

private:
	char pad_0x04[0x28];
};
class cIGZMessageServer2
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void MessagePost(cGZMessage *message, int flags);   // +0x10
};
extern cIGZMessageServer2 *gMessageServer;  // 0xB43CCC

struct cCellRect { int left, top, right, bottom; };
typedef std::pair<uint32_t, cISC4Occupant *> cPowerPlantEntry;   // output, plant (submissions/match/006EBA30.cpp)

enum { kPeriods = 12, kFields = 10 };
enum { kStateStart, kStatePlants, kStateConsumers, kStateRecord, kStateIdle };

extern float gDefaultPowerRate;  // 0xB4A5B0

class cISC4PowerSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual bool IsPowered(int x, int z);   // +0x94
};

class cSC4PowerSimulator : public cISC4PowerSimulator
{
public:
	void DoIdle(uint32_t unknown);

private:
	void ResetWireBits(const cCellRect *rect);                          // 0x006EB020
	void UpdateRect(cCellRect *rect, cISC4Occupant *occupant);      // 0x006ED6E0
	void UpdatePowerGrid(int x, int z);                                 // 0x006EE110
	void GetConnectionCell(cISC4NeighborConnection *connection, int *x, int *z);  // 0x006EB280
	void UpdatePoweredLots();                                           // 0x006EBD00
	void AgePowerPlant(cISC4Occupant *plant);                      // 0x006EC8F0

	char pad_0x04[0x10];
	bool mbInitialized;                      // +0x14
	cISC4City *mCity;                        // +0x18
	cISC4BudgetSimulator *mBudgetSimulator;  // +0x1C
	cISC4DepartmentBudget *mPowerBudget;     // +0x20
	char pad_0x24[0xc];
	cISC4NeighborsSimulator *mNeighborsSimulator;  // +0x30
	char pad_0x34[4];
	int mPeriod;                             // +0x38
	int field_0x3C, field_0x40, field_0x44, field_0x48, field_0x4C;
	int mLast_0x3C, mLast_0x40, mLast_0x44, mLast_0x48, mLast_0x4C;  // +0x50
	float mPowerRate;                        // +0x64
	int mCapacity;                           // +0x68
	int mUsed;                               // +0x6C
	int mAvailable;                          // +0x70
	char pad_0x74[4];
	__int64 mPlantCost;                      // +0x78
	char pad_0x80[0x10];
	int mHistory[kPeriods][kFields];         // +0x90
	int mTotals[kFields];                    // +0x270, sums over the periods
	std::list<cPowerPlantEntry> mPlants;     // +0x298
	char pad_0x29C[0x10];
	float mConsumptionScale;                 // +0x2AC
	char pad_0x2B0[0x20];
	int *mPoweredCells;                      // +0x2D0
	int *mOldPoweredCells;                   // +0x2D4
	char pad_0x2D8;
	bool field_0x2D9;
	char pad_0x2DA[0x2e];
	int field_0x308, field_0x30C, field_0x310;
	char pad_0x314[0x24];
	bool mbRestart;                          // +0x338
	bool mbPlantsChanged;                    // +0x339
	bool mbRectChanged;                      // +0x33A
	cCellRect mChangedRect;                  // +0x33C
	int mState;                              // +0x34C
};

#pragma code_seg(".text$006EE960")
void cSC4PowerSimulator::DoIdle(uint32_t)
{
	cISC4HistoryWarehouse *history = gHistoryWarehouse;
	if (!mbInitialized)
		return;
	if (mbRectChanged)
	{
		ResetWireBits(&mChangedRect);
		UpdateRect(&mChangedRect, 0);
		mbRectChanged = false;
	}
	DealList::iterator it;   // one iterator for the deal loops of all states: they share a stack slot
	switch (mState)
	{
	case kStateIdle:
		if (mbRestart)
		{
			mState = kStateStart;
			mbRestart = false;
		}
		break;

	case kStateStart:
	{
		if (++mPeriod >= kPeriods)
			mPeriod = 0;
		for (int i = 0; i < kFields; ++i)
		{
			mTotals[i] -= mHistory[mPeriod][i];
			mHistory[mPeriod][i] = 0;
		}
		{
			DealList deals;
			mNeighborsSimulator->FindDeals(0x4773ffe0, &deals);
			for (it = deals.begin(); it != deals.end(); ++it)
				(*it)->SetAmountUsed(0);
			DealList importDeals;
			mNeighborsSimulator->FindDeals(0x4773ffe1, &importDeals);
			for (it = importDeals.begin(); it != importDeals.end(); ++it)
				(*it)->SetAmountUsed(0);
			ConnectionList connections;
			mNeighborsSimulator->GetConnectionsOfType(4, &connections);
			for (ConnectionList::iterator it = connections.begin(); it != connections.end(); ++it)
				(*it)->SetVisitedThisCycle(0);
		}
		field_0x3C = 0;
		field_0x40 = 0;
		field_0x48 = 0;
		field_0x44 = 0;
		field_0x4C = 0;
		mUsed = 0;
		mAvailable = 0;
		for (std::list<cPowerPlantEntry>::iterator it = mPlants.begin(); it != mPlants.end(); ++it)
			(*it).first = 0;
		ClearCellBits(mPoweredCells, mCity->CellCountX());
		field_0x2D9 = false;
		mState = kStatePlants;
		break;
	}

	case kStatePlants:
	{
		__int64 totalCost = mPlantCost;
		__int64 cost;
		float costFactor;
		int baseCost;
		float funding;
		std::list<cPowerPlantEntry>::iterator end = mPlants.end();
		for (std::list<cPowerPlantEntry>::iterator it = mPlants.begin(); it != end; ++it)
		{
			if ((*it).first == 0)
			{
				cVector3 position;
				(*it).second->GetPosition(&position);
				int cellX, cellZ;
				PositionToCell(position.x, position.z, cellX, cellZ);
				UpdatePowerGrid(cellX, cellZ);
			}
			cost = 0;
			costFactor = 0.0f;
			baseCost = 0;
			funding = 0.0f;
			cISCPropertyHolder *holder = (*it).second->AsPropertyHolder();
			GetFloatProperty(holder, 0xc910b4ce, costFactor);
			GetInt64Property(holder, 0x2a58d350, cost);
			GetIntProperty(holder, 0x08d9763d, baseCost);
			GetFloatProperty(holder, 0xc910b4cf, funding);
			__int64 plantCost = (__int64)(baseCost * costFactor);
			cISCProperty *curveProperty = holder->GetProperty(0x0911e2e7);
			if (curveProperty)
			{
				cSC4ResponseCurve curve;
				curve.Init(curveProperty);
				cost = (__int64)(curve.GetOutputValue(funding) * cost);
				cISC4BudgetSimulator *budget = gBudgetSimulator;
				cBudgetItem item;
				if (budget->GetBudgetItemForPurpose(holder, 0xca58e540, &item) && cost != item.cost)
				{
					cISC4DepartmentBudget *department = budget->GetDepartmentBudget(item.department);
					if (department)
					{
						department->SetLocalFullFunding(holder, cost, 0xca58e540);
						budget->ChangeBudgetItemCost(holder, item.line, cost);
					}
				}
			}
			totalCost += plantCost;
		}
		mPowerBudget->GetLineItem(1)->SetFullExpenses(totalCost);
		if (mbPlantsChanged)
		{
			field_0x308 = 0;
			field_0x30C = 0;
			field_0x310 = 0;
			mbPlantsChanged = false;
			for (std::list<cPowerPlantEntry>::iterator it = mPlants.begin(); it != end; ++it)
				AgePowerPlant((*it).second);
		}
		mState = kStateConsumers;
		break;
	}

	case kStateConsumers:
	{
		{
			DealList deals;
			deals.clear();
			mNeighborsSimulator->FindDeals(0x4773ffe0, &deals);
			for (it = deals.begin(); it != deals.end(); ++it)
			{
				cISC4NeighborDeal *deal = *it;
				cISC4RegionalCity *city = deal->GetCityOnOtherSideOfConnection();
				if (deal->GetAmountUsed() < deal->GetAmount())
				{
					cISC4NeighborConnection *connection = mNeighborsSimulator->FindUnvisitedConnection(4, city);
					while (connection)
					{
						connection->SetVisitedThisCycle(1);
						cISC4NeighborConnection *otherSide = mNeighborsSimulator->FindConnectionOnOtherSide(connection);
						if (otherSide && otherSide->GetIsActive())
						{
							int x, z;
							GetConnectionCell(connection, &x, &z);
							UpdatePowerGrid(x, z);
						}
						connection = mNeighborsSimulator->FindUnvisitedConnection(4, city);
					}
				}
			}
		}
		int *cells = mOldPoweredCells;
		mOldPoweredCells = mPoweredCells;
		mPoweredCells = cells;
		UpdatePoweredLots();
		if (field_0x2D9)
		{
			cIGZMessageServer2 *server = gMessageServer;
			cGZMessage *message = new cGZMessage;
			message->AddRef();
			message->SetType(0x6a07c2ee);
			server->MessagePost(message, 0);
			message->Release();
		}
		mState = kStateRecord;
		break;
	}

	case kStateRecord:
	{
		mLast_0x3C = field_0x3C;
		mLast_0x40 = field_0x40;
		mLast_0x44 = field_0x44;
		mLast_0x48 = field_0x48;
		mLast_0x4C = field_0x4C;
		history->RecordHistoryData(0xaa11f7ce, field_0x3C);
		history->RecordHistoryData(0x0ab2f224, field_0x44);
		history->RecordHistoryData(0x4ab2f236, field_0x48);
		history->RecordHistoryData(0xaa11f7d2, (int)((field_0x40 - field_0x48) * mConsumptionScale));
		history->RecordHistoryData(0xaa11f7d5, (int)(field_0x4C * mConsumptionScale));
		history->RecordHistoryData(0xaa11f7d8, field_0x3C - field_0x40);
		{
			DealList importDeals;
			mNeighborsSimulator->FindDeals(0x4773ffe1, &importDeals);
			for (it = importDeals.begin(); it != importDeals.end(); ++it)
			{
				cISC4NeighborDeal *importDeal = *it;
				if (importDeal->GetAmountUsed() < importDeal->GetAmount())
					importDeal->SetFlags(0x20, true);
			}
		}
		gNeighborsSimulator->MarkDealsDirty();
		__int64 expenses = mBudgetSimulator->GetFunding(mPowerBudget);
		if (field_0x40 > 0)
			history->RecordHistoryData(0xaa11f7dc, (int)(expenses / field_0x40));
		if (mCapacity > 0)
			history->RecordHistoryData(0xaa11fb59, (int)((1.0 - (float)mUsed / mCapacity) * 100.0));
		else
			history->RecordHistoryData(0xaa11fb59, 0);
		history->RecordHistoryData(0xaa120d5e, mHistory[mPeriod][1]);
		history->RecordHistoryData(0xaa120d61, mHistory[mPeriod][2]);
		history->RecordHistoryData(0xaa120d63, mHistory[mPeriod][3]);
		history->RecordHistoryData(0xaa120d65, mHistory[mPeriod][4]);
		history->RecordHistoryData(0xaa120d66, mHistory[mPeriod][5]);
		history->RecordHistoryData(0xaa120d68, mHistory[mPeriod][6]);
		history->RecordHistoryData(0xaa120d6a, mHistory[mPeriod][7]);
		history->RecordHistoryData(0xaa120d6b, mHistory[mPeriod][8]);
		history->RecordHistoryData(0xaa120d6d, mHistory[mPeriod][9]);
		for (int i = 0; i < kFields; ++i)
			mTotals[i] += mHistory[mPeriod][i];
		if (field_0x3C <= field_0x40)
			mPowerRate = gDefaultPowerRate;
		else
			mPowerRate = (float)((field_0x3C - field_0x40) / field_0x3C);
		mAvailable = mCapacity - mUsed;
		if (mAvailable < 0)
			mAvailable = 0;
		{
			ConnectionList connections;
			mNeighborsSimulator->GetConnectionsOfType(4, &connections);
			for (ConnectionList::iterator it = connections.begin(); it != connections.end(); ++it)
			{
				int x, z;
				cISC4NeighborConnection *connection = *it;
				if (connection)
				{
					int maxX = gCity->CellCountX() - 1;
					int maxZ = gCity->CellCountZ() - 1;
					connection->GetConnectionCell(&x, &z);
					if (x < 0)
						x = 0;
					if (z < 0)
						z = 0;
					if (x > maxX)
						x = maxX;
					if (z > maxZ)
						z = maxZ;
				}
				(*it)->SetIsActive(IsPowered(x, z));
			}
		}
		mState = kStateIdle;
		SendUIMessage(0xea418d8f, 8, 0, 0, 0, 0);
		break;
	}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

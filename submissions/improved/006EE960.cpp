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

class cISC4DepartmentBudget
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60();
	virtual void SetExpense(cISCPropertyHolder *holder, __int64 cost, uint32_t purpose);   // +0x64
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
struct cBudgetItem
{
	uint32_t department;        // +0x00
	int field_0x04, field_0x08, field_0x0C;
	__int64 cost;               // +0x10
	int line;                   // +0x18
	int field_0x1C;

	cBudgetItem() : field_0x1C(0) {}
};
class cISC4BudgetSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual cISC4LineItem *GetLineItem(uint32_t type);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual cISC4DepartmentBudget *GetDepartment(uint32_t department);   // +0x70
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0();
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0();
	virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual bool GetItem(cISCPropertyHolder *holder, uint32_t purpose, cBudgetItem *item);   // +0xCC
	virtual void vfn_0xD0();
	virtual void SetItem(cISCPropertyHolder *holder, int line, __int64 cost);   // +0xD4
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
	virtual void SetPowered(int powered);   // +0x30
};
class cISC4BuildingOccupant
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void GetCell(int *x, int *z);   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual void SetPowered(int powered);   // +0x30
	virtual void vfn_0x34();
	virtual void SetHasPower(int hasPower);   // +0x38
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
// the constructor calls at 0x00421A90 push no allocator argument, so the list type has its own default constructor
class ConsumerList : public std::list<cRZAutoRefCount<cISC4PowerConsumer>, PowerListAlloc<cRZAutoRefCount<cISC4PowerConsumer> > > {};
typedef std::list<cRZAutoRefCount<cISC4BuildingOccupant>, OccupantListAlloc<cRZAutoRefCount<cISC4BuildingOccupant> > > BuildingList;

class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual bool IsPowered();   // +0x34
};
class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual cISC4Lot *GetLot(cISC4BuildingOccupant *building);   // +0x34
	virtual void vfn_0x38();
	virtual cISC4BuildingOccupant *GetNext(int kind, int type);   // +0x3C
	virtual void vfn_0x40();
	virtual void GetBuildings(int kind, BuildingList *buildings);   // +0x44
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
extern cISC4City *gCity;  // 0xB43CEC
class cISC4Simulator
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
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual __int64 GetPowerExpenses(cISC4BudgetSimulator *budget);   // +0x8C
};
class cISC4HistoryRecorder
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void SetValue(uint32_t id, int value);   // +0x30
};
extern cISC4HistoryRecorder *gHistoryRecorder;  // 0xB43DC0
class cISC4View
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void Refresh();   // +0x7C
};
extern cISC4View *gView;  // 0xB43D8C

class cGZMessage
{
public:
	cGZMessage();  // 0x009134D6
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
	virtual void MessageSend(cGZMessage *message, int flags);   // +0x10
};
extern cIGZMessageServer2 *gMessageServer;  // 0xB43CCC

struct cCellRect { int left, top, right, bottom; };
struct cPowerPlantEntry { int output; cISC4Occupant *plant; };
struct cPowerPeriod { int field_0x00, field_0x04, field_0x08, field_0x0C, field_0x10, field_0x14, field_0x18, field_0x1C, field_0x20, field_0x24; };

enum { kPeriods = 12 };
enum { kStateStart, kStatePlants, kStateConsumers, kStateRecord, kStateIdle };

extern float gDefaultPowerRate;  // 0xB4A5B0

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
	void DoIdle(uint32_t unknown);

private:
	// mPeriod is read again after every write to a total or a period field, as it is through returned references
	cPowerPeriod &GetCurrentPeriod() { return mHistory[mPeriod]; }
	cPowerPeriod &GetTotals() { return mHistory[kPeriods]; }
	void ResetWireBits(const cCellRect *rect);                          // 0x006EB020
	void UpdateRect(cCellRect *rect, cISC4Occupant *occupant);      // 0x006ED6E0
	void UpdatePowerGrid(int x, int z);                                 // 0x006EE110
	void GetConnectionCell(cISC4BuildingOccupant *building, int *x, int *z);  // 0x006EB280
	void UpdatePoweredLots();                                           // 0x006EBD00
	void AgePowerPlant(cISC4Occupant *plant);                      // 0x006EC8F0

	char pad_0x04[0x10];
	bool mbInitialized;                      // +0x14
	cISC4City *mCity;                        // +0x18
	cISC4Simulator *mSimulator;              // +0x1C
	cISC4BudgetSimulator *mBudget;           // +0x20
	char pad_0x24[0xc];
	cISC4OccupantManager *mOccupantManager;  // +0x30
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
	cPowerPeriod mHistory[kPeriods + 1];     // +0x90, the last one holds the totals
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
	cISC4HistoryRecorder *history = gHistoryRecorder;
	if (!mbInitialized)
		return;
	if (mbRectChanged)
	{
		ResetWireBits(&mChangedRect);
		UpdateRect(&mChangedRect, 0);
		mbRectChanged = false;
	}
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
		GetTotals().field_0x00 -= GetCurrentPeriod().field_0x00;
		GetCurrentPeriod().field_0x00 = 0;
		GetTotals().field_0x04 -= GetCurrentPeriod().field_0x04;
		GetCurrentPeriod().field_0x04 = 0;
		GetTotals().field_0x08 -= GetCurrentPeriod().field_0x08;
		GetCurrentPeriod().field_0x08 = 0;
		GetTotals().field_0x0C -= GetCurrentPeriod().field_0x0C;
		GetCurrentPeriod().field_0x0C = 0;
		GetTotals().field_0x10 -= GetCurrentPeriod().field_0x10;
		GetCurrentPeriod().field_0x10 = 0;
		GetTotals().field_0x14 -= GetCurrentPeriod().field_0x14;
		GetCurrentPeriod().field_0x14 = 0;
		GetTotals().field_0x18 -= GetCurrentPeriod().field_0x18;
		GetCurrentPeriod().field_0x18 = 0;
		GetTotals().field_0x1C -= GetCurrentPeriod().field_0x1C;
		GetCurrentPeriod().field_0x1C = 0;
		GetTotals().field_0x20 -= GetCurrentPeriod().field_0x20;
		GetCurrentPeriod().field_0x20 = 0;
		GetTotals().field_0x24 -= GetCurrentPeriod().field_0x24;
		GetCurrentPeriod().field_0x24 = 0;
		{
			ConsumerList consumers;
			mOccupantManager->GetConsumers(0x4773ffe0, &consumers);
			for (ConsumerList::iterator it = consumers.begin(); it != consumers.end(); ++it)
				(*it)->SetAmount(0);
			ConsumerList importers;
			mOccupantManager->GetConsumers(0x4773ffe1, &importers);
			for (ConsumerList::iterator it = importers.begin(); it != importers.end(); ++it)
				(*it)->SetAmount(0);
			BuildingList buildings;
			mOccupantManager->GetBuildings(4, &buildings);
			for (BuildingList::iterator it = buildings.begin(); it != buildings.end(); ++it)
				(*it)->SetPowered(0);
		}
		field_0x3C = 0;
		field_0x40 = 0;
		field_0x48 = 0;
		field_0x44 = 0;
		field_0x4C = 0;
		mUsed = 0;
		mAvailable = 0;
		for (std::list<cPowerPlantEntry>::iterator it = mPlants.begin(); it != mPlants.end(); ++it)
			(*it).output = 0;
		ClearCellBits(mPoweredCells, mCity->GetCellCountX());
		field_0x2D9 = false;
		mState = kStatePlants;
		break;
	}

	case kStatePlants:
	{
		__int64 totalCost = mPlantCost;
		std::list<cPowerPlantEntry>::iterator end = mPlants.end();
		for (std::list<cPowerPlantEntry>::iterator it = mPlants.begin(); it != end; ++it)
		{
			if ((*it).output == 0)
			{
				cVector3 position;
				(*it).plant->GetPosition(&position);
				int cellX, cellZ;
				GetCellForPosition(position.x, position.z, cellX, cellZ);
				UpdatePowerGrid(cellX, cellZ);
			}
			__int64 cost = 0;
			float costFactor = 0.0f;
			int baseCost = 0;
			float funding = 0.0f;
			cISCPropertyHolder *holder = (*it).plant->AsPropertyHolder();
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
				if (budget->GetItem(holder, 0xca58e540, &item) && cost != item.cost)
				{
					cISC4DepartmentBudget *department = budget->GetDepartment(item.department);
					if (department)
					{
						department->SetExpense(holder, cost, 0xca58e540);
						budget->SetItem(holder, item.line, cost);
					}
				}
			}
			totalCost += plantCost;
		}
		mBudget->GetLineItem(1)->SetFullExpenses(totalCost);
		if (mbPlantsChanged)
		{
			field_0x308 = 0;
			field_0x30C = 0;
			field_0x310 = 0;
			mbPlantsChanged = false;
			for (std::list<cPowerPlantEntry>::iterator it = mPlants.begin(); it != end; ++it)
				AgePowerPlant((*it).plant);
		}
		mState = kStateConsumers;
		break;
	}

	case kStateConsumers:
	{
		{
			ConsumerList consumers;
			consumers.clear();
			mOccupantManager->GetConsumers(0x4773ffe0, &consumers);
			for (ConsumerList::iterator it = consumers.begin(); it != consumers.end(); ++it)
			{
				cISC4PowerConsumer *consumer = *it;
				int type = consumer->GetType();
				if (consumer->GetAmount() < consumer->GetCapacity())
				{
					cISC4BuildingOccupant *building = mOccupantManager->GetNext(4, type);
					while (building)
					{
						building->SetPowered(1);
						cISC4Lot *lot = mOccupantManager->GetLot(building);
						if (lot && lot->IsPowered())
						{
							int x, z;
							GetConnectionCell(building, &x, &z);
							UpdatePowerGrid(x, z);
						}
						building = mOccupantManager->GetNext(4, type);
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
			server->MessageSend(message, 0);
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
		history->SetValue(0xaa11f7ce, field_0x3C);
		history->SetValue(0x0ab2f224, field_0x44);
		history->SetValue(0x4ab2f236, field_0x48);
		history->SetValue(0xaa11f7d2, (int)((field_0x40 - field_0x48) * mConsumptionScale));
		history->SetValue(0xaa11f7d5, (int)(field_0x4C * mConsumptionScale));
		history->SetValue(0xaa11f7d8, field_0x3C - field_0x40);
		{
			ConsumerList importers;
			mOccupantManager->GetConsumers(0x4773ffe1, &importers);
			for (ConsumerList::iterator it = importers.begin(); it != importers.end(); ++it)
			{
				cISC4PowerConsumer *importer = *it;
				if (importer->GetAmount() < importer->GetCapacity())
					importer->SetFlag(0x20, true);
			}
		}
		gView->Refresh();
		__int64 expenses = mSimulator->GetPowerExpenses(mBudget);
		if (field_0x40 > 0)
			history->SetValue(0xaa11f7dc, (int)(expenses / field_0x40));
		if (mCapacity > 0)
			history->SetValue(0xaa11fb59, (int)((1.0 - (float)mUsed / mCapacity) * 100.0));
		else
			history->SetValue(0xaa11fb59, 0);
		history->SetValue(0xaa120d5e, GetCurrentPeriod().field_0x04);
		history->SetValue(0xaa120d61, GetCurrentPeriod().field_0x08);
		history->SetValue(0xaa120d63, GetCurrentPeriod().field_0x0C);
		history->SetValue(0xaa120d65, GetCurrentPeriod().field_0x10);
		history->SetValue(0xaa120d66, GetCurrentPeriod().field_0x14);
		history->SetValue(0xaa120d68, GetCurrentPeriod().field_0x18);
		history->SetValue(0xaa120d6a, GetCurrentPeriod().field_0x1C);
		history->SetValue(0xaa120d6b, GetCurrentPeriod().field_0x20);
		history->SetValue(0xaa120d6d, GetCurrentPeriod().field_0x24);
		GetTotals().field_0x00 += GetCurrentPeriod().field_0x00;
		GetTotals().field_0x04 += GetCurrentPeriod().field_0x04;
		GetTotals().field_0x08 += GetCurrentPeriod().field_0x08;
		GetTotals().field_0x0C += GetCurrentPeriod().field_0x0C;
		GetTotals().field_0x10 += GetCurrentPeriod().field_0x10;
		GetTotals().field_0x14 += GetCurrentPeriod().field_0x14;
		GetTotals().field_0x18 += GetCurrentPeriod().field_0x18;
		GetTotals().field_0x1C += GetCurrentPeriod().field_0x1C;
		GetTotals().field_0x20 += GetCurrentPeriod().field_0x20;
		GetTotals().field_0x24 += GetCurrentPeriod().field_0x24;
		if (field_0x3C <= field_0x40)
			mPowerRate = gDefaultPowerRate;
		else
			mPowerRate = (float)((field_0x3C - field_0x40) / field_0x3C);
		mAvailable = mCapacity - mUsed;
		if (mAvailable < 0)
			mAvailable = 0;
		{
			BuildingList buildings;
			mOccupantManager->GetBuildings(4, &buildings);
			for (BuildingList::iterator it = buildings.begin(); it != buildings.end(); ++it)
			{
				int x, z;
				cISC4BuildingOccupant *building = *it;
				if (building)
				{
					int maxX = gCity->GetCellCountX() - 1;
					int maxZ = gCity->GetCellCountZ() - 1;
					building->GetCell(&x, &z);
					if (x < 0)
						x = 0;
					if (z < 0)
						z = 0;
					if (x > maxX)
						x = maxX;
					if (z > maxZ)
						z = maxZ;
				}
				(*it)->SetHasPower(HasPower(x, z));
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
// improves: 006EE960

#include <list>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cIGZString;
class cRZTime;
class cRZString;

class cIGZDate : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Set(uint32_t day, uint32_t year);
	virtual void Set(uint32_t month, uint32_t day, uint32_t year);
	virtual void Set(const cRZTime &time);
	virtual void Set(uint32_t dateCode);
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year);
	virtual void Copy(const cIGZDate &src);
	virtual void Clone(cIGZDate **out);
	virtual bool Between(const cIGZDate &lower, const cIGZDate &upper) const;
	virtual int CompareTo(const cIGZDate &other) const;
	virtual uint32_t WeekDay() const;
	virtual uint32_t Year() const;
	virtual uint32_t DayOfYear() const;
	virtual uint32_t DayOfMonth() const;
	virtual uint32_t FirstDayOfMonth() const;
	virtual uint32_t FirstDayOfMonth(uint32_t month) const;
	virtual uint32_t Hash() const;
	virtual bool IsValid() const;
	virtual int Leap() const;
	virtual void MaxDate(const cIGZDate &other, cIGZDate &result) const;
	virtual void MinDate(const cIGZDate &other, cIGZDate &result) const;
	virtual uint32_t Month() const;
	virtual void Previous(uint32_t dayOfWeek, cIGZDate &result) const;
	virtual uint32_t YearLastTwoDigits() const;
	virtual uint32_t DayNumber() const;
	virtual bool operator<(const cIGZDate &other) const;
	virtual bool operator<=(const cIGZDate &other) const;
	virtual bool operator>(const cIGZDate &other) const;
	virtual bool operator>=(const cIGZDate &other) const;
	virtual bool operator==(const cIGZDate &other) const;
	virtual bool operator!=(const cIGZDate &other) const;
	virtual int32_t operator-(const cIGZDate &other) const;
	virtual int32_t operator+(const cIGZDate &other) const;
	virtual int32_t operator-(int32_t days) const;
	virtual int32_t operator+(int32_t days) const;
	virtual cIGZDate &operator++();
	virtual cIGZDate &operator--();
	virtual cIGZDate &operator+=(int32_t days);
	virtual cIGZDate &operator-=(int32_t days);
	virtual void DateString(cIGZString &out, uint32_t format) const;
	virtual bool DayWithinMonth(uint32_t month, uint32_t day, uint32_t year);
	virtual uint32_t DaysInYear(uint32_t year);
	virtual uint32_t Jday(uint32_t month, uint32_t day, uint32_t year);
	virtual int LeapYear(uint32_t year);
};

class cRZDate
{
public:
	virtual void NameOfDayString(cRZString &out, uint32_t format) const;
	virtual void NameOfMonthString(cRZString &out, uint32_t format) const;
	virtual void DateString(cRZString &out, uint32_t format) const;
protected:
	uint32_t dateCode;
};
class cGZDate : public cRZDate, public cIGZDate
{
public:
	cGZDate(const cIGZDate &date);   // 0x00912DFA
	cGZDate(const cGZDate &date);    // 0x00912E24
	~cGZDate();                      // 0x009128BF
protected:
	uint32_t refCount;
};

class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **ppService);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cIGZAllocatorService
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t size);   // +0x0C
	virtual void Free(void *memory);   // +0x10
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x00411870
extern cIGZAllocatorService *gListAllocService;                // 0x00B207E0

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


class cISCProperty;
class cISCPropertyHolder : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual const cISCProperty *GetProperty(uint32_t property);   // +0x24
};
class cSC4NeighborEngine
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x18
};
bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t property, float &value);   // 0x005FD4F0

class cSC4ResponseCurve
{
public:
	bool Load(const cISCProperty *property);   // 0x005F4620
	float Evaluate(float x);                   // 0x005F4250
private:
	char pad_0x00[0x10];
};

class cISC4NeighborDeal : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual uint32_t GetType();   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual int64_t GetCost();   // +0x58
};
typedef std::list<cRZAutoRefCount<cISC4NeighborDeal>, ListAlloc<cRZAutoRefCount<cISC4NeighborDeal> > > DealList;

// amounts are kept per commodity (1 = power, 2 = water, 3 = garbage)
class cISC4RegionalCity : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void SetBudget(double funds);   // +0xCC
	virtual void vfn_0xD0();
	virtual void SetIncome(double income);   // +0xD4
	virtual double GetExported(int commodity);   // +0xD8
	virtual void SetExported(int commodity, double amount);   // +0xDC
	virtual double GetImported(int commodity);   // +0xE0
	virtual void SetImported(int commodity, double amount);   // +0xE4
	virtual void vfn_0xE8();
	virtual void SetProduced(int commodity, double amount);   // +0xEC
	virtual void vfn_0xF0();
	virtual void SetDemanded(int commodity, double amount);   // +0xF4
	virtual void vfn_0xF8();
	virtual void SetCostPerUnit(int commodity, double cost);   // +0xFC
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110();
	virtual void SetLocalDeals(DealList &deals);   // +0x114
	virtual void vfn_0x118();
	virtual void UpdateImportExport();   // +0x11C
};
typedef std::list<cRZAutoRefCount<cISC4RegionalCity>, ListAlloc<cRZAutoRefCount<cISC4RegionalCity> > > RegionalCityList;

class cISC4LineItem
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual int64_t GetFullExpenses();   // +0x28
};
class cISC4DepartmentBudget
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual int64_t GetTotalExpenses();   // +0x3C
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual cISC4LineItem *GetLineItem(uint32_t purpose);   // +0x50
};
class cISC4BudgetSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual int64_t GetTotalFunds();   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual int64_t GetTotalMonthlyIncome();   // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual cISC4DepartmentBudget *GetDepartmentBudget(uint32_t department);   // +0x70
};
class cISC4HistoryWarehouse
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void RecordHistoryData(uint32_t record, int value);   // +0x30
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
	virtual cISC4HistoryWarehouse *GetHistoryWarehouse();   // +0x80
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0();
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0();
	virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual cISC4BudgetSimulator *GetBudgetSimulator();   // +0xD0
};
class cISC4App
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
	virtual cISC4RegionalCity *GetRegionalCity();   // +0x90
};
class cISC4Simulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual const cIGZDate *GetSimDate();   // +0x1C
};
class cISC4PowerSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int GetMonthlyRequirement();   // +0x2C
	virtual int GetMonthlyProduction();   // +0x30
};
class cISC4PlumbingSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual int vfn_0x38();   // +0x38, used as the amount produced
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual int vfn_0x5C();   // +0x5C, used as the amount demanded
};
class cISC4LandfillDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetCapacity(int &used, int &total);   // +0x28
};
class cISC4PollutionSimulator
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
	virtual uint32_t GetMonthlyIncineratorCapacity();   // +0x7C
	virtual uint32_t GetMonthlyWasteToEnergyCapacity();   // +0x80
	virtual void vfn_0x84();
	virtual int64_t GetGarbageAbductedPrevMonth();   // +0x88
	virtual int64_t GetGarbageProducedPrevMonth();   // +0x8C
	virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual int64_t GetGarbageRecycledPrevMonth();   // +0x98
};

extern cISC4App *gpApp;                              // 0x00B43C94
extern cISC4City *gpCity;                            // 0x00B43CEC
extern cISC4LandfillDeveloper *gpLandfillDeveloper;            // 0x00B43D28
extern cISC4Simulator *gpSimulator;                  // 0x00B43D5C
extern cISC4BudgetSimulator *gpBudgetSimulator;      // 0x00B43D64
extern cISC4PlumbingSimulator *gpPlumbingSimulator;  // 0x00B43D94
extern cISC4PollutionSimulator *gpPollutionSimulator;    // 0x00B43D9C
extern cISC4PowerSimulator *gpPowerSimulator;        // 0x00B43DA0

class cISC4NeighborsSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual bool GetAdjacentCities(RegionalCityList &cities, int flags);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void UpdateCommodityStats(cISC4City *city);   // +0x88
	virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual cSC4NeighborEngine *vfn_0x94();   // +0x94, returns the member at +0x28
};
class cSC4NeighborsSimulator : public cISC4NeighborsSimulator
{
public:
	virtual void UpdateCommodityStats(cISC4City *city);
private:
	char pad_0x04[0x1C];
	DealList mDeals;                      // +0x20
	char pad_0x24[8];
	cSC4ResponseCurve mGarbageCostCurve;  // +0x2C
	bool mDealsDirty;                     // +0x3C
	bool mDealEffectsDirty;               // +0x3D
};

#pragma code_seg(".text$006D2A20")
void cSC4NeighborsSimulator::UpdateCommodityStats(cISC4City *city)
{
	if (!city || city != gpCity)
		return;

	cISC4RegionalCity *regionalCity = gpApp->GetRegionalCity();
	regionalCity->SetBudget((double)gpCity->GetBudgetSimulator()->GetTotalFunds());
	regionalCity->SetIncome((double)gpCity->GetBudgetSimulator()->GetTotalMonthlyIncome());
	cISCPropertyHolder *properties = vfn_0x94()->AsPropertyHolder();
	cISC4HistoryWarehouse *historyWarehouse = gpCity->GetHistoryWarehouse();
	float capacity;
	GetPropertyValue(properties, 0xea46934f, capacity);
	capacity *= 12.0f;
	cGZDate today(*gpSimulator->GetSimDate());
	cGZDate lastQuarter(today);
	lastQuarter -= 91;

	double garbageDealCost = 0.0;
	double waterDealCost = 0.0;
	double powerDealCost = 0.0;
	for (DealList::iterator it = mDeals.begin(), next = it, end = mDeals.end(); it != end; it = next)
	{
		cISC4NeighborDeal *deal = *next++;
		float cost = (float)deal->GetCost();
		switch (deal->GetType())
		{
		case 0x4773ffe4:
			garbageDealCost += cost;
			break;
		case 0x4773ffe2:
			waterDealCost += cost;
			break;
		case 0x4773ffe0:
			powerDealCost += cost;
			break;
		}
	}

	{
		RegionalCityList adjacentCities;
		GetAdjacentCities(adjacentCities, 0);
		cISC4RegionalCity *thisCity = gpApp->GetRegionalCity();
		while (!adjacentCities.empty())
		{
			cISC4RegionalCity *neighbor = adjacentCities.back();
			if (neighbor)
			{
				neighbor->SetLocalDeals(mDeals);
				neighbor->UpdateImportExport();
			}
			adjacentCities.pop_back();
		}
		thisCity->SetLocalDeals(mDeals);
		thisCity->UpdateImportExport();
		mDealsDirty = false;
		mDealEffectsDirty = false;
	}

	double produced, consumed, imported, exported, unitCost;

	cISC4PowerSimulator *powerSimulator = gpPowerSimulator;
	produced = powerSimulator->GetMonthlyProduction();
	consumed = powerSimulator->GetMonthlyRequirement();
	imported = regionalCity->GetImported(1);
	exported = regionalCity->GetExported(1);
	unitCost = 0.00001f;
	cISC4DepartmentBudget *department = gpBudgetSimulator->GetDepartmentBudget(0x8910bc8a);
	if (department)
		unitCost = (department->GetTotalExpenses() + powerDealCost) / (imported + produced + 1.0);
	regionalCity->SetProduced(1, produced);
	regionalCity->SetDemanded(1, consumed);
	regionalCity->SetExported(1, exported);
	regionalCity->SetImported(1, imported);
	regionalCity->SetCostPerUnit(1, unitCost);
	historyWarehouse->RecordHistoryData(0xaa11f837, (int)imported);
	historyWarehouse->RecordHistoryData(0xaa11f83a, (int)exported);

	cISC4LineItem *incinerators = department->GetLineItem(0x1f470000);
	double incineratorCost = 0.0;
	if (incinerators)
		incineratorCost = (double)incinerators->GetFullExpenses();

	cISC4PlumbingSimulator *plumbingSimulator = gpPlumbingSimulator;
	produced = plumbingSimulator->vfn_0x38();
	consumed = plumbingSimulator->vfn_0x5C();
	imported = regionalCity->GetImported(2);
	exported = regionalCity->GetExported(2);
	unitCost = 0.00001f;
	department = gpBudgetSimulator->GetDepartmentBudget(0xaa4014b4);
	if (department)
		unitCost = (department->GetTotalExpenses() + waterDealCost) / (imported + produced + 1.0);
	regionalCity->SetProduced(2, produced);
	regionalCity->SetDemanded(2, consumed);
	regionalCity->SetExported(2, exported);
	regionalCity->SetImported(2, imported);
	regionalCity->SetCostPerUnit(2, unitCost);
	historyWarehouse->RecordHistoryData(0x0a14ebb5, (int)imported);
	historyWarehouse->RecordHistoryData(0xca14ebc6, (int)exported);

	int usedCapacity = 0;
	int totalCapacity = 0;
	gpLandfillDeveloper->GetCapacity(usedCapacity, totalCapacity);
	uint32_t freeCapacity = totalCapacity - usedCapacity;
	cISC4PollutionSimulator *pollutionSimulator = gpPollutionSimulator;
	produced = (float)pollutionSimulator->GetGarbageRecycledPrevMonth() + pollutionSimulator->GetGarbageAbductedPrevMonth() + pollutionSimulator->GetMonthlyWasteToEnergyCapacity() + pollutionSimulator->GetMonthlyIncineratorCapacity() + freeCapacity / capacity;
	consumed = (double)pollutionSimulator->GetGarbageProducedPrevMonth();
	imported = regionalCity->GetImported(3);
	exported = regionalCity->GetExported(3);
	unitCost = 0.00001f;
	department = gpBudgetSimulator->GetDepartmentBudget(0x6a42a8f5);
	if (department)
	{
		unitCost = (department->GetTotalExpenses() + incineratorCost + garbageDealCost) / (imported + produced + 1.0);
		const cISCProperty *curve = properties->GetProperty(0x4b61ffc9);
		if (curve)
			mGarbageCostCurve.Load(curve);
		unitCost = mGarbageCostCurve.Evaluate((float)unitCost);
	}
	regionalCity->SetProduced(3, produced);
	regionalCity->SetDemanded(3, consumed);
	regionalCity->SetExported(3, exported);
	regionalCity->SetImported(3, imported);
	regionalCity->SetCostPerUnit(3, unitCost);
	historyWarehouse->RecordHistoryData(0xea11017b, (int)exported);
	historyWarehouse->RecordHistoryData(0xea11017e, (int)imported);
	historyWarehouse->RecordHistoryData(0xeb54f32e, (int)consumed);
	historyWarehouse->RecordHistoryData(0x4b54f333, (int)produced);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

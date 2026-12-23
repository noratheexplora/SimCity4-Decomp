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
	virtual uint32_t GetDealType();   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual int64_t GetMonthlyCost();   // +0x58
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
	virtual void SetTotalFunds(double funds);   // +0xCC
	virtual void vfn_0xD0();
	virtual void SetMonthlyIncome(double income);   // +0xD4
	virtual double GetExportedAmount(int commodity);   // +0xD8
	virtual void SetExportedAmount(int commodity, double amount);   // +0xDC
	virtual double GetImportedAmount(int commodity);   // +0xE0
	virtual void SetImportedAmount(int commodity, double amount);   // +0xE4
	virtual void vfn_0xE8();
	virtual void SetProducedAmount(int commodity, double amount);   // +0xEC
	virtual void vfn_0xF0();
	virtual void SetConsumedAmount(int commodity, double amount);   // +0xF4
	virtual void vfn_0xF8();
	virtual void SetUnitCost(int commodity, double cost);   // +0xFC
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110();
	virtual void UpdateDeals(DealList &deals);   // +0x114
	virtual void vfn_0x118();
	virtual void UpdateDealEffects();   // +0x11C
};
typedef std::list<cRZAutoRefCount<cISC4RegionalCity>, ListAlloc<cRZAutoRefCount<cISC4RegionalCity> > > RegionalCityList;

class cISC4DepartmentDetail
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual int64_t GetTotalExpense();   // +0x28
};
class cISC4DepartmentBudget
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual int64_t GetTotalExpense();   // +0x3C
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual cISC4DepartmentDetail *GetDetail(uint32_t purpose);   // +0x50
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
	virtual int64_t GetMonthlyIncome();   // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual cISC4DepartmentBudget *GetDepartmentBudget(uint32_t department);   // +0x70
};
class cISC4StatisticsManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void SetValue(uint32_t statistic, int value);   // +0x30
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
	virtual cISC4StatisticsManager *GetStatistics();   // +0x80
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
	virtual int GetPowerConsumed();   // +0x2C
	virtual int GetPowerProduced();   // +0x30
};
class cISC4PlumbingSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual int GetWaterProduced();   // +0x38
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual int GetWaterConsumed();   // +0x5C
};
class cISC4LandfillInfo
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetCellCounts(int &used, int &total);   // +0x28
};
class cISC4GarbageSimulator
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
	virtual uint32_t vfn_0x7C();   // +0x7C
	virtual uint32_t vfn_0x80();   // +0x80
	virtual void vfn_0x84();
	virtual int64_t vfn_0x88();   // +0x88
	virtual int64_t GetGarbageProduced();   // +0x8C
	virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual int64_t vfn_0x98();   // +0x98
};

extern cISC4App *gpApp;                              // 0x00B43C94
extern cISC4City *gpCity;                            // 0x00B43CEC
extern cISC4LandfillInfo *gpLandfillInfo;            // 0x00B43D28
extern cISC4Simulator *gpSimulator;                  // 0x00B43D5C
extern cISC4BudgetSimulator *gpBudgetSimulator;      // 0x00B43D64
extern cISC4PlumbingSimulator *gpPlumbingSimulator;  // 0x00B43D94
extern cISC4GarbageSimulator *gpGarbageSimulator;    // 0x00B43D9C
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
	virtual cSC4NeighborEngine *GetEngine();   // +0x94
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
	regionalCity->SetTotalFunds((double)gpCity->GetBudgetSimulator()->GetTotalFunds());
	regionalCity->SetMonthlyIncome((double)gpCity->GetBudgetSimulator()->GetMonthlyIncome());
	cISCPropertyHolder *properties = GetEngine()->AsPropertyHolder();
	cISC4StatisticsManager *statistics = gpCity->GetStatistics();
	float capacity;
	GetPropertyValue(properties, 0xea46934f, capacity);
	capacity *= 12.0f;
	cGZDate today(*gpSimulator->GetSimDate());
	cGZDate lastQuarter(today);
	lastQuarter -= 91;

	double garbageDealCost = 0.0;
	double waterDealCost = 0.0;
	double powerDealCost = 0.0;
	DealList::iterator end = mDeals.end();
	for (DealList::iterator it = mDeals.begin(); it != end; )
	{
		cISC4NeighborDeal *deal = *it++;
		float cost = (float)deal->GetMonthlyCost();
		switch (deal->GetDealType())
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
				neighbor->UpdateDeals(mDeals);
				neighbor->UpdateDealEffects();
			}
			adjacentCities.pop_back();
		}
		thisCity->UpdateDeals(mDeals);
		thisCity->UpdateDealEffects();
		mDealsDirty = false;
		mDealEffectsDirty = false;
	}

	double produced, consumed, imported, exported, unitCost;

	cISC4PowerSimulator *power = gpPowerSimulator;
	produced = power->GetPowerProduced();
	consumed = power->GetPowerConsumed();
	imported = regionalCity->GetImportedAmount(1);
	exported = regionalCity->GetExportedAmount(1);
	unitCost = 0.00001f;
	cISC4DepartmentBudget *department = gpBudgetSimulator->GetDepartmentBudget(0x8910bc8a);
	if (department)
		unitCost = (department->GetTotalExpense() + powerDealCost) / (imported + produced + 1.0);
	regionalCity->SetProducedAmount(1, produced);
	regionalCity->SetConsumedAmount(1, consumed);
	regionalCity->SetExportedAmount(1, exported);
	regionalCity->SetImportedAmount(1, imported);
	regionalCity->SetUnitCost(1, unitCost);
	statistics->SetValue(0xaa11f837, (int)imported);
	statistics->SetValue(0xaa11f83a, (int)exported);

	cISC4DepartmentDetail *incinerators = department->GetDetail(0x1f470000);
	double incineratorCost = 0.0;
	if (incinerators)
		incineratorCost = (double)incinerators->GetTotalExpense();

	cISC4PlumbingSimulator *plumbing = gpPlumbingSimulator;
	produced = plumbing->GetWaterProduced();
	consumed = plumbing->GetWaterConsumed();
	imported = regionalCity->GetImportedAmount(2);
	exported = regionalCity->GetExportedAmount(2);
	unitCost = 0.00001f;
	department = gpBudgetSimulator->GetDepartmentBudget(0xaa4014b4);
	if (department)
		unitCost = (department->GetTotalExpense() + waterDealCost) / (imported + produced + 1.0);
	regionalCity->SetProducedAmount(2, produced);
	regionalCity->SetConsumedAmount(2, consumed);
	regionalCity->SetExportedAmount(2, exported);
	regionalCity->SetImportedAmount(2, imported);
	regionalCity->SetUnitCost(2, unitCost);
	statistics->SetValue(0x0a14ebb5, (int)imported);
	statistics->SetValue(0xca14ebc6, (int)exported);

	int usedCells = 0;
	int totalCells = 0;
	gpLandfillInfo->GetCellCounts(usedCells, totalCells);
	uint32_t freeCells = totalCells - usedCells;
	cISC4GarbageSimulator *garbage = gpGarbageSimulator;
	float processed = (float)garbage->vfn_0x98();
	processed += garbage->vfn_0x88();
	processed += garbage->vfn_0x80();
	produced = processed + garbage->vfn_0x7C() + freeCells / capacity;
	consumed = (double)garbage->GetGarbageProduced();
	imported = regionalCity->GetImportedAmount(3);
	exported = regionalCity->GetExportedAmount(3);
	unitCost = 0.00001f;
	department = gpBudgetSimulator->GetDepartmentBudget(0x6a42a8f5);
	if (department)
	{
		unitCost = (department->GetTotalExpense() + incineratorCost + garbageDealCost) / (imported + produced + 1.0);
		const cISCProperty *curve = properties->GetProperty(0x4b61ffc9);
		if (curve)
			mGarbageCostCurve.Load(curve);
		unitCost = mGarbageCostCurve.Evaluate((float)unitCost);
	}
	regionalCity->SetProducedAmount(3, produced);
	regionalCity->SetConsumedAmount(3, consumed);
	regionalCity->SetExportedAmount(3, exported);
	regionalCity->SetImportedAmount(3, imported);
	regionalCity->SetUnitCost(3, unitCost);
	statistics->SetValue(0xea11017b, (int)exported);
	statistics->SetValue(0xea11017e, (int)imported);
	statistics->SetValue(0xeb54f32e, (int)consumed);
	statistics->SetValue(0x4b54f333, (int)produced);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006D2A20

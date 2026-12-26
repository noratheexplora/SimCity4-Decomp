#include <list>
#include <utility>
#include <algorithm>

// Smart pointer as in cRZAutoRefCount.h, but the assignment reads the old object after the comparison.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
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
	T *operator->() const { return p; }
	operator T *() const { return p; }

private:
	T *p;
};

// Names inferred; SC4Percentage, sStationInfo and the slot +0xcc as in the matched GetChanceOfStrike (006AD950).
class cISCPropertyHolder;
struct SC4Percentage { float value; SC4Percentage() : value(0) {} SC4Percentage(float v) : value(v) {} };
struct sStationInfo { unsigned long id; int field_0x04[3]; long funding; int field_0x14[2]; SC4Percentage strength; };
#define V(n) virtual void vfn_##n();
#define V4(n) V(n##0) V(n##1) V(n##2) V(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
class cISC4Occupant
{
public:
	V(a)
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	V(b) V(c) V(d)
	virtual cISCPropertyHolder *AsPropertyHolder();
};
class cISC4BudgetSimulator { public: V16(a) V16(b) V16(c) V(d) V(e) V(f) virtual bool GetBudgetItemForPurpose(cISCPropertyHolder *holder, unsigned long type, sStationInfo *info); };
class cISC4DepartmentBudget { public: V16(a) V4(b) V4(c) V4(d) virtual bool IsLocallyFundedObjectInDepartment(cISCPropertyHolder *holder, unsigned long type); };
bool GetPropertyValue(cISCPropertyHolder *holder, unsigned long id, float *value);

typedef std::pair<unsigned long, cISC4Occupant *> tPlant;
typedef std::list<tPlant> tPlantList;
class cSC4PowerSimulator
{
public:
	void FindPowerPlants(cISC4Occupant **weakest, SC4Percentage *weakestStrength, cISC4Occupant **mostLoaded, int *mostLoadedPercent);

	char pad_0x00[0x1c];
	cISC4BudgetSimulator *budgetSimulator;
	cISC4DepartmentBudget *departmentBudget;
	char pad_0x24[0x298 - 0x24];
	tPlantList plants;
};
#pragma code_seg(".text$006EBA30")
void cSC4PowerSimulator::FindPowerPlants(cISC4Occupant **weakest, SC4Percentage *weakestStrength, cISC4Occupant **mostLoaded, int *mostLoadedPercent)
{
	cRZAutoRefCount<cISC4Occupant> weak;
	cRZAutoRefCount<cISC4Occupant> loaded;
	float load = 0.0f;
	SC4Percentage strength(2.0f);
	for (tPlantList::iterator it = plants.begin(), end = plants.end(); it != end; ++it)
	{
		cISCPropertyHolder *holder = it->second->AsPropertyHolder();
		sStationInfo info;
		if (budgetSimulator->GetBudgetItemForPurpose(holder, 0xca58e540, &info) && departmentBudget->IsLocallyFundedObjectInDepartment(holder, 0xca58e540) && info.strength.value < strength.value)
		{
			weak = it->second;
			strength = info.strength;
		}
		float output = 0.0f;
		float capacity = 99.0f;
		float maximum = 99.0f;
		GetPropertyValue(holder, 0xc910b4cf, &output);
		GetPropertyValue(holder, 0xea1cf221, &capacity);
		GetPropertyValue(holder, 0xea1cf222, &maximum);
		output /= std::max(maximum, capacity);
		if (load < output)
		{
			loaded = it->second;
			load = output;
		}
	}
	if (loaded && mostLoaded)
	{
		*mostLoaded = loaded;
		loaded->AddRef();
		*mostLoadedPercent = (int)(load * 100.0f);
	}
	if (weak && weakest)
	{
		*weakest = weak;
		weak->AddRef();
		*weakestStrength = strength;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

// cSC4ResidentialSimulator::DoBuildingChanged (Mac name): keeps the budget line items and the lists of
// hospitals, schools and other service buildings up to date when a building is added or removed.
#include <stddef.h>
#include <list>
#include <vector>
#include <algorithm>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef __int64 int64_t;
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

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
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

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

class cISCPropertyHolder
{
public:
	SLOT4(0) SLOT4(1) SLOT(20) SLOT(24)
	virtual bool AddProperty(uint32_t id, uint32_t type, uint32_t count, bool notify);   // +0x28 (argument names inferred)
};
bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t id, float &value);      // 0x005FD4F0
bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t id, uint32_t &value);   // 0x005FD480
void SetPropertyValue(cISCPropertyHolder *holder, uint32_t id, float value);       // 0x005FE4F0
void SetPropertyValue(cISCPropertyHolder *holder, uint32_t id, uint32_t value);    // 0x005FE3C0

class cISC4Occupant
{
public:
	SLOT(00)
	virtual uint32_t AddRef();                          // +0x04
	virtual uint32_t Release();                         // +0x08
	SLOT(0c) SLOT(10) SLOT(14)
	virtual cISCPropertyHolder *AsPropertyHolder();     // +0x18
	SLOT(1c) SLOT4(2) SLOT4(3) SLOT4(4) SLOT(50) SLOT(54)
	virtual bool IsOccupantGroup(uint32_t group);       // +0x58
};

struct tBuildingPurpose
{
	int purpose;   // 1: residential
};

class cISC4BuildingOccupant
{
public:
	SLOT(00)
	virtual uint32_t AddRef();                          // +0x04
	virtual uint32_t Release();                         // +0x08
	virtual cISC4Occupant *AsOccupant();                // +0x0c
	virtual uint32_t GetBuildingType();                 // +0x10
	SLOT(14) SLOT(18) SLOT(1c) SLOT(20) SLOT(24) SLOT(28)
	virtual const tBuildingPurpose *GetPurpose();       // +0x2c
};

class cISC4LineItem
{
public:
	SLOT4(0) SLOT4(1)
	virtual int64_t GetCount();                         // +0x20
	virtual void SetCount(int64_t count);               // +0x24
	SLOT(28) SLOT(2c) SLOT4(3) SLOT(40) SLOT(44)
	virtual void SetFlag(uint32_t flag, bool value);    // +0x48
};

class cISC4DepartmentBudget
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT(40) SLOT(44)
	virtual cISC4LineItem *AddLineItem(uint32_t id, bool create);              // +0x48
	virtual void RemoveLineItem(uint32_t id);                                  // +0x4c
	virtual cISC4LineItem *GetLineItem(uint32_t id);                           // +0x50
	SLOT(54)
	virtual void AddBuilding(cISCPropertyHolder *building, uint32_t purpose);      // +0x58
	virtual void RemoveBuilding(cISCPropertyHolder *building, uint32_t purpose);   // +0x5c
};

struct tBuildingBudget
{
	uint32_t department;
	uint32_t lineItem;
	int field_0x08[4];
	uint32_t purpose;
	float fundingRatio;                                 // +0x1c
	tBuildingBudget() : fundingRatio(0.0f) {}
};

class cISC4BudgetSimulator
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6)
	virtual cISC4DepartmentBudget *GetDepartmentBudget(uint32_t department);   // +0x70
	SLOT(74) SLOT(78) SLOT(7c) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT(c0) SLOT(c4) SLOT(c8)
	virtual bool GetBuildingBudget(cISCPropertyHolder *building, uint32_t purpose, tBuildingBudget *budget);   // +0xcc
	virtual void SetBuildingLineItem(cISCPropertyHolder *building, uint32_t purpose, uint32_t lineItem);       // +0xd0
};

typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > tOccupantList;

class cSC4ResidentialSimulator
{
public:
	void DoBuildingChanged(cISC4BuildingOccupant *building, bool added);

	char pad_0x000[0xa0];
	bool mBuildingsChanged;                             // +0x0a0
	char pad_0x0a1[0xd0 - 0xa1];
	cISC4BudgetSimulator *mBudgetSimulator;             // +0x0d0
	char pad_0x0d4[0x19c - 0xd4];
	tOccupantList mNewSchools;                          // +0x19c
	tOccupantList mNewHospitals;                        // +0x1a0
	tOccupantList mNewOtherBuildings;                   // +0x1a4
	std::vector<tOccupantList> mSchools;                // +0x1a8
	std::vector<tOccupantList> mHospitals;              // +0x1b4
	tOccupantList mOtherBuildings;                      // +0x1c0
};

#pragma code_seg(".text$006FB120")
void cSC4ResidentialSimulator::DoBuildingChanged(cISC4BuildingOccupant *building, bool added)
{
	cISCPropertyHolder *holder = building->AsOccupant()->AsPropertyHolder();

	bool isHospital;
	tBuildingBudget hospitalBudget;
	if (mBudgetSimulator->GetBuildingBudget(holder, 0xCA565486, &hospitalBudget))
	{
		if (hospitalBudget.lineItem == 0)
		{
			hospitalBudget.lineItem = building->GetBuildingType();
			mBudgetSimulator->SetBuildingLineItem(holder, hospitalBudget.purpose, hospitalBudget.lineItem);
		}
		cISC4DepartmentBudget *department = mBudgetSimulator->GetDepartmentBudget(hospitalBudget.department);
		if (!department)
			return;
		if (added && !department->GetLineItem(hospitalBudget.lineItem))
			department->AddLineItem(hospitalBudget.lineItem, true)->SetFlag(2, true);
		if (!added)
			department->RemoveBuilding(holder, 0xCA565486);
		else
			department->AddBuilding(holder, 0xCA565486);
		cISC4LineItem *lineItem = department->GetLineItem(hospitalBudget.lineItem);
		lineItem->SetCount(lineItem->GetCount() + (added ? 1 : -1));
		if (!added && lineItem->GetCount() == 0)
			department->RemoveLineItem(hospitalBudget.lineItem);

		tBuildingBudget staffBudget;
		if (mBudgetSimulator->GetBuildingBudget(holder, 0xEA56549E, &staffBudget))
		{
			cISC4DepartmentBudget *staffDepartment = mBudgetSimulator->GetDepartmentBudget(staffBudget.department);
			if (!staffDepartment)
				return;
			if (!added)
				staffDepartment->RemoveBuilding(holder, 0xEA56549E);
			else
				staffDepartment->AddBuilding(holder, 0xEA56549E);
		}
		isHospital = true;
	}
	else
		isHospital = building->AsOccupant()->IsOccupantGroup(0x1507) || building->AsOccupant()->IsOccupantGroup(0x151C);
	if (isHospital)
	{
		if (added)
		{
			holder->AddProperty(0xC922015C, 0, 1, false);
			SetPropertyValue(holder, 0xC922015C, static_cast<uint32_t>(-1));
			holder->AddProperty(0x092453CB, 0, 1, false);
			SetPropertyValue(holder, 0x092453CB, 1.0f);
			holder->AddProperty(0xAA976BE7, 0, 1, false);
			SetPropertyValue(holder, 0xAA976BE7, 1.0f);
			uint32_t capacity;
			GetPropertyValue(holder, 0x69220415, capacity);
			holder->AddProperty(0x49244B21, 0, 1, false);
			SetPropertyValue(holder, 0x49244B21, capacity);
			building->AddRef();
			mNewHospitals.push_back(building->AsOccupant());
			mBuildingsChanged = true;
		}
		else
		{
			bool removed = false;
			for (uint32_t i = 0; i < mHospitals.size(); ++i)
			{
				tOccupantList::iterator it = std::find(mHospitals[i].begin(), mHospitals[i].end(), building->AsOccupant());
				if (it != mHospitals[i].end())
				{
					mHospitals[i].erase(it);
					building->AsOccupant()->Release();
					mBuildingsChanged = true;
					removed = true;
					break;
				}
			}
			if (!removed)
			{
				tOccupantList::iterator it = std::find(mNewHospitals.begin(), mNewHospitals.end(), building->AsOccupant());
				if (it != mNewHospitals.end())
				{
					mNewHospitals.erase(it);
					building->AsOccupant()->Release();
					mBuildingsChanged = true;
				}
			}
		}
	}

	bool isSchool;
	tBuildingBudget schoolBudget;
	if (mBudgetSimulator->GetBuildingBudget(holder, 0xEA5654B6, &schoolBudget))
	{
		if (schoolBudget.lineItem == 0)
		{
			schoolBudget.lineItem = building->GetBuildingType();
			mBudgetSimulator->SetBuildingLineItem(holder, schoolBudget.purpose, schoolBudget.lineItem);
		}
		cISC4DepartmentBudget *department = mBudgetSimulator->GetDepartmentBudget(schoolBudget.department);
		if (!department)
			return;
		if (added && !department->GetLineItem(schoolBudget.lineItem))
			department->AddLineItem(schoolBudget.lineItem, true)->SetFlag(2, true);
		if (!added)
			department->RemoveBuilding(holder, 0xEA5654B6);
		else
			department->AddBuilding(holder, 0xEA5654B6);
		cISC4LineItem *lineItem = department->GetLineItem(schoolBudget.lineItem);
		lineItem->SetCount(lineItem->GetCount() + (added ? 1 : -1));
		if (!added && lineItem->GetCount() == 0)
			department->RemoveLineItem(schoolBudget.lineItem);

		tBuildingBudget staffBudget;
		if (mBudgetSimulator->GetBuildingBudget(holder, 0x4A5654BA, &staffBudget))
		{
			cISC4DepartmentBudget *staffDepartment = mBudgetSimulator->GetDepartmentBudget(staffBudget.department);
			if (!staffDepartment)
				return;
			if (!added)
				staffDepartment->RemoveBuilding(holder, 0x4A5654BA);
			else
				staffDepartment->AddBuilding(holder, 0x4A5654BA);
		}
		isSchool = true;
	}
	else
		isSchool = building->AsOccupant()->IsOccupantGroup(0x1503) || building->AsOccupant()->IsOccupantGroup(0x151B);
	if (isSchool)
	{
		if (added)
		{
			holder->AddProperty(0x09220161, 0, 1, false);
			SetPropertyValue(holder, 0x09220161, static_cast<uint32_t>(-1));
			holder->AddProperty(0x292453C5, 0, 1, false);
			SetPropertyValue(holder, 0x292453C5, 1.0f);
			holder->AddProperty(0x2A976C20, 0, 1, false);
			SetPropertyValue(holder, 0x2A976C20, 1.0f);
			uint32_t capacity;
			GetPropertyValue(holder, 0x8922041B, capacity);
			holder->AddProperty(0xE9244B2E, 0, 1, false);
			SetPropertyValue(holder, 0xE9244B2E, capacity);
			building->AddRef();
			mNewSchools.push_back(building->AsOccupant());
			mBuildingsChanged = true;
		}
		else
		{
			bool removed = false;
			for (uint32_t i = 0; i < mSchools.size(); ++i)
			{
				tOccupantList::iterator it = std::find(mSchools[i].begin(), mSchools[i].end(), building->AsOccupant());
				if (it != mSchools[i].end())
				{
					mSchools[i].erase(it);
					building->AsOccupant()->Release();
					mBuildingsChanged = true;
					removed = true;
					break;
				}
			}
			if (!removed)
			{
				tOccupantList::iterator it = std::find(mNewSchools.begin(), mNewSchools.end(), building->AsOccupant());
				if (it != mNewSchools.end())
				{
					mNewSchools.erase(it);
					building->AsOccupant()->Release();
					mBuildingsChanged = true;
				}
			}
			// (the binary runs this loop and does not use its result)
			bool noSchools = mNewSchools.empty();
			for (uint32_t i = 0; i < mSchools.size() && noSchools; ++i)
				noSchools = mSchools[i].empty();
		}
	}

	float radius, strength;
	if (GetPropertyValue(holder, 0x6A19F6B5, radius) && GetPropertyValue(holder, 0xAA19F6EA, strength) && radius > 0.0f && strength > 0.0f)
	{
		if (added)
		{
			building->AsOccupant()->AddRef();
			mNewOtherBuildings.push_back(building->AsOccupant());
		}
		else
		{
			tOccupantList::iterator it = std::find(mOtherBuildings.begin(), mOtherBuildings.end(), building->AsOccupant());
			if (it != mOtherBuildings.end())
			{
				mOtherBuildings.erase(it);
				building->AsOccupant()->Release();
			}
			else
			{
				it = std::find(mNewOtherBuildings.begin(), mNewOtherBuildings.end(), building->AsOccupant());
				if (it != mNewOtherBuildings.end())
				{
					mNewOtherBuildings.erase(it);
					building->AsOccupant()->Release();
				}
			}
		}
		mBuildingsChanged = true;
	}
	if (building->GetPurpose()->purpose == 1)
		mBuildingsChanged = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

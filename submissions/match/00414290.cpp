// cSC4AdvisorHQ::update_occupant_variables: the script variables of the health and education buildings.
#define GZ_UNKNOWN_NOVTABLE   // codegen-only: as below
#include <list>
#include <new>
#include <vector>
#include <string.h>
#include <string>
#include "gzcom.h"

// As cRZAutoRefCount.h, but operator= compares with the member and saves the old pointer only after the test.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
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
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

// novtable is codegen-only: the original stores only the cRZString vtable in the info name
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};

// As cRZString.h, with the default constructor inline: it is expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

class cIGZFramework
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t serviceID, uint32_t iid, void **service);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

// The list nodes come from the framework's allocator service.
class cIGZAllocatorService
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Allocate(uint32_t size);   // +0x0C
	virtual void Deallocate(void *block);   // +0x10
};
class cRZAllocatorServicePtr   // releases the service, 0x00411870
{
public:
	cRZAllocatorServicePtr() : service(0) {}
	~cRZAllocatorServicePtr();
	cIGZAllocatorService *service;
};
extern cIGZAllocatorService *gListAllocatorService;   // 0x00B207E4

template <class T> class cRZListAllocator
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cRZListAllocator<U> other; };
	cRZListAllocator() {}
	cRZListAllocator(const cRZListAllocator &) {}
	template <class U> cRZListAllocator(const cRZListAllocator<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gListAllocatorService == 0)
		{
			cRZAllocatorServicePtr allocator;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&allocator.service);
			gListAllocatorService = allocator.service;
		}
		return gListAllocatorService;
	}
	T *allocate(size_type count, const void * = 0) { return static_cast<T *>(Service()->Allocate(count * sizeof(T))); }
	void deallocate(T *block, size_type) { Service()->Deallocate(block); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &value) { new (p) T(value); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cRZListAllocator<T> &, const cRZListAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cRZListAllocator<T> &, const cRZListAllocator<U> &) { return false; }

class cISC4Occupant : public cIGZUnknown
{
};
typedef std::list<cISC4Occupant *, cRZListAllocator<cISC4Occupant *> > tOccupantList;

struct cBuildingInfo
{
	cBuildingInfo() : grade(0), field_0x2c(0), field_0x34(0) {}   // out-of-line copy at 0x00414210
	cRZString name;
	int field_0x14[4];
	uint32_t served;         // +0x24
	float grade;             // +0x28
	int field_0x2c;
	int field_0x30;
	int field_0x34;
	__int64 field_0x38;      // the original aligns the frame to 8
};
typedef std::vector<uint32_t> tBuildingTypes;

class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void ReleaseOccupants(tOccupantList &occupants);   // +0xc0
};
class cISC4ResidentialSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetSchoolSystemTotals(cBuildingInfo &info, const tBuildingTypes &types);   // +0x38
	virtual void GetHospitalSystemTotals(cBuildingInfo &info, const tBuildingTypes &types);      // +0x3c
	virtual int GetPopulation();                                                        // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void GetOccupantFundingPercentages(cISC4Occupant *building, float *local, float *department, bool isEducation);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void GetSchoolQueryData(cISC4Occupant *building, cBuildingInfo &info);   // +0x68
	virtual void GetHospitalQueryData(cISC4Occupant *building, cBuildingInfo &info);      // +0x6c
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void GetSchoolBuildings(tOccupantList &buildings, const tBuildingTypes &types);   // +0xbc
	virtual void vfn_0xc0();
	virtual void GetHospitalBuildings(tOccupantList &buildings, const tBuildingTypes &types);      // +0xc4
};

// Handed to the scripts together with a value: the object the text links to.
class cISC4AdviceSubject : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetTarget(cIGZUnknown *target);   // +0x1c
};
class cISC4AdvisorScript
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void SetVariable(const char *name, double value);                             // +0x34
	virtual void SetLinkVariable(const char *name, double value, cISC4AdviceSubject *link); // +0x38
};
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object);   // +0x0c
};
cIGZCOM *GZCOM();   // 0x0090DDF1

extern cISC4AdvisorScript *DAT_00b207c0;
extern cISC4ResidentialSimulator *DAT_00b43da4;
extern cISC4OccupantManager *DAT_00b43d0c;
extern const tBuildingTypes kElementarySchools_00b207e8, kHighSchools_00b207f4, kColleges_00b20800, kSchools_00b2080c;
extern const tBuildingTypes kMuseums_00b20824, kLibraries_00b20830;
extern const tBuildingTypes kHospitals_00b2083c, kClinics_00b20848, kHealthBuildings_00b20854;

class cSC4AdvisorHQ
{
public:
	void UpdateOccupantVariables();
};

// Links the value of a variable to the building it belongs to.
#define SET_WORST_BUILDING(NAME, VALUE, BUILDING) \
	link = 0; \
	if (BUILDING) \
	{ \
		BUILDING->QueryInterface(1, target.AsPPVoid()); \
		GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, link.AsPPVoid()); \
		link->SetTarget(target); \
	} \
	script->SetLinkVariable(NAME, VALUE, link);

// Empties the list and reports the building with the least funding and the one with the lowest grade.
// The original repeats this code for each of the five kinds of building.
#define SET_WORST_BUILDINGS(GET_INFO, IS_EDUCATION, FUNDING_NAME, GRADE_NAME) \
	{ \
		lowestGraded = 0; \
		leastFunded = 0; \
		leastFunding = 3.402823466e+38f; \
		lowestGrade = 3.402823466e+38f; \
		if (count != 0.0f) \
		{ \
			while (!buildings.empty()) \
			{ \
				cISC4Occupant *building = buildings.back(); \
				simulator->GetOccupantFundingPercentages(building, &localFunding, &departmentFunding, IS_EDUCATION); \
				if (localFunding < leastFunding) \
				{ \
					leastFunded = building; \
					leastFunding = localFunding; \
				} \
				simulator->GET_INFO(building, info); \
				float grade = info.grade * 100.0f; \
				if (grade < lowestGrade) \
				{ \
					lowestGrade = grade; \
					lowestGraded = building; \
				} \
				building->Release(); \
				buildings.pop_back(); \
			} \
		} \
		SET_WORST_BUILDING(FUNDING_NAME, leastFunding * 100.0f, leastFunded) \
		SET_WORST_BUILDING(GRADE_NAME, lowestGrade, lowestGraded) \
	}

#pragma code_seg(".text$00414290")
void cSC4AdvisorHQ::UpdateOccupantVariables()
{
	cISC4AdvisorScript *script = DAT_00b207c0;
	cISC4ResidentialSimulator *simulator = DAT_00b43da4;
	cISC4OccupantManager *occupantManager = DAT_00b43d0c;
	cBuildingInfo info;
	tOccupantList buildings;
	float localFunding = 0.0f;
	float departmentFunding = 0.0f;
	cRZAutoRefCount<cISC4AdviceSubject> link;
	cRZAutoRefCount<cIGZUnknown> target;
	// One variable each for all five kinds of building: they keep their stack slots in the original.
	cISC4Occupant *leastFunded;
	float leastFunding;
	cISC4Occupant *lowestGraded;
	float lowestGrade;

	occupantManager->ReleaseOccupants(buildings);
	simulator->GetHospitalBuildings(buildings, kHospitals_00b2083c);
	float count = (float)buildings.size();
	float healthBuildingCount = count;
	script->SetVariable("g_num_hospitals", count);
	SET_WORST_BUILDINGS(GetHospitalQueryData, false, "l_hospital_funding_l", "l_hospital_grade_l")

	occupantManager->ReleaseOccupants(buildings);
	simulator->GetHospitalBuildings(buildings, kClinics_00b20848);
	count = (float)buildings.size();
	healthBuildingCount += count;
	script->SetVariable("g_num_clinics", count);
	SET_WORST_BUILDINGS(GetHospitalQueryData, false, "l_clinic_funding_l", "l_clinic_grade_l")

	simulator->GetHospitalSystemTotals(info, kHealthBuildings_00b20854);
	script->SetVariable("g_health_coverage_p", (float)info.served / (simulator->GetPopulation() + 1.0f) * 100.0f);
	float averageGrade = 0.0f;
	if (healthBuildingCount > 0.0f)
		averageGrade = info.grade / healthBuildingCount * 100.0f;
	script->SetVariable("ga_health_grade", averageGrade);

	occupantManager->ReleaseOccupants(buildings);
	simulator->GetSchoolBuildings(buildings, kSchools_00b2080c);
	count = (float)buildings.size();
	script->SetVariable("g_num_schools", count);
	SET_WORST_BUILDINGS(GetSchoolQueryData, true, "l_school_funding_l", "l_school_grade_l")
	simulator->GetSchoolSystemTotals(info, kSchools_00b2080c);
	averageGrade = 0.0f;
	if (count > 0.0f)
		averageGrade = info.grade / count * 100.0f;
	script->SetVariable("ga_school_grade", averageGrade);

	occupantManager->ReleaseOccupants(buildings);
	simulator->GetSchoolBuildings(buildings, kMuseums_00b20824);
	count = (float)buildings.size();
	script->SetVariable("g_num_museums", count);
	SET_WORST_BUILDINGS(GetSchoolQueryData, true, "l_museum_funding_l", "l_museum_grade_l")
	simulator->GetSchoolSystemTotals(info, kMuseums_00b20824);
	script->SetVariable("g_num_museum_served", info.served);
	averageGrade = 0.0f;
	if (count > 0.0f)
		averageGrade = info.grade / count * 100.0f;
	script->SetVariable("ga_museum_grade", averageGrade);

	occupantManager->ReleaseOccupants(buildings);
	simulator->GetSchoolBuildings(buildings, kLibraries_00b20830);
	count = (float)buildings.size();
	script->SetVariable("g_num_libraries", count);
	SET_WORST_BUILDINGS(GetSchoolQueryData, true, "l_library_funding_l", "l_library_grade_l")
	simulator->GetSchoolSystemTotals(info, kLibraries_00b20830);
	script->SetVariable("g_num_library_served", info.served);
	averageGrade = 0.0f;
	if (count > 0.0f)
		averageGrade = info.grade / count * 100.0f;
	script->SetVariable("ga_library_grade", averageGrade);

	simulator->GetSchoolSystemTotals(info, kSchools_00b2080c);
	script->SetVariable("g_education_coverage_p", (float)info.served / (simulator->GetPopulation() + 1.0f) * 100.0f);

	occupantManager->ReleaseOccupants(buildings);
	simulator->GetSchoolBuildings(buildings, kSchools_00b2080c);
	script->SetVariable("g_num_educational_buildings", buildings.size());
	occupantManager->ReleaseOccupants(buildings);
	simulator->GetSchoolBuildings(buildings, kElementarySchools_00b207e8);
	script->SetVariable("g_num_elem_schools", buildings.size());
	occupantManager->ReleaseOccupants(buildings);
	simulator->GetSchoolBuildings(buildings, kHighSchools_00b207f4);
	script->SetVariable("g_num_high_schools", buildings.size());
	occupantManager->ReleaseOccupants(buildings);
	simulator->GetSchoolBuildings(buildings, kColleges_00b20800);
	script->SetVariable("g_num_colleges", buildings.size());
	occupantManager->ReleaseOccupants(buildings);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

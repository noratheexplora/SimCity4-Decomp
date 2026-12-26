#include <list>
#include "gzcom.h"
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *other) : p(other)
	{
		if (p)
			p->AddRef();
	}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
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
	T **AsPtrPtr() { return (T **)AsPPVoid(); }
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
class cIGZString;
class cRZString
{
public:
	cRZString();                          // 0x00578390
	cRZString(const cIGZString &other);   // 0x0040AE00
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
private:
	char pad_0x04[0x10];
};
class cISC4Occupant;
class cISC4AdviceSubject : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetOccupant(cISC4Occupant *occupant);   // +0x1C
};
class cIGZLua : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual int GetTop();   // +0x18
	virtual void SetTop(int index);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void Pop(int count);   // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual int GetUserTag(int index);   // +0x6C
	virtual cISC4AdviceSubject *GetUserObject(int index);   // +0x70
	virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void PushNumber(double value);   // +0x7C
	virtual void vfn_0x80();
	virtual void PushString(const char *text);   // +0x84
	virtual void vfn_0x88();
	virtual void PushObject(cIGZUnknown *object, int tag);   // +0x8C
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void GetTable(int index);   // +0x9C
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void PushReference(int reference);   // +0xAC
	virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void SetTable(int index);   // +0xB8
	virtual void SetTableRaw(int index);   // +0xBC
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10C(); virtual void vfn_0x110();
	virtual void PushUserType(void *object, int tag);   // +0x114
};
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual uint32_t IsInitialized();   // +0x14
	virtual uint32_t vfn_0x18();   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsOccupantGroup(uint32_t group);   // +0x58
};
class cISC4BuildingOccupant : public cIGZUnknown
{
public:
	virtual cISC4Occupant *AsOccupant();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual const cIGZString *GetName();   // +0x30
};
class cISC4Lot : public cIGZUnknown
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
	virtual int GetCondition();   // +0x8C
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0();
	virtual int GetOccupantWealth();   // +0xA4
	virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual cISC4BuildingOccupant *GetBuilding();   // +0xC0
};
typedef std::list<cRZAutoRefCount<cISC4Lot> > LotList;
class cISC4LotManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool GetLotsInRect(LotList &lots, int left, int top, int right, int bottom, int flags);   // +0x1C
};
struct CellRect
{
	int left, top, right, bottom;
	bool Contains(int x, int z) const;   // 0x0043FDE0
};
class cLocation
{
public:
	cLocation(const cLocation &other);          // 0x00425890
	bool Equals(const cLocation &other) const;  // 0x00431640
	void SetCell(int cellX, int cellZ);         // 0x004311B0
	cRZAutoRefCount<cISC4Occupant> occupant;    // +0x00
	float x;                                    // +0x04
	float z;                                    // +0x08
	CellRect cells;                             // +0x0C
	bool m1C;
	bool m1D;
	int m20;
	int m24;
};
class cISC4SimGridU8 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void WorldToCell(float x, float z, int &cellX, int &cellZ);   // +0x4C
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual uint8_t GetCellValue(int cellX, int cellZ);   // +0x58
};
class cISC4SimGridS8 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void WorldToCell(float x, float z, int &cellX, int &cellZ);   // +0x4C
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual signed char GetCellValue(int cellX, int cellZ);   // +0x58
};
class cISC4SimGridS16 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void WorldToCell(float x, float z, int &cellX, int &cellZ);   // +0x4C
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual short GetCellValue(int cellX, int cellZ);   // +0x58
};
class cISC4SimGridF32 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void WorldToCell(float x, float z, int &cellX, int &cellZ);   // +0x4C
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual float GetCellValue(int cellX, int cellZ);   // +0x58
};
class cISC4TrafficSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual cISC4SimGridU8 *GetCongestionMap();   // +0x28
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C();
	virtual float GetTravelTimeRatio(int cellX, int cellZ, int tripType);   // +0x60
};
class cISC4PollutionSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual cISC4SimGridS16 *GetPollutionGrid(int kind);   // +0x14
};
class cISC4CrimeSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual cISC4SimGridU8 *GetCrimeGrid();   // +0x14
};
class cISC4AuraSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual cISC4SimGridS8 *GetAuraGrid();   // +0x30
};
class cISC4ResidentialSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50();
	virtual bool GetAverageEQGrid(cISC4SimGridF32 **grid, int wealth, int age);   // +0x54
	virtual bool GetAverageHQGrid(cISC4SimGridF32 **grid, int wealth, int age);   // +0x58
};
struct BuildingFunding
{
	BuildingFunding() : fraction(0.0f) {}
	char pad_0x00[0x1C];
	float fraction;   // +0x1C
};
class cISC4BudgetSimulator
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
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual bool GetBudgetItemForPurpose(uint32_t building, uint32_t line, BuildingFunding &funding);   // +0xCC
};
class cISC4DisasterInstance : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual uint32_t GetID();   // +0x14
};
class cISC4DisasterLayer
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual int GetDisasterLocationCount();   // +0x40
	virtual bool GetDisasterLocationByIndex(int index, cISC4DisasterInstance **disaster, int &cellX, int &cellZ);   // +0x44
};
extern cISC4DisasterLayer *gpDisasterLayer;            // 0x00B43D3C
extern cISC4AuraSimulator *gpAuraSimulator;                // 0x00B43D60
extern cISC4BudgetSimulator *gpBudgetSimulator;            // 0x00B43D64
extern cISC4CrimeSimulator *gpCrimeSimulator;              // 0x00B43D70
extern cISC4PollutionSimulator *gpPollutionSimulator;      // 0x00B43D9C
extern cISC4ResidentialSimulator *gpResidentialSimulator;  // 0x00B43DA4
extern cISC4TrafficSimulator *gpTrafficSimulator;          // 0x00B43DA8
extern cIGZUnknown *gpZoneDeveloper;                          // 0x00B43DB0
class cISC4AdvisorSystem
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual int GetDataTag(int kind);   // +0x58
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
	virtual void vfn_0x140();
	virtual cISC4AdvisorSystem *GetAdvisorSystem();   // +0x144
};
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object);   // +0x0C
};
cIGZCOM *GZCOM();                                          // 0x0090DDF1
extern cISC4AdvisorSystem *gpAdvisorSystem;                // 0x00B43D34
extern cISC4City *gpCity;                                  // 0x00B43CEC
// file-static helpers with register arguments
#pragma code_seg(".text$00425A80")
static __declspec(noinline) void SetTableLocation(const char *key, cIGZLua *lua, cISC4Occupant *occupant)
{
	lua->PushString(key);
	lua->GetTable(-2);
	cRZAutoRefCount<cISC4AdviceSubject> location;
	if (!lua->GetUserTag(-1))
	{
		lua->PushString(key);
		GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, location.AsPPVoid());
		location->AddRef();
		lua->PushObject(location.p, gpAdvisorSystem->GetDataTag(0));
		lua->SetTableRaw(-4);
	}
	else
		location = lua->GetUserObject(-1);
	lua->Pop(1);
	if (location)
		location->SetOccupant(occupant);
}
#pragma code_seg()
#pragma code_seg(".text$0043D1F0")
static __declspec(noinline) void SetTableNumber(const char *key, cIGZLua *lua, int value)
{
	lua->PushString(key);
	lua->PushNumber((double)value);
	lua->SetTable(-3);
}
#pragma code_seg()
#pragma code_seg(".text$00425B80")
static __declspec(noinline) void SetTableString(const char *key, cIGZLua *lua, cRZString *text)
{
	lua->PushString(key);
	text->AddRef();
	lua->PushUserType(text, gpCity->GetAdvisorSystem()->GetDataTag(1));
	lua->SetTable(-3);
}
#pragma code_seg()
// codegen-only: __forceinline; the plain inline form stays a call
__forceinline void SetTableFlag(cIGZLua *lua, const char *key, bool value)
{
	lua->PushString(key);
	lua->PushNumber(value ? 1 : 0);
	lua->SetTable(-3);
}
class cSC4MySimDispatch
{
public:
	const cLocation &GetTripLocation();         // 0x00431290
	const cLocation &GetWorkLocation();         // 0x004312A0
	const cLocation &GetHomeLocation();         // 0x004312B0
	const cLocation &GetLocation();             // 0x00698CD0
	// the pointer to the dispatch is read once for each of these tests
	// codegen-only: __forceinline; the plain inline forms stay calls
	__forceinline bool IsAtWork() { return GetLocation().Equals(GetWorkLocation()); }
	__forceinline bool IsAtHome() { return GetLocation().Equals(GetHomeLocation()); }
	bool HasFlag(uint32_t mask) const;          // 0x00431260
	int GetTripType();                          // 0x0081F910
	int GetState();                             // 0x0068D1B0
	int GetWaitLength();                        // 0x004312C0
};
class cIGZMySimSound : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(int mode);   // +0x2C
};
class cRZTimer { public: uint32_t Restart(); };   // 0x0089058F
void SC4PostMessage(uint32_t message, int, int, int, int, void *data);   // 0x005F98C0
class cISC4Advisor
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void PushEvent(uint32_t message, int);   // +0x48 (name inferred)
};
class cISC4MySim
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual bool IsEnabled();   // +0x50 (name inferred)
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0();   // +0xA0
};
struct cAdvisorBase { virtual void vfn_0x00(); int field_0x04; };
class cSC4Advisor : public cAdvisorBase, public cISC4Advisor
{
public:
	char pad_0x0C[0xAC];
};
class cSC4MySim : public cSC4Advisor, public cISC4MySim
{
public:
	void UpdateTripVariables(int newState, int oldState, uint32_t newFlags, uint32_t oldFlags, bool force);
	bool IsAtLocation(const cLocation &location);   // 0x004259E0
	void FUN_00426ea0();
	void UpdateQuickVariables();                // 0x00429080
	int field_0xBC;
	int mPlace;                                 // +0xC0: 1 none, 2 at work, 3 at home
	char pad_0xC4[0xA0];
	int mTable;                                 // +0x164
	char pad_0x168[0x88];
	cRZAutoRefCount<cIGZLua> mLua;              // +0x1F0
	char pad_0x1F4[0x18];
	cSC4MySimDispatch *mDispatch;               // +0x20C
	char pad_0x210[0x30];
	int mNeighborhoodSize;                      // +0x240
	char pad_0x244[1];
	bool field_0x245;
	cRZAutoRefCount<cIGZMySimSound> field_0x248;
	char pad_0x24C[0x1C];
	cRZTimer field_0x268;
};
// a new value of the trip type, and whether the dispatch has that type
#define SET_TRIP_TYPE_FLAG(key, type) \
	{ \
		int matches;   /* chosen before the one call, as in the binary */ \
		if (mDispatch->GetTripType() == type) \
		{ \
			tripType = type; \
			matches = 1; \
		} \
		else \
			matches = 0; \
		SetTableNumber(key, mLua, matches); \
	}
#pragma code_seg(".text$00427770")
void cSC4MySim::UpdateTripVariables(int newState, int oldState, uint32_t newFlags, uint32_t oldFlags, bool force)
{
	if (mLua == 0 || mTable <= 0)
		return;
	if (!IsEnabled())
		return;
	int top = mLua->GetTop();
	mLua->PushReference(mTable);
	bool changed = newState != oldState;
	if (newState != oldState || force)
	{
		SetTableFlag(mLua, "trip_in_transit", newState == 2);
		SetTableFlag(mLua, "trip_at_location", newState == 3);
		// a switch: the binary tests newState == 3 again below on the path that already failed it
		switch (newState)
		{
		case 3:
			if (mDispatch->IsAtWork())
			{
				if (mPlace == 1)
				{
					mPlace = 2;
					vfn_0xA0();
				}
				else
				{
					mPlace = 2;
					FUN_00426ea0();
				}
			}
			else if (mDispatch->IsAtHome())
				mPlace = 3;
			else
			{
				if (field_0x248 != 0 && field_0x245 && IsAtLocation(mDispatch->GetTripLocation()))
				{
					SC4PostMessage(0x4bc42c48, 0, 0, 0, 0, static_cast<cISC4MySim *>(this));
					field_0x248->vfn_0x2C(4);
					field_0x268.Restart();
				}
			}
			UpdateQuickVariables();
		}
		if (newState == 2)
			SetTableLocation("destination_subject", mLua, mDispatch->GetTripLocation().occupant);
		else if (newState == 3)
		{
			cLocation location(mDispatch->GetLocation());
			if (location.Equals(mDispatch->GetHomeLocation()) || location.Equals(mDispatch->GetWorkLocation()))
				SetTableLocation("destination_subject", mLua, 0);
			else
				SetTableLocation("destination_subject", mLua, mDispatch->GetLocation().occupant);
		}
	}
	if ((newFlags != oldFlags && (newFlags ^ oldFlags) != 0x100) || force)
	{
		int tripType = 0xff;
		SetTableNumber("trip_at_transit_switch", mLua, mDispatch->HasFlag(0x10) ? 1 : 0);
		SetTableNumber("trip_idle", mLua, mDispatch->HasFlag(1) ? 1 : 0);
		if (!(oldFlags & 0x8000) && (newFlags & 0x8000))
			PushEvent(0xec107df9, 0);
		SET_TRIP_TYPE_FLAG("trip_on_bus", 2)
		SET_TRIP_TYPE_FLAG("trip_on_foot", 0)
		SET_TRIP_TYPE_FLAG("trip_on_subway", 6)
		SET_TRIP_TYPE_FLAG("trip_in_car", 1)
		SET_TRIP_TYPE_FLAG("trip_on_train", 3)
		SET_TRIP_TYPE_FLAG("trip_on_elevated_train", 7)
		SET_TRIP_TYPE_FLAG("trip_on_monorail", 8)
		SetTableNumber("last_trip_type", mLua, tripType);
		changed = false;
	}
	cISC4TrafficSimulator *traffic = gpTrafficSimulator;
	cLocation location(mDispatch->GetLocation());
	if (force)
		location.SetCell(0, 0);
	cISC4CrimeSimulator *crimeSim = gpCrimeSimulator;
	cISC4AuraSimulator *aura = gpAuraSimulator;
	cISC4PollutionSimulator *pollution = gpPollutionSimulator;
	cISC4ResidentialSimulator *residential = gpResidentialSimulator;
	CellRect area;
	area.left = location.cells.left - (mNeighborhoodSize / 2);
	area.top = location.cells.top - (mNeighborhoodSize / 2);
	area.right = location.cells.left + (mNeighborhoodSize / 2);
	area.bottom = location.cells.top + (mNeighborhoodSize / 2);
	if (!traffic || !pollution || !crimeSim)
		return;
	int cellX, cellZ;
	int value;   // the cell is read before the Lua state is loaded
	if (mDispatch->GetState() == 2 || force)
	{
		if (!mDispatch->HasFlag(1) || force)
		{
			cISC4SimGridU8 *congestion = traffic->GetCongestionMap();
			congestion->WorldToCell(location.x, location.z, cellX, cellZ);
			value = congestion->GetCellValue(cellX, cellZ);
			SetTableNumber("trip_traffic_congestion", mLua, value);
			float ratio = 1.0f;
			int tripType = mDispatch->GetTripType();
			if (tripType != 0xfe && tripType != 0xff)
				ratio = traffic->GetTravelTimeRatio(location.cells.left, location.cells.top, tripType);
			SetTableNumber("trip_time_ratio", mLua, (int)ratio);
			SetTableNumber("trip_wait_length", mLua, mDispatch->GetWaitLength());
		}
		cISC4SimGridS16 *pollutionGrid = pollution->GetPollutionGrid(0);
		pollutionGrid->WorldToCell(location.x, location.z, cellX, cellZ);
		value = pollutionGrid->GetCellValue(cellX, cellZ);
		SetTableNumber("trip_pollution_air", mLua, value);
		pollutionGrid = pollution->GetPollutionGrid(1);
		pollutionGrid->WorldToCell(location.x, location.z, cellX, cellZ);
		value = pollutionGrid->GetCellValue(cellX, cellZ);
		SetTableNumber("trip_pollution_water", mLua, value);
		pollutionGrid = pollution->GetPollutionGrid(2);
		pollutionGrid->WorldToCell(location.x, location.z, cellX, cellZ);
		value = pollutionGrid->GetCellValue(cellX, cellZ);
		SetTableNumber("trip_pollution_garbage", mLua, value);
		cISC4SimGridU8 *crime = crimeSim->GetCrimeGrid();
		crime->WorldToCell(location.x, location.z, cellX, cellZ);
		value = crime->GetCellValue(cellX, cellZ);
		SetTableNumber("trip_crime", mLua, value);
		cISC4SimGridS8 *mayorRating = aura->GetAuraGrid();
		mayorRating->WorldToCell(location.x, location.z, cellX, cellZ);
		value = mayorRating->GetCellValue(cellX, cellZ);
		SetTableNumber("trip_mayor_rating", mLua, value);
		cRZAutoRefCount<cISC4SimGridF32> education;
		residential->GetAverageEQGrid(education.AsPtrPtr(), 0, 0);
		education->WorldToCell(location.x, location.z, cellX, cellZ);
		value = (int)education->GetCellValue(cellX, cellZ);
		SetTableNumber("trip_eq", mLua, value);
		cRZAutoRefCount<cISC4SimGridF32> health;
		residential->GetAverageHQGrid(health.AsPtrPtr(), 0, 0);
		health->WorldToCell(location.x, location.z, cellX, cellZ);
		value = (int)health->GetCellValue(cellX, cellZ);
		SetTableNumber("trip_hq", mLua, value);
	}
	cRZAutoRefCount<cISC4LotManager> lotManager;
	cIGZUnknown *lotManagerService = gpZoneDeveloper;   // the global is read once
	lotManagerService->QueryInterface(0x681905bd, lotManager.AsPPVoid());
	if (force || mDispatch->GetState() == 3 || mDispatch->GetTripType() == 0 || mDispatch->GetTripType() == 1 || mDispatch->HasFlag(1))
	{
		LotList lots;
		lotManager->GetLotsInRect(lots, area.left, area.top, area.right, area.bottom, 0);
		int distress1 = 0;
		int distress2 = 0;
		int distress3 = 0;
		int highWealth = 0;
		int lowWealth = 0;
		int mediumWealth = 0;
		int buildingCount = 0;
		cRZAutoRefCount<cISC4BuildingOccupant> landmark;
		while (!lots.empty())
		{
			cISC4Lot *lot = lots.back();
			cISC4BuildingOccupant *building = lot->GetBuilding();
			if (building)
			{
				++buildingCount;
				int distress = lot->GetCondition();
				if (distress >= 4)
					++distress3;
				else if (distress >= 3)
					++distress2;
				else if (distress >= 2)
					++distress1;
				int wealth = lot->GetOccupantWealth();
				if (wealth >= 3)
					++highWealth;
				else if (wealth >= 2)
					++mediumWealth;
				else if (wealth >= 1)
					++lowWealth;
				if (building->AsOccupant()->IsOccupantGroup(0x150a) && !landmark)
					landmark = building;
			}
			lots.pop_back();
		}
		float share = (float)(1.0 / (buildingCount + 0.0001));
		SetTableNumber("trip_distress1_p", mLua, (int)(distress1 * share * 100.0f));
		SetTableNumber("trip_distress2_p", mLua, (int)(distress2 * share * 100.0f));
		SetTableNumber("trip_distress3_p", mLua, (int)(distress3 * share * 100.0f));
		SetTableNumber("trip_wealth_low_p", mLua, (int)(lowWealth * share * 100.0f));
		SetTableNumber("trip_wealth_med_p", mLua, (int)(mediumWealth * share * 100.0f));
		SetTableNumber("trip_wealth_high_p", mLua, (int)(highWealth * share * 100.0f));
		SetTableNumber("trip_landmark_nearby", mLua, landmark != 0);
		if (landmark)
		{
			SetTableString("trip_landmark_name", mLua, new cRZString(*landmark->GetName()));
			BuildingFunding funding;
			cISC4Occupant *landmarkOccupant = landmark->AsOccupant();
			cISC4BudgetSimulator *budget = gpBudgetSimulator;
			budget->GetBudgetItemForPurpose(landmarkOccupant->vfn_0x18(), 0xaa59670c, funding);
			SetTableNumber("trip_landmark_funding_p", mLua, (int)(funding.fraction * 100.0f));
		}
		else
		{
			SetTableString("trip_landmark_name", mLua, new cRZString);
			SetTableNumber("trip_landmark_funding_p", mLua, 0);
		}
		cISC4DisasterLayer *disasters = gpDisasterLayer;
		int disasterCount = disasters->GetDisasterLocationCount();
		bool fireNearby = false;
		bool riotNearby = false;
		bool disasterNearby = false;
		if (disasterCount > 0)
		{
			for (int i = 0; i < disasterCount; ++i)
			{
				cRZAutoRefCount<cISC4DisasterInstance> disaster;
				int disasterX, disasterZ;
				disasters->GetDisasterLocationByIndex(i, disaster.AsPtrPtr(), disasterX, disasterZ);
				if (area.Contains(disasterX, disasterZ))
				{
					disasterNearby = true;
					if (!riotNearby)
						riotNearby = disaster->GetID() == 0xca380b06;
					if (!fireNearby)
						fireNearby = disaster->GetID() == 0x621cda33;
				}
				if (disasterNearby && fireNearby && riotNearby)
					break;
			}
		}
		SetTableNumber("trip_fire_nearby", mLua, fireNearby ? 1 : 0);
		SetTableNumber("trip_riot_nearby", mLua, riotNearby ? 1 : 0);
		SetTableNumber("trip_any_disaster_nearby", mLua, disasterNearby ? 1 : 0);
	}
	mLua->SetTop(top);
	if (changed)
		SC4PostMessage(0x4bc42c48, 0, 0, 0, 0, static_cast<cISC4MySim *>(this));
}
#pragma code_seg()
// helpers-match: 00425A80 (file-static; integrated with their caller 00427770 once it matches)
// needs-merge-with: src/game/cSC4MyStreetSim/SUB12132125_0043E0E0_MU.cpp
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the aura and crime simulator globals (0xB43D60, 0xB43D70) were swapped, so the crime value was read from the aura simulator's slot and the mayor rating from the crime simulator's
// improves: 00427770
// needs-merge-with: src/game/cSC4MyStreetSim/SUB12132125_0043E0E0_MU.cpp

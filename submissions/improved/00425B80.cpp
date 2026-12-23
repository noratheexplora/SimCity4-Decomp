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
		T *old = p;
		if (q != old)
		{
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
	T **AsPtrPtr() { return &p; }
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
	cRZString(const cIGZString &other);   // 0x0040AE00
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
private:
	char pad_0x04[0x10];
};

class cIGZLua : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(int count);   // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void PushNumber(double value);   // +0x7C
	virtual void vfn_0x80();
	virtual void PushString(const char *text);   // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual void vfn_0xA8();
	virtual void vfn_0xAC(int reference);   // +0xAC
	virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void SetTable(int index);   // +0xB8
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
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
	virtual uint32_t GetType();   // +0x14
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
	virtual int GetDistressLevel();   // +0x8C
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0();
	virtual int GetWealthLevel();   // +0xA4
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
};
class cLocation
{
public:
	cLocation();                                // 0x00431320
	bool SetByOccupant(cISC4Occupant *occupant);   // 0x00431430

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
	virtual cISC4SimGridU8 *GetCongestionGrid();   // +0x28
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C();
	virtual float GetTripTimeRatio(int cellX, int cellZ, int tripType);   // +0x60
};
class cISC4PollutionSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual cISC4SimGridS16 *GetPollutionGrid(int kind);   // +0x14
};
class cISC4PoliceSimulator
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
	virtual cISC4SimGridS8 *GetMayorRatingGrid();   // +0x30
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
	virtual bool GetEducationGrid(cISC4SimGridF32 **grid, int wealth, int age);   // +0x54
	virtual bool GetHealthGrid(cISC4SimGridF32 **grid, int wealth, int age);   // +0x58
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
	virtual bool GetBuildingFunding(uint32_t building, uint32_t line, BuildingFunding &funding);   // +0xCC
};
class cISC4DisasterInstance : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual uint32_t GetDisasterType();   // +0x14
};
class cISC4DisasterManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual int GetActiveDisasterCount();   // +0x40
	virtual bool GetActiveDisaster(int index, cISC4DisasterInstance **disaster, int &cellX, int &cellZ);   // +0x44
};

extern cISC4DisasterManager *gpDisasterManager;            // 0x00B43D3C
extern cISC4PoliceSimulator *gpPoliceSimulator;            // 0x00B43D60
extern cISC4BudgetSimulator *gpBudgetSimulator;            // 0x00B43D64
extern cISC4AuraSimulator *gpAuraSimulator;                // 0x00B43D70
extern cISC4PollutionSimulator *gpPollutionSimulator;      // 0x00B43D9C
extern cISC4ResidentialSimulator *gpResidentialSimulator;  // 0x00B43DA4
extern cISC4TrafficSimulator *gpTrafficSimulator;          // 0x00B43DA8
extern cIGZUnknown *gpLotManager;                          // 0x00B43DB0

class cISC4AdvisorSystem
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual int GetTag(int kind);   // +0x58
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
extern cISC4City *gpCity;                                  // 0x00B43CEC

// file-static helpers with register arguments: key in ecx, Lua state in esi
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
	lua->PushUserType(text, gpCity->GetAdvisorSystem()->GetTag(1));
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

class cISC4MySimAgent
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual cISC4Occupant *AsOccupant();   // +0x14
};
class cSC4MySimDispatch
{
public:
	void PushTripTable();
private:
	char pad_0x000[0xF8];
	cISC4MySimAgent *mAgent;        // +0xF8
	char pad_0x0FC[0x68];
	int mTripTable;                 // +0x164
	char pad_0x168[0x88];
	cRZAutoRefCount<cIGZLua> mLua;                  // +0x1F0
	char pad_0x1F4[0x4C];
	int mNeighborhoodSize;          // +0x240
	char pad_0x244[0x78];
	int mTripType;                  // +0x2BC
	cRZString *mNoLandmarkName;     // +0x2C0
};

#pragma code_seg(".text$0043D6C0")
void cSC4MySimDispatch::PushTripTable()
{
	if (mLua == 0)
		return;

	mLua->vfn_0xAC(mTripTable);
	cLocation location;
	location.SetByOccupant(mAgent->AsOccupant());

	cISC4ResidentialSimulator *residential = gpResidentialSimulator;
	cISC4PoliceSimulator *police = gpPoliceSimulator;
	cISC4AuraSimulator *aura = gpAuraSimulator;
	cISC4TrafficSimulator *traffic = gpTrafficSimulator;
	cISC4PollutionSimulator *pollution = gpPollutionSimulator;
	int radius = mNeighborhoodSize / 2;
	CellRect area;
	area.left = location.cells.left - radius;
	area.top = location.cells.top - radius;
	area.right = location.cells.left + radius;
	area.bottom = location.cells.top + radius;
	if (!traffic || !pollution || !aura)
		return;

	int cellX, cellZ;

	cISC4SimGridU8 *congestion = traffic->GetCongestionGrid();
	congestion->WorldToCell(location.x, location.z, cellX, cellZ);
	SetTableNumber("trip_traffic_congestion", mLua, congestion->GetCellValue(cellX, cellZ));
	SetTableNumber("trip_time_ratio", mLua, (int)traffic->GetTripTimeRatio(location.cells.left, location.cells.top, mTripType));
	SetTableNumber("trip_wait_length", mLua, 0);

	cISC4SimGridS16 *pollutionGrid = pollution->GetPollutionGrid(0);
	pollutionGrid->WorldToCell(location.x, location.z, cellX, cellZ);
	SetTableNumber("trip_pollution_air", mLua, pollutionGrid->GetCellValue(cellX, cellZ));
	pollutionGrid = pollution->GetPollutionGrid(1);
	pollutionGrid->WorldToCell(location.x, location.z, cellX, cellZ);
	SetTableNumber("trip_pollution_water", mLua, pollutionGrid->GetCellValue(cellX, cellZ));
	pollutionGrid = pollution->GetPollutionGrid(2);
	pollutionGrid->WorldToCell(location.x, location.z, cellX, cellZ);
	SetTableNumber("trip_pollution_garbage", mLua, pollutionGrid->GetCellValue(cellX, cellZ));

	cISC4SimGridU8 *crime = police->GetCrimeGrid();
	crime->WorldToCell(location.x, location.z, cellX, cellZ);
	SetTableNumber("trip_crime", mLua, crime->GetCellValue(cellX, cellZ));

	cISC4SimGridS8 *mayorRating = aura->GetMayorRatingGrid();
	mayorRating->WorldToCell(location.x, location.z, cellX, cellZ);
	SetTableNumber("trip_mayor_rating", mLua, mayorRating->GetCellValue(cellX, cellZ));

	cRZAutoRefCount<cISC4SimGridF32> education;
	residential->GetEducationGrid(education.AsPtrPtr(), 0, 0);
	education->WorldToCell(location.x, location.z, cellX, cellZ);
	SetTableNumber("trip_eq", mLua, (int)education->GetCellValue(cellX, cellZ));

	cRZAutoRefCount<cISC4SimGridF32> health;
	residential->GetHealthGrid(health.AsPtrPtr(), 0, 0);
	health->WorldToCell(location.x, location.z, cellX, cellZ);
	SetTableNumber("trip_hq", mLua, (int)health->GetCellValue(cellX, cellZ));

	cRZAutoRefCount<cISC4LotManager> lotManager;
	gpLotManager->QueryInterface(0x681905bd, lotManager.AsPPVoid());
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
			int distress = lot->GetDistressLevel();
			if (distress >= 4)
				++distress3;
			else if (distress >= 3)
				++distress2;
			else if (distress >= 2)
				++distress1;
			int wealth = lot->GetWealthLevel();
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
		budget->GetBuildingFunding(landmarkOccupant->vfn_0x18(), 0xaa59670c, funding);
		SetTableNumber("trip_landmark_funding_p", mLua, (int)(funding.fraction * 100.0f));
	}
	else
	{
		SetTableString("trip_landmark_name", mLua, mNoLandmarkName);
		SetTableNumber("trip_landmark_funding_p", mLua, 0);
	}

	cISC4DisasterManager *disasters = gpDisasterManager;
	int disasterCount = disasters->GetActiveDisasterCount();
	bool fireNearby = false;
	bool riotNearby = false;
	bool disasterNearby = false;
	if (disasterCount > 0)
	{
		for (int i = 0; i < disasterCount; ++i)
		{
			cRZAutoRefCount<cISC4DisasterInstance> disaster;
			int disasterX, disasterZ;
			disasters->GetActiveDisaster(i, disaster.AsPtrPtr(), disasterX, disasterZ);
			if (disasterX >= area.left && disasterZ >= area.top && disasterX <= area.right && disasterZ <= area.bottom)
			{
				disasterNearby = true;
				if (!riotNearby)
					riotNearby = disaster->GetDisasterType() == 0xca380b06;
				if (!fireNearby)
					fireNearby = disaster->GetDisasterType() == 0x621cda33;
			}
			if (disasterNearby && fireNearby && riotNearby)
				break;
		}
	}
	SetTableFlag(mLua, "trip_fire_nearby", fireNearby);
	SetTableFlag(mLua, "trip_riot_nearby", riotNearby);
	SetTableFlag(mLua, "trip_any_disaster_nearby", disasterNearby);
	mLua->vfn_0x2C(1);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// helpers-match: 00425B80 (file-static; integrated with their caller 0043D6C0 once it matches)
// improves: 00425B80 0043D6C0
// needs-merge-with: src/game/cSC4MyStreetSim/SUB12132125_0043E0E0_MU.cpp

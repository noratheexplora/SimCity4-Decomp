#include <string>
typedef unsigned int uint32_t;

// codegen-only: novtable, plain form tested (worse)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void** ppv) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
{
public:
	virtual void FromChar(const char* s) = 0;
	virtual void FromChar(const char* s, uint32_t len) = 0;
	virtual const char* ToChar() const = 0;
	virtual const char* Data() const = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString& src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char* s);
	cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char* s);
	virtual void FromChar(const char* s, uint32_t len);
	virtual const char* ToChar() const;
	virtual const char* Data() const;
	virtual void Sprintf(const char* format, ...);
protected:
	uint32_t refCount;
};
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, int flag);   // 0x00603580
	uint32_t type, group, instance;
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
};
class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void** ppv);   // 0x94
};
class cIGZWinSlider
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void SetValue(int v);   // 0x14
};
class cISC4BuildingOccupant
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual bool GetName(cRZString& out);   // 0x4c
};
template <class T> class cRZAutoRefCount
{
public:
	T* p;
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	void** AsPPVoid() { if (p) { T* old = p; p = 0; old->Release(); } return (void**)&p; }
	operator T*() const { return p; }
	T* operator->() const { return p; }
};
#include <list>
#include <vector>
class cISCPropertyHolder : public cIGZUnknown {};
class cISC4Occupant : public cIGZUnknown {};   // iid 0x26bb767e
class SC4Percentage
{
public:
	SC4Percentage() : value(0.0f) {}
	SC4Percentage(float v) : value(v) {}
	float GetPercent() const { return value * 100.0f; }
	operator float() const { return value; }
	float value;
};
// query data of a school or hospital: 0x00414210 is its constructor, expanded in the first case and called in the second
struct tQueryData
{
	cRZString name;             // 0x00
	char pad_0x14[0x10];
	int count;                  // 0x24
	SC4Percentage efficiency;   // 0x28
	SC4Percentage rateA;        // 0x2c
	uint32_t costA;             // 0x30
	SC4Percentage rateB;        // 0x34
	uint32_t costB;             // 0x38
	int pad_0x3c;
	tQueryData() {}
};
struct BudgetItem
{
	int pad_0x00[7];
	SC4Percentage funding;      // 0x1c
};
struct BudgetItemInfo
{
	cISCPropertyHolder* item;
	float fundingA;
	float fundingB;
	BudgetItemInfo(cISCPropertyHolder* i, float a, float b) { i->AddRef(); item = i; fundingA = a; fundingB = b; }
	BudgetItemInfo(const BudgetItemInfo& o) { item = o.item; item->AddRef(); fundingA = o.fundingA; fundingB = o.fundingB; }
	~BudgetItemInfo() { item->Release(); }
	BudgetItemInfo& operator=(const BudgetItemInfo& o);
};
class cISC4DepartmentBudget
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void GetOccupants(uint32_t type, std::list<cRZAutoRefCount<cISCPropertyHolder> >& out);   // 0x80
};
class cISC4BudgetSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual cISC4DepartmentBudget* GetDepartmentBudget(uint32_t id);   // 0x70
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual bool GetBudgetItemForPurpose(cISCPropertyHolder* holder, uint32_t purpose, BudgetItem& item);   // 0xcc
};
class cISC4City
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual cISC4BudgetSimulator* GetBudgetSimulator();   // 0xd0
};
class cISC4ResidentialSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual bool GetSchoolQueryData(cISC4Occupant* school, tQueryData& data);   // 0x68
	virtual bool GetHospitalQueryData(cISC4Occupant* hospital, tQueryData& data);   // 0x6c
	virtual void EstimateCurrentOccupantCapacity(cISC4Occupant* building, uint32_t& capacity, uint32_t& staff);   // 0x70
};
class cISC4FireProtectionSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void GetStationFunding(cISC4Occupant* station, long* cost, SC4Percentage* funding) const;   // 0x20
	virtual void vfn_0x24();
	virtual SC4Percentage GetStationEfficiency(cISC4Occupant* station);   // 0x28
};
class cISC4PoliceSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void GetStationFunding(cISC4Occupant* station, long* cost, SC4Percentage* funding) const;   // 0x1c
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual SC4Percentage GetStationEfficiency(cISC4Occupant* station);   // 0x64
};
class cISC4PowerSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void GetOccupantPowerProduced(cISC4Occupant* plant, uint32_t& maximum, uint32_t& produced);   // 0x84
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual bool GetMonthlyPowerGenerationCost(cISC4Occupant* plant, __int64& cost);   // 0xc4
	virtual bool GetPowerPlantFundingPercentage(cISC4Occupant* plant, SC4Percentage& funding);   // 0xc8
};
extern cISC4City* DAT_00b43cec;
extern cISC4ResidentialSimulator* DAT_00b43da4;
extern cISC4FireProtectionSimulator* DAT_00b43d78;
extern cISC4PowerSimulator* DAT_00b43da0;
extern cISC4PoliceSimulator* DAT_00b43d98;
bool nsGZWinUtils_SetWindowVisible(cIGZWin* w, uint32_t id, bool visible, bool b);
bool nsGZWinUtils_SetWindowCaption(cIGZWin* w, uint32_t id, cIGZString* s);
void FormatMoney(__int64 value, cRZString& out);   // 0x005F9AB0
class cSC4SubBudgetWindow
{
public:
	void* vtable;               // 0x00
	char pad_0x04[0x20];
	uint32_t budgetID;          // 0x24
	int periodMode;             // 0x28
	char pad_0x2c[0x18];
	std::vector<BudgetItemInfo> items;   // 0x44
	char pad_0x50[0x40];
	__int64 total;              // 0x90
	char pad_0x98[0x88];
	uint32_t firstRow;          // 0x120
	int pad_0x124;
	uint32_t occupantCount;     // 0x128
	char pad_0x12c[8];
	uint32_t occupantType;      // 0x134
	uint32_t occupantType2;     // 0x138

	void set_item(cIGZWin* w, uint32_t id, cISCPropertyHolder* item);   // 0x007795A0
	void updateIndividualBudget(cIGZWin* w, char rebuild);
};


#pragma code_seg(".text$00785740")
void cSC4SubBudgetWindow::updateIndividualBudget(cIGZWin* w, char rebuild)
{
	cRZString moneyText;
	uint32_t id = 0xabcde06;
	uint32_t imageID = 0xabce200;
	uint32_t sliderID = 0xabce400;
	cRZString nameText;
	cRZString countText;
	cISC4BudgetSimulator* budgetSim = DAT_00b43cec->GetBudgetSimulator();
	cISC4DepartmentBudget* department = budgetSim->GetDepartmentBudget(budgetID);
	std::list<cRZAutoRefCount<cISCPropertyHolder> > occupants;
	cISC4ResidentialSimulator* residentialSim = DAT_00b43da4;
	cISC4PoliceSimulator* policeSim = DAT_00b43d98;
	cISC4FireProtectionSimulator* fireSim = DAT_00b43d78;
	cISC4PowerSimulator* powerSim = DAT_00b43da0;
	department->GetOccupants(occupantType, occupants);
	occupantCount = occupants.size();
	int maxRows = std::min<int>(occupantCount, 9);
	int shown = 0;
	std::list<cRZAutoRefCount<cISCPropertyHolder> >::iterator end = occupants.end();
	total = 0;
	uint32_t index = 0;
	if (rebuild)
		items.erase(items.begin(), items.end());
	for (std::list<cRZAutoRefCount<cISCPropertyHolder> >::iterator it = occupants.begin(); it != end; ++it, ++index)
	{
		cISCPropertyHolder* item = *it;
		cRZAutoRefCount<cISC4Occupant> occupant;
		long value = 0;
		float fundingA = 0;
		float fundingB = 0;
		item->QueryInterface(0x26bb767e, occupant.AsPPVoid());
		switch (occupantType)
		{
		case 0xea567bc3:
			if (occupant)
			{
				SC4Percentage pct;
				countText.Sprintf("%2.0f%%", (double)fireSim->GetStationEfficiency(occupant).GetPercent());
				fireSim->GetStationFunding(occupant, &value, &pct);
				fundingA = pct.GetPercent();
				value = (long)(value * pct + 0.5);
			}
			break;
		case 0xea5654b6:
			if (occupant)
			{
				tQueryData info;
				if (residentialSim->GetSchoolQueryData(occupant, info))
				{
					uint32_t capacity, staff;
					residentialSim->EstimateCurrentOccupantCapacity(occupant, capacity, staff);
					countText.Sprintf("%d/%d", info.count, capacity);
					fundingA = info.rateA.GetPercent();
					fundingB = info.rateB.GetPercent();
					value = (long)(info.costB * info.rateB.value + 0.5) + (long)(info.costA * info.rateA.value + 0.5);
				}
			}
			break;
		case 0xca58e540:
			if (occupant)
			{
				uint32_t maximum = 0;
				uint32_t produced = 0;
				SC4Percentage pct;
				DAT_00b43da0->GetOccupantPowerProduced(occupant, maximum, produced);
				countText.Sprintf("%d/%d", produced, maximum);
				if (powerSim->GetPowerPlantFundingPercentage(occupant, pct))
				{
					__int64 cost = 0;
					fundingA = pct.GetPercent();
					if (DAT_00b43da0->GetMonthlyPowerGenerationCost(occupant, cost))
						value = (long)(cost * pct + 0.5);
				}
			}
			break;
		case 0x0a567baa:
			if (occupant)
			{
				SC4Percentage pct;
				countText.Sprintf("%2.0f%%", (double)policeSim->GetStationEfficiency(occupant).GetPercent());
				policeSim->GetStationFunding(occupant, &value, &pct);
				fundingA = pct.GetPercent();
				value = (long)(value * pct + 0.5);
			}
			break;
		case 0xca565486:
			if (occupant)
			{
				tQueryData info;
				if (residentialSim->GetHospitalQueryData(occupant, info))
				{
					uint32_t capacity, staff;
					residentialSim->EstimateCurrentOccupantCapacity(occupant, capacity, staff);
					countText.Sprintf("%d/%d", info.count, capacity);
					fundingA = info.rateA.GetPercent();
					fundingB = info.rateB.GetPercent();
					value = (long)(info.costA * info.rateA.value + 0.5) + (long)(info.costB * info.rateB.value + 0.5);
				}
			}
			break;
		}
		if (rebuild)
			items.push_back(BudgetItemInfo(item, fundingA, fundingB));
		if (periodMode == 1)
			value *= 12;
		if (index >= firstRow && shown < maxRows)
		{
			bool enabled = false;
			cISC4BuildingOccupant* building;
			bool gotName = false;
			if (item->QueryInterface(0x87dda3a9, (void**)&building))
			{
				gotName = building->GetName(nameText);
				building->Release();
			}
			if (!gotName)
			{
				cRZString error("Error: No name");
				nameText = error;
			}
			if (occupantType2)
			{
				BudgetItem budgetItem;
				if (budgetSim->GetBudgetItemForPurpose(item, occupantType2, budgetItem))
					enabled = true;
			}
			nsGZWinUtils_SetWindowVisible(w, id, true, false);
			nsGZWinUtils_SetWindowVisible(w, sliderID, true, false);
			nsGZWinUtils_SetWindowVisible(w, sliderID + 0x100, enabled, false);
			nsGZWinUtils_SetWindowVisible(w, imageID, true, false);
			nsGZWinUtils_SetWindowVisible(w, ++imageID, enabled, false);
			++imageID;
			set_item(w, id, item);
			set_item(w, sliderID, item);
			set_item(w, sliderID + 0x100, item);
			cRZAutoRefCount<cIGZWinSlider> slider;
			if (w->GetChildAsRecursive(sliderID, 0x21325207, slider.AsPPVoid()))
				slider->SetValue((int)fundingA);
			if (occupantType2)
			{
				if (w->GetChildAsRecursive(sliderID + 0x100, 0x21325207, slider.AsPPVoid()))
					slider->SetValue((int)fundingB);
			}
			nsGZWinUtils_SetWindowCaption(w, id++, &nameText);
			nsGZWinUtils_SetWindowCaption(w, id++, &countText);
			FormatMoney(value, moneyText);
			nsGZWinUtils_SetWindowCaption(w, id++, &moneyText);
			++sliderID;
			++shown;
		}
		total += value;
	}
	for (int i = shown; i < maxRows; i++)
	{
		nsGZWinUtils_SetWindowVisible(w, id, false, false);
		nsGZWinUtils_SetWindowVisible(w, ++id, false, false);
		nsGZWinUtils_SetWindowVisible(w, ++id, false, false);
		++id;
		nsGZWinUtils_SetWindowVisible(w, sliderID, false, false);
		nsGZWinUtils_SetWindowVisible(w, sliderID + 0x100, false, false);
		nsGZWinUtils_SetWindowVisible(w, imageID, false, false);
		nsGZWinUtils_SetWindowVisible(w, ++imageID, false, false);
		++imageID;
		++sliderID;
	}
	FormatMoney(total, moneyText);
	++id;
	nsGZWinUtils_SetWindowCaption(w, id++, &moneyText);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

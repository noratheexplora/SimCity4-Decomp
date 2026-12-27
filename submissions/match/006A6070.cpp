// cSC4DemandSimulator::UpdateTaxAndEconomyModifiers (name inferred)
#include <map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vfn_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cIGZDate
{
public:
	V16 V4 V4 V1 V1
	virtual unsigned long DayNumber() const;   // +0x68
	unsigned long refCount;
	cIGZDate() : refCount(0) {}
};
class cRZDate
{
public:
	virtual ~cRZDate();
	unsigned long dateNumber;
};
class cGZDate : public cRZDate, public cIGZDate
{
public:
	cGZDate(unsigned long dateNumber);   // 0x912e7b
	virtual ~cGZDate();                 // 0x9128bf
};

class cISC4Simulator { public: V4 V1 V1 V1 virtual const cIGZDate *GetSimDate() const; };                 // +0x1c
class cISC4Nation { public: V16 virtual float GetEconomyModifier(int demandType); };                      // +0x40
class cISC4App { public: V16 V16 V1 V1 virtual cISC4Nation *GetNation(); };                               // +0x88
class cISC4HistoryWarehouse
{
public:
	V4 V1 V1 V1
	virtual void GetMinMaxAverage(unsigned long id, const cIGZDate &first, const cIGZDate &last, float &lowest, float &highest, float &average);   // +0x1c
};
class cISC4Demand
{
public:
	V16 V4 V1 V1 V1
	virtual void SetEconomyModifier(float modifier);    // +0x5c
	V1
	virtual void SetTaxModifier(float modifier); // +0x64
};
class cISC4OrdinanceSimulator { public: V16 V4 V4 V1 virtual float GetCumulativeFactor(unsigned long id, unsigned long index); };  // +0x64
class cSC4ResponseCurve { public: float GetOutputValue(float input); };   // 0x5f4250
typedef std::map<unsigned long, cISC4Demand *> DemandMap;   // operator[] is 0x497a00

extern cISC4App *DAT_00b43c94;
extern cISC4HistoryWarehouse *DAT_00b43dc0;
extern cISC4Simulator *DAT_00b43d5c;

class cSC4DemandSimulator
{
public:
	V4 V4 V1 V1
	virtual float GetNeutralTaxRate();
	char pad_0x04[0x44];
	cISC4OrdinanceSimulator *ordinances;   // +0x48
	char pad_0x4c[4];
	DemandMap demands;              // +0x50
	char pad_0x5c[0xa0 - 0x5c];
	float offsetCommercial;         // +0xa0
	float offsetIndustrial;         // +0xa4
	char pad_0xa8[0xc];
	cSC4ResponseCurve *curve;       // +0xb4
	int historyDays;                // +0xb8
	void UpdateTaxAndEconomyModifiers();
};
// One block per demand type: the tax effect of the highest tax rate since firstDay (GetMinMaxAverage 0x00476280 returns minimum, maximum, average), then the
// economy modifier of the nation. The commercial and industrial blocks (UPDATE_DEMAND_OFFSET) add an offset.
#define UPDATE_DEMAND(historyId, type) { \
	history->GetMinMaxAverage(historyId, firstDay, *today, lowest, highest, average); \
	float level = highest * 0.1f; \
	float effect = curve->GetOutputValue(level / neutralTaxRate); \
	cISC4Demand *demand = demands[0x20000 + type]; \
	float ordinanceFactor = ordinances->GetCumulativeFactor(0x2a650000 + type, 0) - 1.0f; \
	demand->SetTaxModifier(ordinanceFactor + effect); \
	demand->SetEconomyModifier(nation->GetEconomyModifier(type)); }
#define UPDATE_DEMAND_OFFSET(historyId, type, offset) { \
	history->GetMinMaxAverage(historyId, firstDay, *today, lowest, highest, average); \
	float level = highest * 0.1f; \
	float effect = curve->GetOutputValue(level / neutralTaxRate); \
	cISC4Demand *demand = demands[0x20000 + type]; \
	float ordinanceFactor = ordinances->GetCumulativeFactor(0x2a650000 + type, 0) - 1.0f; \
	demand->SetTaxModifier(ordinanceFactor + effect); \
	float economyModifier = nation->GetEconomyModifier(type) + offset; \
	demand->SetEconomyModifier(economyModifier); }
#pragma code_seg(".text$006A6070")
void cSC4DemandSimulator::UpdateTaxAndEconomyModifiers()
{
	cISC4Nation *nation = DAT_00b43c94->GetNation();
	cISC4HistoryWarehouse *history = DAT_00b43dc0;
	float neutralTaxRate = GetNeutralTaxRate();
	if (neutralTaxRate < 0.1f)
		neutralTaxRate = 0.1f;
	const cIGZDate *today = DAT_00b43d5c->GetSimDate();
	cGZDate firstDay(today->DayNumber() - historyDays);
	float lowest, highest, average;
	UPDATE_DEMAND(0xaabaaa9f, 0x1010)
	UPDATE_DEMAND(0xaabaaaa0, 0x1020)
	UPDATE_DEMAND(0xaabaaaa1, 0x1030)
	UPDATE_DEMAND(0xaabaaaa2, 0x3110)
	UPDATE_DEMAND(0xaabaaaa3, 0x3120)
	UPDATE_DEMAND(0xaabaaaa4, 0x3130)
	UPDATE_DEMAND_OFFSET(0xaabaaaa5, 0x3320, offsetCommercial)
	UPDATE_DEMAND_OFFSET(0xaabaaaa6, 0x3330, offsetCommercial)
	UPDATE_DEMAND_OFFSET(0xaabaaaa7, 0x4100, offsetIndustrial)
	UPDATE_DEMAND_OFFSET(0xaabaaaa8, 0x4200, offsetIndustrial)
	UPDATE_DEMAND_OFFSET(0xaabaaaa9, 0x4300, offsetIndustrial)
	UPDATE_DEMAND_OFFSET(0xaabaaaaa, 0x4400, offsetIndustrial)
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6

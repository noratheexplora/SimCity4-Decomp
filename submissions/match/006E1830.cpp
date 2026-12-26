#include "cRZString.h"

// Names inferred; types as in the matched UpdateStrike of cSC4FireProtectionSimulator (006ADBC0).
class cISCPropertyHolder;
struct SC4Percentage { float value; SC4Percentage() : value(0) {} };
struct sStationInfo { unsigned long id; int field_0x04[3]; long funding; int field_0x14[2]; SC4Percentage strength; };
#define V(n) virtual void vfn_##n();
#define V4(n) V(n##0) V(n##1) V(n##2) V(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
class cISC4Occupant { public: V4(a) V(b) V(c) virtual cISCPropertyHolder *AsPropertyHolder(); };
class cISC4BudgetSimulator { public: V16(a) V16(b) V16(c) V(d) V(e) V(f) virtual bool GetBudgetItemForPurpose(cISCPropertyHolder *holder, unsigned long type, sStationInfo *info); };
class cIGZDate { public: V16(a) V4(b) V4(c) V(d) V(e) virtual unsigned long DayNumber(); };
class cISC4Simulator { public: V4(a) V(b) V(c) V(d) virtual cIGZDate *GetSimDate(); };
class cISC4AutomataControllerManager
{
public:
	V4(a) V4(b) V(c) V(d)
	virtual void PostBegin(const cRZString &text, cISC4Occupant *occupant, int option);   // +0x28
	V(e)
	virtual void PostEnd(const cRZString &text, cISC4Occupant *occupant);                 // +0x30
};
class cISC4City { public: V16(a) V16(b) V4(c) V4(d) V4(e) V(h) V(i) V(j) virtual cISC4AutomataControllerManager *GetAutomataControllerManager(); V(k) V(l) virtual cISC4Simulator *GetSimulator(); };
class cRZRandom { public: double RandomDoubleUniform(); int field_0x00; };
class cSC4ResponseCurve { public: float GetOutputValue(float x); };
extern SC4Percentage gFull;      // 0xB0D3FC
extern const char *gStrikeText;  // 0xB0D3F8
extern cISC4City *gCity;           // 0xB43CEC
bool GetPropertyValue(cISCPropertyHolder *holder, unsigned long id, unsigned long *value);
void SetPropertyValue(cISCPropertyHolder *holder, unsigned long id, unsigned long value);

class cSC4PoliceSimulator
{
public:
	char pad_0x00[0x18];
	cRZRandom random;
	char pad_0x1c[0x6c - 0x1c];
	cISC4City *city;
	int field_0x70;
	cISC4BudgetSimulator *budgetSimulator;
	char pad_0x78[0xb0 - 0x78];
	unsigned long type;
	char pad_0xb4[0x12c - 0xb4];
	unsigned long strikeLength;       // +0x12c
	SC4Percentage minimumStrength;    // +0x130
	cSC4ResponseCurve curve;          // +0x134
	bool UpdateStrike(cISC4Occupant *station);
};
#pragma code_seg(".text$006E1830")
bool cSC4PoliceSimulator::UpdateStrike(cISC4Occupant *station)
{
	unsigned long today = city->GetSimulator()->GetSimDate()->DayNumber();
	unsigned long oldStart = 0;
	GetPropertyValue(station->AsPropertyHolder(), 0xeaa69f83, &oldStart);
	unsigned long start = oldStart;
	if (start != 0)
	{
		if (today - start > strikeLength)
			start = 0;
		else
		{
			SC4Percentage strength = gFull;
			sStationInfo info;
			if (budgetSimulator->GetBudgetItemForPurpose(station->AsPropertyHolder(), type, &info))
				strength = info.strength;
			if (strength.value >= minimumStrength.value)
				start = 0;
		}
	}
	else
	{
		SC4Percentage strength = gFull;
		sStationInfo info;
		if (budgetSimulator->GetBudgetItemForPurpose(station->AsPropertyHolder(), type, &info))
			strength = info.strength;
		float chance = curve.GetOutputValue(strength.value * 100.0f);
		if (random.RandomDoubleUniform() < chance * 0.01f)
			start = today;
	}
	if (start != oldStart)
	{
		SetPropertyValue(station->AsPropertyHolder(), 0xeaa69f83, start);
		cISC4AutomataControllerManager *controllerManager = gCity->GetAutomataControllerManager();
		if (controllerManager)
		{
			if (start != 0)
				controllerManager->PostBegin(gStrikeText, station, 0);
			else
				controllerManager->PostEnd(gStrikeText, station);
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6

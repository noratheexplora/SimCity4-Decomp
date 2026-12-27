#include "cRZString.h"

// Occupant, date, response curve and percentage as in the matched 0x006AD950, automata controller manager as in 0x006ADBC0.
class cISCPropertyHolder;
#define V(n) virtual void vfn_##n();
#define V4(n) V(n##0) V(n##1) V(n##2) V(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
class cISC4Occupant { public: V4(a) V(b) V(c) virtual cISCPropertyHolder *AsPropertyHolder(); };
class cIGZDate { public: V16(a) V4(b) V4(c) V(d) V(e) virtual unsigned long DayNumber(); };
class cISC4Simulator { public: V4(a) V(b) V(c) V(d) virtual cIGZDate *GetSimDate(); };
class cISC4AutomataControllerManager
{
public:
	V4(a) V4(b) V(c) V(d)
	virtual void PostBegin(const cRZString &text, cISC4Occupant *occupant, int option);    // +0x28
	V(e)
	virtual void PostEnd(const cRZString &text, cISC4Occupant *occupant);                // +0x30
};
class cISC4City { public: V16(a) V16(b) V4(c) V4(d) V4(e) V(h) V(i) V(j) virtual cISC4AutomataControllerManager *GetAutomataControllerManager(); V(k) V(l) virtual cISC4Simulator *GetSimulator(); };
struct SC4Percentage { float value; SC4Percentage() : value(0) {} };
class cRZRandom { public: double RandomDoubleRangeUniform(double low, double high); int field_0x00; };
class cSC4ResponseCurve { public: float GetOutputValue(float x); };
extern SC4Percentage gDefaultStrikeEndLevel;    // 0xB0D440
extern SC4Percentage gDefaultStrikeStartLevel;  // 0xB4AF90
extern const char *gStrikeHealth;              // 0xB0D438, "striking_health"
extern const char *gStrikeEducation;              // 0xB0D43C, "striking_education"
extern cISC4City *gCity;                          // 0xB43CEC
bool GetPropertyValue(cISCPropertyHolder *holder, unsigned long id, unsigned long *value);
bool GetPropertyValue(cISCPropertyHolder *holder, unsigned long id, float *value);
void SetPropertyValue(cISCPropertyHolder *holder, unsigned long id, unsigned long value);

struct sStrikeInfo
{
	char pad_0x00[0xc];
	unsigned long strikeLength;
	SC4Percentage minimumLevel;
	char pad_0x14[0x24 - 0x14];
	cSC4ResponseCurve curve;
	char pad_0x25[0x5c - 0x25];
	unsigned long departmentType;
};

class cSC4ResidentialSimulator
{
public:
	char pad_0x00[0x18];
	cISC4City *city;
	char pad_0x1c[0xb8 - 0x1c];
	cRZRandom random;
	bool UpdateStrikingState(cISC4Occupant *building, sStrikeInfo *info, unsigned long endLevelProperty, unsigned long startLevelProperty);
};
#pragma code_seg(".text$006FA280")
bool cSC4ResidentialSimulator::UpdateStrikingState(cISC4Occupant *building, sStrikeInfo *info, unsigned long endLevelProperty, unsigned long startLevelProperty)
{
	unsigned long today = city->GetSimulator()->GetSimDate()->DayNumber();
	unsigned long oldStart = 0;
	GetPropertyValue(building->AsPropertyHolder(), 0xeaa69f83, &oldStart);
	unsigned long start = oldStart;
	if (start != 0)
	{
		SC4Percentage level = gDefaultStrikeEndLevel;
		float value;
		if (GetPropertyValue(building->AsPropertyHolder(), endLevelProperty, &value))
			level.value = value;
		if (today - oldStart > info->strikeLength)
			start = 0;
		else if (level.value >= info->minimumLevel.value)
			start = 0;
	}
	else
	{
		SC4Percentage level = gDefaultStrikeStartLevel;
		float value;
		if (GetPropertyValue(building->AsPropertyHolder(), startLevelProperty, &value))
			level.value = value;
		float chance = info->curve.GetOutputValue(level.value * 100.0f);
		float roll = random.RandomDoubleRangeUniform(0.0, 100.0);
		if (roll < chance)
			start = today;
	}
	if (start != oldStart)
	{
		SetPropertyValue(building->AsPropertyHolder(), 0xeaa69f83, start);
		cISC4AutomataControllerManager *controllerManager = gCity->GetAutomataControllerManager();
		if (controllerManager)
		{
			// The start/stop pair is that of the matched 0x006ADBC0. One pair of calls per department was found by trying: the binary
			// holds one joined copy of the calls, and 13 forms with one pair (text chosen first or inside the call) are not exact.
			if (info->departmentType == 0x77accd2)
			{
				if (start != 0)
					controllerManager->PostBegin(gStrikeHealth, building, 0);
				else
					controllerManager->PostEnd(gStrikeHealth, building);
			}
			else
			{
				if (start != 0)
					controllerManager->PostBegin(gStrikeEducation, building, 0);
				else
					controllerManager->PostEnd(gStrikeEducation, building);
			}
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

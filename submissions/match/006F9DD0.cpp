// cSC4ResidentialSimulator::GetHealthSystemRating: patients treated per resident, clamped to the maximum rating.
#include <list>
#include <vector>
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

class cISC4Occupant;
struct SC4Percentage { float v; SC4Percentage() : v(0) {} SC4Percentage(float value) : v(value) {} };
extern SC4Percentage DAT_00b4af90;   // lowest rating
extern SC4Percentage DAT_00b0d440;   // highest rating (1.0)

struct sBuildingQueryData         // filled by the two query virtuals (0x6F91C0, 0x6F7E80)
{
	cRZString name;
	uint32_t capacity;               // +0x14
	uint32_t patients;               // +0x18
	uint32_t field_0x1c;
	uint32_t field_0x20;
	uint32_t field_0x24;
	SC4Percentage rating;            // +0x28
	SC4Percentage firstFactor;       // +0x2c (0x6F91C0 and 0x6F7E80 store the 100% rating here and at +0x34)
	int firstValue;                  // +0x30
	SC4Percentage secondFactor;      // +0x34
	int secondValue;                 // +0x38
	int field_0x3c;
};
typedef std::list<cISC4Occupant *> tOccupantList;

class cSC4ResidentialSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual SC4Percentage GetSchoolSystemRating();
	virtual SC4Percentage GetHealthSystemRating();
	virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual int GetPopulation();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void GetSchoolQueryData(cISC4Occupant *occupant, sBuildingQueryData &data);
	virtual void GetHospitalQueryData(cISC4Occupant *occupant, sBuildingQueryData &data);

	char pad_0x04[0x1a4];
	std::vector<tOccupantList> schools;     // +0x1a8
	std::vector<tOccupantList> hospitals;   // +0x1b4
};

#pragma code_seg(".text$006F9DD0")
SC4Percentage cSC4ResidentialSimulator::GetHealthSystemRating()
{
	uint32_t patients = 0;
	sBuildingQueryData data;
	for (uint32_t i = 0; i < hospitals.size(); ++i)
	{
		for (tOccupantList::iterator it = hospitals[i].begin(), last = hospitals[i].end(); it != last; ++it)
		{
			GetHospitalQueryData(*it, data);
			patients += data.patients;
		}
	}
	SC4Percentage rating;
	if (patients != 0)
	{
		if (GetPopulation() != 0)
			rating = SC4Percentage((float)patients / (float)GetPopulation());
		else
			rating = DAT_00b0d440;
	}
	else
		rating = DAT_00b4af90;
	if (rating.v > DAT_00b0d440.v)
		rating = DAT_00b0d440;
	return rating;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

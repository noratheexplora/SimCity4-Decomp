//@@block 006FD970
#include <list>
#include <vector>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define SLOTS16(a) SLOTS4(a##0) SLOTS4(a##1) SLOTS4(a##2) SLOTS4(a##3)

struct cS3DVector3 { float x, y, z; };
struct cCell { int x, z; };
struct cCurvePoint { float x, y; };

class cSC4ResponseCurve
{
public:
	cSC4ResponseCurve();                                    // 0x007D0410
	cSC4ResponseCurve(const cSC4ResponseCurve &other);      // 0x005F4430
	float GetValue(float x) const;                          // 0x005F4250
	std::vector<cCurvePoint> mPoints;
	int field_0x0c;
};
struct tOrdinanceEffect
{
	int field_0x00[13];
	tOrdinanceEffect(const tOrdinanceEffect &other);
	~tOrdinanceEffect();
};

class cISCPropertyHolder;
bool GetProperty_005FD4F0(cISCPropertyHolder *holder, uint32_t id, float *value);
bool GetProperty_005FD480(cISCPropertyHolder *holder, uint32_t id, uint32_t *value);
void SetProperty_005FE4F0(cISCPropertyHolder *holder, uint32_t id, float value);
void SetProperty_005FE3C0(cISCPropertyHolder *holder, uint32_t id, uint32_t value);

class cISC4Occupant
{
public:
	SLOTS4(vfn_a) virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x18
	virtual void vfn_0x1C();
	virtual void GetPosition(cS3DVector3 *position);  // +0x20
};
class cISC4Lot
{
public:
	SLOTS4(vfn_a) SLOTS4(vfn_b) SLOTS4(vfn_c) virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void GetPosition(cS3DVector3 *position);  // +0x3c
};
class cISC4LotManager
{
public:
	SLOTS4(vfn_a) SLOTS4(vfn_b) SLOTS4(vfn_c) virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cISC4Lot *GetOccupantLot(cISC4Occupant *occupant);   // +0x38
};
class cISC4City
{
public:
	SLOTS16(vfn_a) SLOTS16(vfn_b) SLOTS16(vfn_c) SLOTS16(vfn_d) SLOTS16(vfn_e) SLOTS4(vfn_f) SLOTS4(vfn_g) SLOTS4(vfn_h)
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual bool PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
extern cISC4LotManager *gLotManager_00B43D08;
extern cISC4City *gCity_00B43CEC;

class cCoverageCountMap
{
public:
	SLOTS16(vfn_a) SLOTS4(vfn_b) virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual uint8_t GetCount(int x, int z);   // +0x58
};
class cGradeMap
{
public:
	SLOTS16(vfn_a) SLOTS4(vfn_b) virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual float GetValue(int x, int z);     // +0x58
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void SetValue(int x, int z, float value);   // +0x68
};
class cEffectMap
{
public:
	SLOTS4(vfn_a) SLOTS4(vfn_b) SLOTS4(vfn_c)
	virtual int GetCellCountX();   // +0x30
	virtual int GetCellCountZ();   // +0x34
	virtual float GetCellSize();   // +0x38
};

struct SC4Percentage { float value; };
extern SC4Percentage kPercent100_00B0D440;
extern SC4Percentage kPercent0_00B4AF90;

void ApplyEffect_005E48F0(int target, int effect, std::list<cSC4ResponseCurve> *curves, float x, float z, float radius,
	std::list<cSC4ResponseCurve> *distanceCurves, float strength, int purpose, uint32_t perCell, cCoverageCountMap *counts,
	cEffectMap *map, int context);

class cSC4ResidentialSimulator
{
public:
	void ComputeOccupantGrade(cISC4Occupant *occupant, cCoverageCountMap *counts, uint32_t cellCount, cGradeMap *grades,
		const int *effects, int purpose, bool isSchool, int context);
	void GetOccupantEfficiencyRatings(cISC4Occupant *occupant, float *capacityEfficiency, float *radiusEfficiency, bool isSchool, bool ignoreStrike);   // 0x006F8710
	SC4Percentage GetBaseStaffEfficiency(cISC4Occupant *occupant, bool isSchool);   // 0x006F85F0
	void GetOccupantCurves(cISCPropertyHolder *holder, cSC4ResponseCurve *distance, cSC4ResponseCurve *age, cSC4ResponseCurve *demand, bool isSchool);   // 0x006FC400
	void GetOrdinanceEffectListForOccupant(cISC4Occupant *occupant, uint32_t effect, std::list<tOrdinanceEffect> *all, std::list<tOrdinanceEffect> *result);   // 0x006FD070
	void GetOrdinanceFactors(cISC4Occupant *occupant, std::list<tOrdinanceEffect> *effects, float *radius, float *capacity, float *strength);   // 0x006F9340
	void GetCoveredCells(cISC4Occupant *occupant, float radius, float cellSize, int cellCountX, int cellCountZ, std::list<cCell> *cells);   // 0x006F7E00
	uint32_t GetDemand(cISC4Occupant *occupant, float radius, uint32_t capacity, cSC4ResponseCurve *distance, cSC4ResponseCurve *age, cSC4ResponseCurve *demand,
		std::list<tOrdinanceEffect> *effects, cCoverageCountMap *counts, uint32_t cellCount, std::list<cCell> *cells, cGradeMap *grades);   // 0x006F8F60
	void GetOrdinanceCurves(cISC4Occupant *occupant, uint32_t effect, std::list<tOrdinanceEffect> *effects,
		std::list<cSC4ResponseCurve> *demand, std::list<cSC4ResponseCurve> *distance);   // 0x006FCD70

	char pad_0x000[0x48];
	cEffectMap *mEffectMaps[3];   // +0x048
	int field_0x054;              // +0x054
	char pad_0x058[0x194 - 0x58];
	std::list<tOrdinanceEffect> mHealthOrdinances;   // +0x194
	std::list<tOrdinanceEffect> mSchoolOrdinances;   // +0x198
	char pad_0x19c[0x324 - 0x19c];
	float mRadiusScale;           // +0x324
};

#pragma code_seg(".text$006FD970")
void cSC4ResidentialSimulator::ComputeOccupantGrade(cISC4Occupant *occupant, cCoverageCountMap *counts, uint32_t cellCount,
	cGradeMap *grades, const int *effects, int purpose, bool isSchool, int context)
{
	float capacityEfficiency = 0.0f;
	float radiusEfficiency = 0.0f;
	std::list<tOrdinanceEffect> ordinances;
	cSC4ResponseCurve distanceCurve;
	cSC4ResponseCurve ageCurve;
	cSC4ResponseCurve demandCurve;
	uint32_t effectId, radiusId, capacityId, strengthId, demandId, servedId, gradeId, staffGradeId;
	std::list<tOrdinanceEffect> *allOrdinances;
	if (isSchool)
	{
		effectId = 0xa92d8e40;
		radiusId = 0x691b42b3;
		capacityId = 0x8922041b;
		strengthId = 0xa92ae446;
		demandId = 0x09220161;
		servedId = 0xe9244b2e;
		gradeId = 0x292453c5;
		staffGradeId = 0x2a976c20;
		allOrdinances = &mSchoolOrdinances;
	}
	else
	{
		effectId = 0x292d8f9b;
		radiusId = 0x091b42a2;
		capacityId = 0x69220415;
		strengthId = 0xc9299659;
		demandId = 0xc922015c;
		servedId = 0x49244b21;
		gradeId = 0x092453cb;
		staffGradeId = 0xaa976be7;
		allOrdinances = &mHealthOrdinances;
	}
	cISCPropertyHolder *holder = occupant->AsPropertyHolder();
	uint32_t demand;
	uint32_t fundedCapacity;
	SC4Percentage grade;
	float radius;
	if (GetProperty_005FD4F0(occupant->AsPropertyHolder(), radiusId, &radius))
	{
		GetOccupantEfficiencyRatings(occupant, &capacityEfficiency, &radiusEfficiency, isSchool, false);
		float staffEfficiency = GetBaseStaffEfficiency(occupant, isSchool).value;
		GetOccupantCurves(holder, &distanceCurve, &ageCurve, &demandCurve, isSchool);
		ordinances.clear();
		GetOrdinanceEffectListForOccupant(occupant, effectId, allOrdinances, &ordinances);
		float radiusFactor, capacityFactor, strengthFactor;
		GetOrdinanceFactors(occupant, &ordinances, &radiusFactor, &capacityFactor, &strengthFactor);
		radius = radiusEfficiency * radiusFactor * radius;

		std::list<cCell> cells;
		cells.clear();
		GetCoveredCells(occupant, radius, mEffectMaps[0]->GetCellSize(), mEffectMaps[0]->GetCellCountX(), mEffectMaps[0]->GetCellCountZ(), &cells);
		uint32_t capacity;
		GetProperty_005FD480(holder, capacityId, &capacity);
		demand = GetDemand(occupant, radius, capacity, &distanceCurve, &ageCurve, &demandCurve, &ordinances, counts, cellCount, &cells, grades);

		uint32_t staffCapacity = static_cast<uint32_t>(capacity * staffEfficiency * capacityFactor);
		SC4Percentage staffGrade;
		if (staffCapacity != 0)
		{
			if (demand != 0)
				staffGrade.value = static_cast<float>(staffCapacity) / static_cast<float>(demand);
			else
				staffGrade = kPercent100_00B0D440;
		}
		else
		{
			staffGrade = kPercent0_00B4AF90;
		}
		if (staffGrade.value > kPercent100_00B0D440.value)
			staffGrade = kPercent100_00B0D440;
		SetProperty_005FE4F0(holder, staffGradeId, staffGrade.value);
		fundedCapacity = static_cast<uint32_t>(capacity * capacityEfficiency * capacityFactor);
		if (fundedCapacity != 0)
		{
			if (demand != 0)
				grade.value = static_cast<float>(fundedCapacity) / static_cast<float>(demand);
			else
				grade = kPercent100_00B0D440;
		}
		else
		{
			grade = kPercent0_00B4AF90;
		}
		if (grade.value > kPercent100_00B0D440.value)
			grade = kPercent100_00B0D440;

		uint32_t capacityPerCell = capacity / cellCount;
		for (std::list<cCell>::iterator it = cells.begin(), end = cells.end(); it != end; ++it)
		{
			uint32_t count = counts->GetCount(it->x, it->z);
			float value = capacityPerCell * grade.value / count + (count > 1 ? grades->GetValue(it->x, it->z) * (count - 1) : 0.0f);
			if (value > 1.0f)
				value = 1.0f;
			grades->SetValue(it->x, it->z, value);
		}

		float strength = 1.0f;
		GetProperty_005FD4F0(holder, strengthId, &strength);
		cS3DVector3 position;
		cISC4Lot *lot = gLotManager_00B43D08->GetOccupantLot(occupant);
		if (lot)
			lot->GetPosition(&position);
		else
			occupant->GetPosition(&position);
		int cellX, cellZ;
		gCity_00B43CEC->PositionToCell(position.x, position.z, &cellX, &cellZ);
		if (radius > 0.0f)
		{
			std::list<cSC4ResponseCurve> demandCurves;
			std::list<cSC4ResponseCurve> distanceCurves;
			GetOrdinanceCurves(occupant, 0xa92d8e40, &ordinances, &demandCurves, &distanceCurves);
			distanceCurves.push_back(distanceCurve);
			demandCurves.push_back(demandCurve);
			for (int i = 0; i < 3; i++)
			{
				float ageFactor = ageCurve.GetValue(static_cast<float>(i)) * 0.01f;
				ApplyEffect_005E48F0(field_0x054, effects[i], &distanceCurves, position.x, position.z, radius * mRadiusScale, &demandCurves,
					grade.value * ageFactor * strength * strengthFactor, purpose, capacityPerCell, counts, mEffectMaps[i], context);
			}
		}
	}
	else
	{
		grade = kPercent0_00B4AF90;
		demand = 0;
		fundedCapacity = 0;
	}
	SetProperty_005FE3C0(holder, demandId, demand);
	SetProperty_005FE3C0(holder, servedId, fundedCapacity);
	SetProperty_005FE4F0(holder, gradeId, grade.value);
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft uses volatile, its loop that clears the cell list frees the same node without advancing, and it passes uninitialised locals where the binary passes the zeroed efficiencies and the strength preset to 1.0
// improves: 006FD970

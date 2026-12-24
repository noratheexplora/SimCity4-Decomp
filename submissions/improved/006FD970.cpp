//@@block 006FD970
#include <list>
#include <vector>
#include <math.h>

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define SLOTS16(a) SLOTS4(a##0) SLOTS4(a##1) SLOTS4(a##2) SLOTS4(a##3)

struct cS3DVector3 { float x, y, z; };
struct cCell { uint32_t x, z; };
struct cCurvePoint { float x, y; };

class cSC4ResponseCurve
{
public:
	cSC4ResponseCurve();                                    // 0x007D0410
	cSC4ResponseCurve(const cSC4ResponseCurve &other);      // 0x005F4430
	float GetValue(float x);                                // 0x005F4250
	std::vector<cCurvePoint> mPoints;
	int field_0x0c;
};
struct OrdinanceEffect
{
	float radiusFactor;                 // +0x00
	cSC4ResponseCurve distanceCurve;    // +0x04
	float strengthFactor;               // +0x14
	float capacityFactor;               // +0x18
	cSC4ResponseCurve gradeCurve;       // +0x1c
	int field_0x2c[2];
	OrdinanceEffect(const OrdinanceEffect &other);
	~OrdinanceEffect();
};
typedef std::list<OrdinanceEffect> OrdinanceEffectList;
typedef std::list<cSC4ResponseCurve> ResponseCurveList;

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

template <class T> class cSC4SimGrid
{
public:
	SLOTS4(vfn_a) SLOTS4(vfn_b) SLOTS4(vfn_c)
	virtual int GetCellCountX();   // +0x30
	virtual int GetCellCountZ();   // +0x34
	virtual float GetCellSize();   // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void PositionToCell(float x, float z, uint32_t *cellX, uint32_t *cellZ);   // +0x4c
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual T GetCellValue(uint32_t x, uint32_t z);             // +0x58
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void SetCellValue(uint32_t x, uint32_t z, T value);   // +0x68
};

struct SC4Percentage { float value; SC4Percentage() : value(0) {} };
extern SC4Percentage kPercent100_00B0D440;
extern SC4Percentage kPercent0_00B4AF90;

struct StationInfo { float x; int pad_0x04[6]; SC4Percentage percentage; };
struct RatingInfo { float efficiency; StationInfo station; RatingInfo() : efficiency(0) {} };
class CivicBuildingSimulator
{
public:
	virtual void vfn_0x00();	virtual void vfn_0x04();	virtual void vfn_0x08();	virtual void vfn_0x0c();
	virtual void vfn_0x10();	virtual void vfn_0x14();	virtual void vfn_0x18();	virtual void vfn_0x1c();
	virtual void vfn_0x20();	virtual void vfn_0x24();	virtual void vfn_0x28();	virtual void vfn_0x2c();
	virtual void vfn_0x30();	virtual void vfn_0x34();	virtual void vfn_0x38();	virtual void vfn_0x3c();
	virtual void vfn_0x40();	virtual void vfn_0x44();	virtual void vfn_0x48();	virtual void vfn_0x4c();
	virtual void vfn_0x50();	virtual void vfn_0x54();	virtual void vfn_0x58();	virtual void vfn_0x5c();
	virtual void vfn_0x60();	virtual void vfn_0x64();	virtual void vfn_0x68();	virtual void vfn_0x6c();
	virtual void vfn_0x70();	virtual void vfn_0x74();	virtual void vfn_0x78();	virtual void vfn_0x7c();
	virtual void vfn_0x80();	virtual void vfn_0x84();	virtual void vfn_0x88();	virtual void vfn_0x8c();
	virtual void vfn_0x90();	virtual void vfn_0x94();	virtual void vfn_0x98();	virtual void vfn_0x9c();
	virtual void vfn_0xa0();	virtual void vfn_0xa4();	virtual void vfn_0xa8();	virtual void vfn_0xac();
	virtual void vfn_0xb0();	virtual void vfn_0xb4();	virtual void vfn_0xb8();	virtual void vfn_0xbc();
	virtual void vfn_0xc0();	virtual void vfn_0xc4();	virtual void vfn_0xc8();
	virtual bool GetStationInfo(cISCPropertyHolder *holder, unsigned long id, StationInfo *info);   // +0xCC
};

void ApplyEffect_005E48F0(cSC4SimGrid<uint8_t> *target, int effect, ResponseCurveList *gradeCurves, float x, float z, float radius,
	ResponseCurveList *distanceCurves, float strength, int purpose, uint32_t perCell, cSC4SimGrid<uint8_t> *counts,
	cSC4SimGrid<uint16_t> *population, int context);

inline int RoundToInt(const float &value)
{
	float shifted = value + 12582912.0f;
	return *(int *)&shifted - 0x4B400000;
}

// TODO(layout): only the members used here are named.
class cSC4ResidentialSimulator
{
public:
	virtual void vfn_0x00();	virtual void vfn_0x04();	virtual void vfn_0x08();	virtual void vfn_0x0c();
	virtual void vfn_0x10();	virtual void vfn_0x14();	virtual void vfn_0x18();	virtual void vfn_0x1c();
	virtual void vfn_0x20();	virtual void vfn_0x24();	virtual void vfn_0x28();	virtual void vfn_0x2c();
	virtual void vfn_0x30();	virtual void vfn_0x34();	virtual void vfn_0x38();	virtual void vfn_0x3c();
	virtual void vfn_0x40();	virtual void vfn_0x44();	virtual void vfn_0x48();	virtual void vfn_0x4c();
	virtual void GetRatings(cISC4Occupant *occupant, float *percentage, RatingInfo *info, bool isSchool);   // +0x50
	void ComputeOccupantGrade(cISC4Occupant *occupant, cSC4SimGrid<uint8_t> *counts, uint32_t cellCount, cSC4SimGrid<float> *grades,
		const int *effects, int purpose, bool isSchool, int context);
	bool IsBuildingOnStrike(cISC4Occupant *occupant);
	bool DoesOrdinanceAffectOccupant(cISC4Occupant *occupant, const OrdinanceEffect *effect, uint32_t id);
	SC4Percentage GetBaseStaffEfficiency(cISC4Occupant *occupant, bool isSchool);   // 0x006F85F0
	void GetOccupantCurves(cISCPropertyHolder *holder, cSC4ResponseCurve *grade, cSC4ResponseCurve *age, cSC4ResponseCurve *distance, bool isSchool);   // 0x006FC400
	void GetCoveredCells(cISC4Occupant *occupant, float radius, float cellSize, int cellCountX, int cellCountZ, std::list<cCell> *cells);   // 0x006F7E00
	// codegen-only: the bodies of five members of this class are visible, so that cl knows that the ordinance list and the factors do
	// not escape (each as a plain declaration, in this order: 0.273, 0.223, 0.333, 0.223, 0.223 against 0.210).
	// 0x6F8710 (integrated, not byte-verified here)
	void GetOccupantEfficiencyRatings(cISC4Occupant *occupant, float *efficiency, float *other, bool isSchool, bool ignoreStrike)
	{
		*efficiency = kPercent100_00B0D440.value;
		*other = kPercent100_00B0D440.value;
		float percentage = 0.0f;
		RatingInfo info;
		GetRatings(occupant, &percentage, &info, isSchool);
		if (isSchool)
		{
			if (!civicBuildings->GetStationInfo(occupant->AsPropertyHolder(), 0xea5654b6, &info.station))
				return;
			if (!ignoreStrike && IsBuildingOnStrike(occupant))
				*efficiency = percentage * strikeScale_0x13c;
			else
				*efficiency = curve_0x148.GetValue(percentage * 100.0f) * 0.01f;
			*other = curve_0x168.GetValue(info.efficiency * 100.0f) * 0.01f;
			return;
		}
		if (civicBuildings->GetStationInfo(occupant->AsPropertyHolder(), 0xca565486, &info.station))
		{
			if (!ignoreStrike && IsBuildingOnStrike(occupant))
				*efficiency = percentage * strikeScale_0xdc;
			else
				*efficiency = curve_0xe8.GetValue(percentage * 100.0f) * 0.01f;
			*other = curve_0x108.GetValue(info.efficiency * 100.0f) * 0.01f;
		}
	}
	// 0x6FD070 (integrated, not byte-verified here)
	void GetOrdinanceEffectListForOccupant(cISC4Occupant *occupant, uint32_t id, OrdinanceEffectList *source, OrdinanceEffectList *out)
	{
		out->clear();
		OrdinanceEffectList::iterator end = source->end();
		for (OrdinanceEffectList::iterator i = source->begin(); i != end; ++i)
		{
			if (DoesOrdinanceAffectOccupant(occupant, &*i, id))
				out->push_back(*i);
		}
	}
	// 0x6F9340 (written from its asm, not byte-verified)
	void GetOrdinanceFactors(cISC4Occupant *occupant, OrdinanceEffectList &effects, float &radius, float &capacity, float &strength)
	{
		radius = 1.0f;
		strength = 1.0f;
		capacity = 1.0f;
		for (OrdinanceEffectList::iterator i = effects.begin(); i != effects.end(); ++i)
		{
			radius *= (*i).radiusFactor;
			capacity *= (*i).capacityFactor;
			strength *= (*i).strengthFactor;
		}
	}
	// 0x6FCD70 (written from its asm, not byte-verified)
	void GetOrdinanceCurves(cISC4Occupant *occupant, uint32_t id, OrdinanceEffectList *effects,
		ResponseCurveList *distanceCurves, ResponseCurveList *gradeCurves)
	{
		OrdinanceEffectList::iterator end = effects->end();
		OrdinanceEffectList::iterator i = effects->begin();
		distanceCurves->clear();
		gradeCurves->clear();
		for (; i != end; ++i)
		{
			distanceCurves->push_back((*i).distanceCurve);
			gradeCurves->push_back((*i).gradeCurve);
		}
	}
	// 0x6F8F60 (body of submissions/match/006F8F60.cpp, not byte-verified here)
	int GetPopulationServed(cISC4Occupant *occupant, float radius, uint32_t capacity, cSC4ResponseCurve *gradeCurve,
		cSC4ResponseCurve *ageCurve, cSC4ResponseCurve *distanceCurve, OrdinanceEffectList *effects, cSC4SimGrid<uint8_t> *counts,
		uint32_t cellCount, std::list<cCell> *cells, cSC4SimGrid<float> *)
	{
		float served = 0.0f;
		uint32_t capacityPerCell = capacity / cellCount;
		if (radius <= 0.0f)
			return 0;
		std::list<cCell>::iterator cell = cells->begin(), end = cells->end();
		cS3DVector3 position;
		occupant->GetPosition(&position);
		uint32_t centerX, centerZ;
		mPopulation[0]->PositionToCell(position.x, position.z, &centerX, &centerZ);
		while (cell != end)
		{
			uint32_t x = cell->x;
			uint32_t z = cell->z;
			if (!counts->GetCellValue(x, z))
			{
				++cell;
				continue;
			}
			uint32_t dx = centerX - x;
			uint32_t dz = centerZ - z;
			float distance = sqrtf((float)dx * dx + dz * dz) / radius * 100.0f;
			float distanceFactor = distanceCurve->GetValue(distance) * 0.01f;
			uint8_t grade = mGrades->GetCellValue(x, z);
			float gradeFactor = gradeCurve->GetValue(grade) * 0.01f;
			for (std::list<OrdinanceEffect>::iterator effect = effects->begin(), last = effects->end(); effect != last; ++effect)
			{
				distanceFactor = effect->distanceCurve.GetValue(distance) * distanceFactor * 0.01f;
				gradeFactor = effect->gradeCurve.GetValue(grade) * gradeFactor * 0.01f;
			}
			for (int age = 0; age < 3; ++age)
			{
				float population = mPopulation[age]->GetCellValue(x, z);
				population = (float)capacityPerCell / counts->GetCellValue(x, z) * population;
				float ageFactor = ageCurve->GetValue((float)age) * 0.01f;
				served += ageFactor * population * gradeFactor * distanceFactor;
			}
			++cell;
		}
		return RoundToInt(served);
	}

	char pad_0x04[0x44];
	cSC4SimGrid<uint16_t> *mPopulation[3];   // +0x48
	cSC4SimGrid<uint8_t> *mGrades;           // +0x54
	char pad_0x58[0x78];
	CivicBuildingSimulator *civicBuildings;  // +0xd0
	char pad_0xd4[8];
	float strikeScale_0xdc;
	char pad_0xe0[8];
	cSC4ResponseCurve curve_0xe8; char pad_0xf8[0x10]; cSC4ResponseCurve curve_0x108;
	char pad_0x118[0x24];
	float strikeScale_0x13c;
	char pad_0x140[8];
	cSC4ResponseCurve curve_0x148; char pad_0x158[0x10]; cSC4ResponseCurve curve_0x168;
	char pad_0x178[0x1c];
	OrdinanceEffectList mHealthOrdinances;   // +0x194
	OrdinanceEffectList mSchoolOrdinances;   // +0x198
	char pad_0x19c[0x324 - 0x19c];
	float mRadiusScale;                      // +0x324
};

#pragma code_seg(".text$006FD970")
void cSC4ResidentialSimulator::ComputeOccupantGrade(cISC4Occupant *occupant, cSC4SimGrid<uint8_t> *counts, uint32_t cellCount,
	cSC4SimGrid<float> *grades, const int *effects, int purpose, bool isSchool, int context)
{
	float capacityEfficiency = 0.0f;
	float radiusEfficiency = 0.0f;
	OrdinanceEffectList ordinances;
	cSC4ResponseCurve gradeCurve;
	cSC4ResponseCurve ageCurve;
	cSC4ResponseCurve distanceCurve;
	uint32_t effectId, radiusId, capacityId, strengthId, demandId, servedId, gradeId, staffGradeId;
	OrdinanceEffectList *allOrdinances;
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
		GetOccupantCurves(holder, &gradeCurve, &ageCurve, &distanceCurve, isSchool);
		ordinances.clear();
		GetOrdinanceEffectListForOccupant(occupant, effectId, allOrdinances, &ordinances);
		float radiusFactor, capacityFactor, strengthFactor;
		GetOrdinanceFactors(occupant, ordinances, radiusFactor, capacityFactor, strengthFactor);
		radius = radiusEfficiency * radiusFactor * radius;

		std::list<cCell> cells;
		cells.clear();
		GetCoveredCells(occupant, radius, mPopulation[0]->GetCellSize(), mPopulation[0]->GetCellCountX(), mPopulation[0]->GetCellCountZ(), &cells);
		uint32_t capacity;
		GetProperty_005FD480(holder, capacityId, &capacity);
		demand = GetPopulationServed(occupant, radius, capacity, &gradeCurve, &ageCurve, &distanceCurve, &ordinances, counts, cellCount, &cells, grades);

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
		std::list<cCell>::iterator it = cells.begin(), end = cells.end();
		while (it != end)
		{
			uint32_t count = counts->GetCellValue(it->x, it->z);
			float value = capacityPerCell * grade.value / count + (count > 1 ? grades->GetCellValue(it->x, it->z) * (count - 1) : 0.0f);
			if (value > 1.0f)
				value = 1.0f;
			grades->SetCellValue(it->x, it->z, value);
			++it;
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
			ResponseCurveList distanceCurves;
			ResponseCurveList gradeCurves;
			GetOrdinanceCurves(occupant, 0xa92d8e40, &ordinances, &distanceCurves, &gradeCurves);
			gradeCurves.push_back(gradeCurve);
			distanceCurves.push_back(distanceCurve);
			for (int i = 0; i < 3; i++)
			{
				float ageFactor = ageCurve.GetValue(static_cast<float>(i)) * 0.01f;
				ApplyEffect_005E48F0(mGrades, effects[i], &gradeCurves, position.x, position.z, radius * mRadiusScale, &distanceCurves,
					grade.value * ageFactor * strength * strengthFactor, purpose, capacityPerCell, counts, mPopulation[i], context);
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
// improves: 006FD970

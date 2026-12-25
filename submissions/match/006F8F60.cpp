//@@block 006F8F60
#include <list>
#include <math.h>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
struct cS3DVector3 { float x, y, z; };
struct cCell { uint32_t x, z; };
class cSC4ResponseCurve
{
public:
	float GetValue(float x);   // 0x005F4250
	int field_0x00[6];
};
struct tOrdinanceEffect
{
	int field_0x00;
	cSC4ResponseCurve mDistanceCurve;   // +0x04
	cSC4ResponseCurve mGradeCurve;      // +0x1c
};
class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *position);   // +0x20
};
template <class T> class cSC4SimGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void PositionToCell(float x, float z, uint32_t *cellX, uint32_t *cellZ);   // +0x4c
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual T GetCellValue(uint32_t x, uint32_t z);   // +0x58
};
inline int RoundToInt(const float &value)
{
	float shifted = value + 12582912.0f;
	return *(int *)&shifted - 0x4B400000;
}
// TODO(layout): only the members used here are named.
class cSC4ResidentialSimulator
{
public:
	int GetPopulationServed(cISC4Occupant *occupant, float radius, uint32_t capacity, cSC4ResponseCurve *gradeCurve, cSC4ResponseCurve *ageCurve,
		cSC4ResponseCurve *distanceCurve, std::list<tOrdinanceEffect> *effects, cSC4SimGrid<uint8_t> *counts, uint32_t cellCount,
		std::list<cCell> *cells, int);
	char pad_0x00[0x48];
	cSC4SimGrid<uint16_t> *mPopulation[3];   // +0x48
	cSC4SimGrid<uint8_t> *mGrades;           // +0x54
};
#pragma code_seg(".text$006F8F60")
int cSC4ResidentialSimulator::GetPopulationServed(cISC4Occupant *occupant, float radius, uint32_t capacity, cSC4ResponseCurve *gradeCurve,
	cSC4ResponseCurve *ageCurve, cSC4ResponseCurve *distanceCurve, std::list<tOrdinanceEffect> *effects, cSC4SimGrid<uint8_t> *counts,
	uint32_t cellCount, std::list<cCell> *cells, int)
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
		for (std::list<tOrdinanceEffect>::iterator effect = effects->begin(), last = effects->end(); effect != last; ++effect)
		{
			distanceFactor = effect->mDistanceCurve.GetValue(distance) * distanceFactor * 0.01f;
			gradeFactor = effect->mGradeCurve.GetValue(grade) * gradeFactor * 0.01f;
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
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

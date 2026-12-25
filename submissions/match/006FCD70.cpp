//@@block 006FCD70
#include <list>
#include <vector>

typedef unsigned int uint32_t;
struct cCurvePoint { float x, y; };
class cSC4ResponseCurve
{
public:
	cSC4ResponseCurve();                                    // 0x007D0410
	cSC4ResponseCurve(const cSC4ResponseCurve &other);      // 0x005F4430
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
};
typedef std::list<OrdinanceEffect> OrdinanceEffectList;
typedef std::list<cSC4ResponseCurve> ResponseCurveList;
class cISC4Occupant;

class cSC4ResidentialSimulator
{
public:
	void GetOrdinanceCurves(cISC4Occupant *occupant, uint32_t id, OrdinanceEffectList *effects,
		ResponseCurveList *distanceCurves, ResponseCurveList *gradeCurves);
};

#pragma code_seg(".text$006FCD70")
void cSC4ResidentialSimulator::GetOrdinanceCurves(cISC4Occupant *occupant, uint32_t id, OrdinanceEffectList *effects,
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
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

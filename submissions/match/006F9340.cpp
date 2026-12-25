//@@block 006F9340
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
class cISC4Occupant;

class cSC4ResidentialSimulator
{
public:
	void GetOrdinanceModifiers(cISC4Occupant *occupant, OrdinanceEffectList &effects, float &radius, float &capacity, float &strength);
};

#pragma code_seg(".text$006F9340")
void cSC4ResidentialSimulator::GetOrdinanceModifiers(cISC4Occupant *occupant, OrdinanceEffectList &effects,
	float &radius, float &capacity, float &strength)
{
	OrdinanceEffectList::iterator i = effects.begin();
	OrdinanceEffectList::iterator end = effects.end();
	radius = 1.0f;
	strength = 1.0f;
	capacity = 1.0f;
	for (; i != end; ++i)
	{
		const OrdinanceEffect &effect = *i;
		radius *= effect.radiusFactor;
		capacity *= effect.capacityFactor;
		strength *= effect.strengthFactor;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

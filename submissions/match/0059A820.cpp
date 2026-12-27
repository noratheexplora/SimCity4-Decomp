// Reads the motion settings of a particle effect: gravity, wind, attractors, tractor path, terrain
// repulsion and explosion.
#include <stddef.h>
#include <math.h>
#include <vector>
typedef unsigned int uint32_t;

extern float gOne;                                      // 0xB0A508, 1.0f

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &other) { x += other.x; y += other.y; z += other.z; return *this; }
	cS3DVector3 &operator/=(float divisor) { float factor = gOne / divisor; x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	void SetLength(float length)
	{
		float lengthSquared = x * x;
		lengthSquared += z * z;
		lengthSquared += y * y;
		if (lengthSquared > 0.0f)
			*this *= length / sqrtf(lengthSquared);
	}
	float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return sqrtf(LengthSquared()); }
	cS3DVector3 Normalized() const
	{
		float factor = gOne / Length();
		return cS3DVector3(factor * x, factor * y, factor * z);
	}
};
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator/(const cS3DVector3 &v, float divisor)
{
	float factor = gOne / divisor;
	return cS3DVector3(factor * v.x, factor * v.y, factor * v.z);
}
class cS3DBox { public: cS3DVector3 GetCenter() const; float bounds[6]; };   // 0x0046FFC0

struct tArgument { char data[0x14]; };
typedef std::vector<tArgument> tArgumentList;
typedef std::vector<uint32_t> tIndexList;
extern tIndexList gArgumentIndices;                     // 0xB22D2C, positions of the values of the option found last
bool FindSwitchArgumentIndices(tIndexList &indices, const tArgumentList &arguments, const char *name, int minValues);   // 0x0067A7D0
int GetArgumentCount(const tArgument &argument);        // 0x0067A320, number of components in the value
float ParseFloat(const tArgument &argument);              // 0x0067BBA0
uint32_t ParseUint(const tArgument &argument);              // 0x0067BC70
cS3DVector3 ParseVector3(const tArgument &argument);       // 0x0067C060

struct cTractorPoint
{
	cS3DVector3 position;
	cS3DVector3 velocity;                               // +0x0c
	float startTime;                                    // +0x18
	float endTime;                                      // +0x1c
	cTractorPoint();                                    // 0x0059B450
	cTractorPoint(const cTractorPoint &other);
	cTractorPoint &operator=(const cTractorPoint &other);   // 0x0059B530
};
// codegen-only: these stay calls in the binary; with their bodies visible cl expands them here
// (tested in the draft before this version: 0.234)
template <> float *std::vector<float>::erase(float *first, float *last);                             // 0x00464180
template <> cTractorPoint *std::vector<cTractorPoint>::erase(cTractorPoint *first, cTractorPoint *last);   // 0x0059B490
template <> void std::vector<cTractorPoint>::push_back(const cTractorPoint &point);                  // 0x0059B4E0
// as in the matched 0x00597140 and 0x005B7030: the binary stores every flag update on its own
struct tEffectFlags
{
	uint32_t bits;
	tEffectFlags &operator|=(uint32_t mask) { bits |= mask; return *this; }
};
struct cParticlesDescription
{
	enum { kTerrainRepel = 0x400, kAlphaAttractor = 0x4000000, kMotherDuck = 0x8000000, kTractor = 0x10000000 };
	enum { kNeedsAlpha = 0x10 };
	char pad_0x000[0xf0];
	tEffectFlags flags;                                   // +0x0f0
	int field_0x0f4;
	tEffectFlags renderFlags;                             // +0x0f8
	float field_0x0fc, field_0x100;                     // times, scaled by tractorTimeScale
	char pad_0x104[0x140 - 0x104];
	cS3DBox emitBox;                                    // +0x140
	char pad_0x158[0x1d0 - 0x158];
	cS3DVector3 gravity;                                // +0x1d0
	float globalWind;                                   // +0x1dc
	float bombStrength;                                 // +0x1e0
	cS3DVector3 bombPosition;                           // +0x1e4
	float drag;                                         // +0x1f0
	float screwRate;                                    // +0x1f4
	char pad_0x1f8[0x22c - 0x1f8];
	float repelStrength;                                // +0x22c
	float repelHeight;                                  // +0x230
	float field_0x234, field_0x238, field_0x23c;
	char pad_0x240[0x294 - 0x240];
	std::vector<float> attractorStrengths;              // +0x294
	float attractorRange;                               // +0x2a0
	uint32_t automataId;                                // +0x2a4
	std::vector<cTractorPoint> tractorPoints;           // +0x2a8
	float tractorResetSpeed;                            // +0x2b4
	char pad_0x2b8[0x2dc - 0x2b8];
	float explosionRange;                               // +0x2dc
	float explosionFrontWidth;                          // +0x2e0
	std::vector<float> explosionStrengths;              // +0x2e4
	float explosionFrontSpeed;                          // +0x2f0
	char pad_0x2f4[0x494 - 0x2f4];
	float tractorTime;                                  // +0x494
	float tractorTimeScale;                             // +0x498
};
#define VALUE(i) arguments[gArgumentIndices[i]]

#pragma code_seg(".text$0059A820")
void __stdcall ParseMotionOptions(const tArgumentList &arguments, cParticlesDescription &description)
{
	if (FindSwitchArgumentIndices(gArgumentIndices, arguments, "reset", 0))
	{
		description.gravity.x = 0.0f;
		description.gravity.y = 0.0f;
		description.gravity.z = 0.0f;
		description.tractorPoints.clear();
	}
	if (FindSwitchArgumentIndices(gArgumentIndices, arguments, "gravity", 1))
	{
		float strength = ParseFloat(VALUE(0));
		description.gravity += cS3DVector3(0.0f, -strength, 0.0f);
	}
	if (FindSwitchArgumentIndices(gArgumentIndices, arguments, "wind", 1))
	{
		cS3DVector3 wind = ParseVector3(VALUE(0)).Normalized();
		if (gArgumentIndices.size() >= 2)
			wind *= ParseFloat(VALUE(1));
		description.gravity += wind;
	}
	if (FindSwitchArgumentIndices(gArgumentIndices, arguments, "global_wind", 1))
		description.globalWind = ParseFloat(VALUE(0));
	if (FindSwitchArgumentIndices(gArgumentIndices, arguments, "screw", 1))
		description.screwRate = ParseFloat(VALUE(0)) * 0.02;
	if (FindSwitchArgumentIndices(gArgumentIndices, arguments, "bomb", 1))
	{
		description.bombStrength = ParseFloat(VALUE(0));
		if (gArgumentIndices.size() >= 2)
			description.bombPosition = ParseVector3(VALUE(1));
	}
	if (FindSwitchArgumentIndices(gArgumentIndices, arguments, "drag", 1))
		description.drag = ParseFloat(VALUE(0));

	if (FindSwitchArgumentIndices(gArgumentIndices, arguments, "motherDuck", 1))
	{
		description.attractorRange = ParseFloat(VALUE(0));
		description.attractorStrengths.clear();
		for (uint32_t i = 1; i < gArgumentIndices.size(); ++i)
			description.attractorStrengths.push_back(ParseFloat(VALUE(i)));
		description.flags |= cParticlesDescription::kMotherDuck;
	}
	else if (FindSwitchArgumentIndices(gArgumentIndices, arguments, "attractor", 1))
	{
		description.attractorRange = ParseFloat(VALUE(0));
		description.attractorStrengths.clear();
		for (uint32_t i = 1; i < gArgumentIndices.size(); ++i)
			description.attractorStrengths.push_back(ParseFloat(VALUE(i)));
	}
	else if (FindSwitchArgumentIndices(gArgumentIndices, arguments, "alphaAttractor", 1))
	{
		description.attractorRange = ParseFloat(VALUE(0));
		description.attractorStrengths.clear();
		for (uint32_t i = 1; i < gArgumentIndices.size(); ++i)
			description.attractorStrengths.push_back(ParseFloat(VALUE(i)));
		description.flags |= cParticlesDescription::kAlphaAttractor;
		description.renderFlags |= cParticlesDescription::kNeedsAlpha;
	}
	else if (FindSwitchArgumentIndices(gArgumentIndices, arguments, "automata", 2))
	{
		if (description.attractorStrengths.empty() || description.automataId != 0)
		{
			description.attractorRange = 1.0f;
			description.automataId = ParseUint(VALUE(0));
			description.attractorStrengths.clear();
			description.attractorStrengths.push_back(ParseFloat(VALUE(1)));
		}
	}

	bool relative = FindSwitchArgumentIndices(gArgumentIndices, arguments, "tractorRel", 2);
	if (relative || FindSwitchArgumentIndices(gArgumentIndices, arguments, "tractor", 2))
	{
		std::vector<cTractorPoint> &tractorPoints = description.tractorPoints;
		cTractorPoint point;
		float timeScale = description.tractorTimeScale;
		point.position = ParseVector3(VALUE(0));
		if (GetArgumentCount(VALUE(1)) == 1)
		{
			// a speed: head for this point from the previous one, or from the middle of the source
			float speed = ParseFloat(VALUE(1)) / timeScale;
			if (!tractorPoints.empty())
				point.velocity = point.position - tractorPoints.back().position;
			else
				point.velocity = point.position - description.emitBox.GetCenter();
			point.velocity.SetLength(speed);
		}
		else
			point.velocity = ParseVector3(VALUE(1)) / timeScale;
		if (relative && !tractorPoints.empty())
			point.position += description.tractorPoints.back().position;
		point.startTime = description.tractorTime;
		if (gArgumentIndices.size() > 2)
			point.endTime = description.tractorTime += ParseFloat(VALUE(2)) * timeScale;
		tractorPoints.push_back(point);
		description.flags |= cParticlesDescription::kTractor;
	}
	if (FindSwitchArgumentIndices(gArgumentIndices, arguments, "tractorResetSpeed", 1))
		description.tractorResetSpeed = ParseFloat(VALUE(0));
	if (FindSwitchArgumentIndices(gArgumentIndices, arguments, "tractorTimeScale", 1))
	{
		float timeScale = ParseFloat(VALUE(0));
		description.tractorTimeScale = timeScale;
		description.tractorTime *= timeScale;
		description.field_0x0fc *= timeScale;
		description.field_0x100 *= timeScale;
		std::vector<cTractorPoint> &tractorPoints = description.tractorPoints;
		for (uint32_t i = 0; i < tractorPoints.size(); ++i)
		{
			tractorPoints[i].velocity /= timeScale;
			tractorPoints[i].startTime *= timeScale;
			tractorPoints[i].endTime *= timeScale;
		}
	}
	if (FindSwitchArgumentIndices(gArgumentIndices, arguments, "terrainRepel", 2))
	{
		description.repelStrength = ParseFloat(VALUE(0));
		description.repelHeight = ParseFloat(VALUE(1));
		description.flags |= cParticlesDescription::kTerrainRepel;
		if (gArgumentIndices.size() > 2)
			description.field_0x234 = ParseFloat(VALUE(2));
		if (gArgumentIndices.size() > 3)
			description.field_0x238 = ParseFloat(VALUE(3));
		if (gArgumentIndices.size() > 4)
			description.field_0x23c = ParseFloat(VALUE(4));
	}
	if (FindSwitchArgumentIndices(gArgumentIndices, arguments, "explosion", 2))
	{
		description.explosionRange = ParseFloat(VALUE(0));
		description.explosionStrengths.clear();
		for (uint32_t i = 1; i < gArgumentIndices.size(); ++i)
			description.explosionStrengths.push_back(ParseFloat(VALUE(i)));
	}
	if (FindSwitchArgumentIndices(gArgumentIndices, arguments, "explosionFront", 2))
	{
		description.explosionFrontSpeed = ParseFloat(VALUE(0));
		description.explosionFrontWidth = ParseFloat(VALUE(1));
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

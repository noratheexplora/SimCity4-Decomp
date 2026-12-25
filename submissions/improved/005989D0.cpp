// Reads the options every sub-effect of an effect description has in common: transform, level of
// detail range, scales, probability and length flag.
#include <math.h>
#include <string>
#include <vector>
#include "cRZString.h"
#pragma intrinsic(sin, cos)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	float operator[](int i) const { return (&x)[i]; }
	float &operator[](int i) { return (&x)[i]; }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }

// __forceinline below is codegen-only: the original expands all of these here; with all of them plain
// (tested in this final source: rel 0.510) the rotations stay calls.
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	cS3DVector3 GetColumn(int i) const { return cS3DVector3(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3 &column) { rows[0][i] = column.x; rows[1][i] = column.y; rows[2][i] = column.z; }
	__forceinline void RotateX(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3 up = GetColumn(1);
		cS3DVector3 front = GetColumn(2);
		SetColumn(1, up * c + front * s);
		SetColumn(2, up * -s + front * c);
	}
	__forceinline void RotateY(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3 side = GetColumn(0);
		cS3DVector3 front = GetColumn(2);
		SetColumn(0, side * c - front * s);
		SetColumn(2, side * s + front * c);
	}
	__forceinline void RotateZ(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3 side = GetColumn(0);
		cS3DVector3 up = GetColumn(1);
		SetColumn(0, side * c + up * s);
		SetColumn(1, side * -s + up * c);
	}
};

struct cS3DTransform
{
	uint8_t changeCount;
	uint8_t changeFlags;     // 1: moved, 2: scaled, 4: rotated
	cS3DMatrix3 rotation;    // +0x04
	cS3DVector3 position;    // +0x28
	float scale;             // +0x34
	void SetPosition(const cS3DVector3 &newPosition)
	{
		position = newPosition;
		changeFlags |= 1;
		changeCount++;
	}
	void SetScale(float newScale)
	{
		scale = newScale;
		if (newScale == 1.0f)
			changeFlags &= ~2;
		else
			changeFlags |= 2;
		changeCount++;
	}
	__forceinline void RotateX(float angle) { rotation.RotateX(angle); changeFlags |= 4; changeCount++; }
	__forceinline void RotateY(float angle) { rotation.RotateY(angle); changeFlags |= 4; changeCount++; }
	__forceinline void RotateZ(float angle) { rotation.RotateZ(angle); changeFlags |= 4; changeCount++; }
};

struct cParseError                                      // as in the integrated constructor 0x0067A250
{
	virtual ~cParseError();
	int code;
	cRZString message;
	cParseError(const char *format, ...);
};

typedef std::vector<cRZString> tArgumentList;
typedef std::vector<unsigned long> tIndexList;
extern tIndexList gArgumentIndices;                     // 0xB22D2C, positions of the values of the option found last
bool FindOption(tIndexList *indices, tArgumentList *arguments, const char *name, unsigned int minValues);   // 0x0067A7D0
float GetFloat(const cRZString &argument);              // 0x0067BBA0
unsigned long GetId(const cRZString &argument);         // 0x0067BC70
cS3DVector3 GetVector(const cRZString &argument);       // 0x0067C060

struct cSubEffectDescription
{
	enum { kIgnoreLength = 1 };
	char pad_0x00[0x10];
	uint32_t flags;                                     // +0x10
	cS3DTransform transform;                            // +0x14
	uint8_t minLod, maxLod;                             // +0x4c, maxLod is exclusive
	char pad_0x4e[0x54 - 0x4e];
	float emitScale[2];                                 // +0x54
	float sizeScale[2];                                 // +0x5c
	char pad_0x64[2];
	uint16_t probability;                               // +0x66, 0xffff: always
};

class cSC4EffectsParser
{
public:
	void ParseDescRecOptions(tArgumentList &arguments, cSubEffectDescription &description);
	char pad_0x000[0x4a0];
	int selectGroup;                                    // +0x4a0, set while inside a select group
};
// rounds to an integer in the low bits of the mantissa
inline uint16_t RoundToUint16(float value)
{
	value += 12582912.0f;
	return *reinterpret_cast<uint16_t *>(&value);
}
#define HAS_OPTION(name, minValues) FindOption(&gArgumentIndices, &arguments, name, minValues)
#define VALUE(i) arguments[gArgumentIndices[i]]
inline float TurnsToRadians(float angle) { angle *= 6.2831855f; return angle; }
#define ANGLE(i) TurnsToRadians(GetFloat(VALUE(i)))      // given in turns

#pragma code_seg(".text$005989D0")
void cSC4EffectsParser::ParseDescRecOptions(tArgumentList &arguments, cSubEffectDescription &description)
{
	if (HAS_OPTION("offset", 1))
		description.transform.SetPosition(GetVector(VALUE(0)));
	if (HAS_OPTION("rotateX", 1))
		description.transform.RotateX(ANGLE(0));
	if (HAS_OPTION("rotateY", 1))
		description.transform.RotateY(ANGLE(0));
	if (HAS_OPTION("rotateZ", 1))
		description.transform.RotateZ(ANGLE(0));
	if (HAS_OPTION("rotateXYZ", 3))
	{
		description.transform.RotateX(ANGLE(0));
		description.transform.RotateY(ANGLE(1));
		description.transform.RotateZ(ANGLE(2));
	}
	if (HAS_OPTION("rotateZXY", 3))
	{
		description.transform.RotateZ(ANGLE(0));
		description.transform.RotateX(ANGLE(1));
		description.transform.RotateY(ANGLE(2));
	}
	if (HAS_OPTION("scale", 1))
		description.transform.SetScale(GetFloat(VALUE(0)));
	if (HAS_OPTION("lodRange", 2))
	{
		if (selectGroup)
			throw cParseError("Can't specify LOD in a select");
		description.minLod = GetId(VALUE(0));
		description.maxLod = GetId(VALUE(1)) + 1;
	}
	else if (HAS_OPTION("lod", 1))
	{
		if (selectGroup)
			throw cParseError("Can't specify LOD in a select");
		description.minLod = GetId(VALUE(0));
		description.maxLod = description.minLod + 1;
	}
	else
	{
		description.minLod = 1;
		description.maxLod = 6;
	}
	if (HAS_OPTION("emitScale", 1))
	{
		float scale = GetFloat(VALUE(0));
		description.emitScale[0] = scale;
		if (gArgumentIndices.size() >= 2)
			scale = GetFloat(VALUE(1));
		description.emitScale[1] = scale;
	}
	if (HAS_OPTION("sizeScale", 1))
	{
		float scale = GetFloat(VALUE(0));
		description.sizeScale[0] = scale;
		if (gArgumentIndices.size() >= 2)
			scale = GetFloat(VALUE(1));
		description.sizeScale[1] = scale;
	}
	if (HAS_OPTION("prob", 1))
	{
		if (!selectGroup)
			throw cParseError("-prob only valid inside a select group");
		// rounds to an integer in the low bits of the mantissa
		description.probability = RoundToUint16(GetFloat(VALUE(0)) * 65535.0f);
	}
	if (HAS_OPTION("ignoreLength", 0))
		description.flags |= cSubEffectDescription::kIgnoreLength;
	if (HAS_OPTION("respectLength", 0))
		description.flags &= ~cSubEffectDescription::kIgnoreLength;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005989D0

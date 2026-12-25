#include <math.h>
#include <algorithm>
#pragma intrinsic(sqrt)

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot_,__COUNTER__)();
#define V4 V1 V1 V1 V1

extern const float DAT_00b0a22c;    // 1.0f

struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	float Length() const { return (float)sqrt((*this)[0] * (*this)[0] + (*this)[1] * (*this)[1] + (*this)[2] * (*this)[2]); }
	cS3DVector3 &operator*=(float f) { (*this)[0] *= f; (*this)[1] *= f; (*this)[2] *= f; return *this; }
	void Normalize() { *this *= DAT_00b0a22c / Length(); }
};

// Rounds down through the bit pattern of the float.
inline int FloorToInt(float value)
{
	float biased = (value - 0.5f) + 12582912.0f;
	int result = *reinterpret_cast<int *>(&biased) - 0x4B400000;
	int next = result + 1;
	if (value == (float)next)
		result = next;
	return result;
}

// Slope at the fraction t between the samples h1 and h2 of a row of four.
inline float InterpolateSlope(float h0, float h1, float h2, float h3, float t)
{
	float slope = h2 - h0;
	return (h3 - h1 - slope) * t + slope;
}
inline float Lerp(float a, float b, float t) { return (b - a) * t + a; }

class cSC4EffectMap
{
public:
	V4 V1 V1 V1
	virtual float GetValue(int map, int x, int z);      // +0x1c
	cS3DVector3 GetNormal(int map, float x, float z);

	char pad_0x4[0x20 - 4];
	unsigned int mLastX;                 // +0x20
	unsigned int mLastZ;                 // +0x24
	char pad_0x28[0xc];
	float mCellsPerMeter;       // +0x34
};

#pragma code_seg(".text$005860A0")
cS3DVector3 cSC4EffectMap::GetNormal(int map, float x, float z)
{
	float mapX = x * mCellsPerMeter;
	float mapZ = z * mCellsPerMeter;
	int cellX = FloorToInt(mapX);
	int cellZ = FloorToInt(mapZ);
	float fractionX = mapX - (unsigned int)cellX;
	float fractionZ = mapZ - (unsigned int)cellZ;
	int x0 = std::max(0, cellX - 1);
	int x2 = std::min<int>(mLastX, cellX + 1);
	int x3 = std::min<int>(mLastX, cellX + 2);
	int z0 = std::max(0, cellZ - 1);
	int z2 = std::min<int>(mLastZ, cellZ + 1);
	int z3 = std::min<int>(mLastZ, cellZ + 2);

	float h10 = GetValue(map, cellX, z0);
	float h11 = GetValue(map, cellX, cellZ);
	float h12 = GetValue(map, cellX, z2);
	float h13 = GetValue(map, cellX, z3);
	float slopeZ1 = InterpolateSlope(h10, h11, h12, h13, fractionZ);
	float h20 = GetValue(map, x2, z0);
	float h21 = GetValue(map, x2, cellZ);
	float h22 = GetValue(map, x2, z2);
	float h23 = GetValue(map, x2, z3);
	float slopeZ2 = InterpolateSlope(h20, h21, h22, h23, fractionZ);
	float slopeZ = Lerp(slopeZ1, slopeZ2, fractionX);
	float h01 = GetValue(map, x0, cellZ);
	float h31 = GetValue(map, x3, cellZ);
	float slopeX1 = InterpolateSlope(h01, h11, h21, h31, fractionX);
	float h02 = GetValue(map, x0, z2);
	float h32 = GetValue(map, x3, z2);
	float slopeX2 = InterpolateSlope(h02, h12, h22, h32, fractionX);
	float slopeX = Lerp(slopeX1, slopeX2, fractionZ);

	cS3DVector3 normal(-slopeX, 1.0f, -slopeZ);
	float halfScale = mCellsPerMeter * 0.5;
	normal[0] *= halfScale;
	normal[2] *= halfScale;
	normal.Normalize();
	return normal;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

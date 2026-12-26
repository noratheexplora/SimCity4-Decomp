#include <math.h>
#pragma intrinsic(sqrt)

extern const float DAT_00b09978;	// 1.0f

struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }

	cS3DVector3() {}
	cS3DVector3(float x, float y, float z) : x(x), y(y), z(z) {}
	cS3DVector3(const cS3DVector3 &other) : x(other[0]), y(other[1]), z(other[2]) {}

	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other[0]; y = other[1]; z = other[2]; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &other) { x += other[0]; y += other[1]; z += other[2]; return *this; }
	cS3DVector3 operator*(float scale) const { return cS3DVector3(x * scale, y * scale, z * scale); }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	void Normalize()
	{
		float inverse = DAT_00b09978 / Length();
		x *= inverse;
		y *= inverse;
		z *= inverse;
	}
};

struct cRZRandom { double Uniform(); };

#define VSLOT_(a, b) a##b
#define VSLOT(a, b) VSLOT_(a, b)
#define V1 virtual void VSLOT(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

struct cISC4City
{
	V16 V16 V16 V16 V16 V4 V4 V1 V1 V1
	virtual float CellWidthX();		// 0x16C
	V1
	virtual int CellCountX();		// 0x174
};
struct cISTETerrain { V4 V4 V4 V1 virtual float GetAltitude(float x, float z); };	// 0x34

extern cISC4City *g_b43cec;
extern cISTETerrain *g_b43cf4;

struct cSC4AutomataManager
{
	V16 V4 V4 V4 V1 V1
	virtual bool CanCreateGroup(unsigned int group);	// 0x78
	char pad_0x04[0x50 - 4];
	cRZRandom random;

	bool GetRandomCreationPoint(unsigned int group, const cS3DVector3 &center, float minRadius, float maxRadius, cS3DVector3 &point, unsigned int flags, cS3DVector3 *normal);
};

#pragma code_seg(".text$00506DC0")
bool cSC4AutomataManager::GetRandomCreationPoint(unsigned int group, const cS3DVector3 &center, float minRadius, float maxRadius, cS3DVector3 &point, unsigned int flags, cS3DVector3 *normal)
{
	if (CanCreateGroup(group))
	{
		cISC4City *city = g_b43cec;
		float cityWidth = city->CellWidthX() * city->CellCountX();
		if (maxRadius < minRadius)
			maxRadius = minRadius;
		else if (maxRadius > cityWidth)
			maxRadius = cityWidth;

		float radius = random.Uniform() * maxRadius - minRadius + minRadius;
		point[0] = random.Uniform() * 2.0 - 1.0;
		if (flags & 0x40000)
			point[1] = random.Uniform();
		else
			point[1] = 0.0f;
		point[2] = random.Uniform() * 2.0 - 1.0;

		point.Normalize();
		cS3DVector3 offset = point * radius;
		offset += center;
		point = offset;
		if (!(flags & 0x40000))
			point.y = g_b43cf4->GetAltitude(point[0], point[2]);
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00506DC0

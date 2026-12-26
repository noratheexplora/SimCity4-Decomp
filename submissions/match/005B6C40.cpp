//@@block 005B6C40
// cSC4ParticlesEffect::UpdateAttraction (name inferred): direction and strength of the attraction towards the wind source,
// or towards the point the emitter box moves away from. Class as in 0x005B9790.
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt)

typedef unsigned int uint32_t;
extern const float DAT_00b0a664;	// 1.0f, in the data section; the other 1.0f of this function are literals
extern float DAT_00b22d70;	// fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3() : x(DAT_00b22d70), y(DAT_00b22d70), z(DAT_00b22d70) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
};

inline int FloorToInt(float value)
{
	// adding 1.5 * 2^23 leaves the rounded integer in the low bits of the float
	float rounded = value - 0.5f + 12582912.0f;
	int result = *reinterpret_cast<int *>(&rounded) - 0x4b400000;
	int next = result + 1;
	if (value == (float)next)
		result = next;
	return result;
}

// samples at equal distances over 0..1
struct cFloatCurve
{
	// linear interpolation
	// codegen-only: the binary expands it under three nested conditions, where the plain inline member stays a call
	__forceinline float Sample(float position) const
	{
		uint32_t last = values.size() - 1;
		if (last == 0)
			return values[0];
		float exact = (float)last * position;
		uint32_t index = FloorToInt(exact);
		float fraction = exact - (float)index;
		if (fraction > 0.0f)
			return (values[index + 1] - values[index]) * fraction + values[index];
		return values[index];
	}
	std::vector<float> values;
};

struct cS3DTransform
{
	float rotation[3][3];
	cS3DVector3 position;
	float scale;
};
struct cS3DBox
{
	cS3DVector3 low, high;
};
struct cSC4ParticlesDescription
{
	bool HasFlag(int bit) const { return (flags >> bit) & 1; }
	uint32_t flags;
	char pad_0x04[0x1a0];
	cFloatCurve attractorStrength;	// +0x1a4
	float attractorRange;	// +0x1b0
	int attractorType;	// +0x1b4
};
// looks for the nearest occupant of one type
class cNearestOccupantFilter
{
public:
	cNearestOccupantFilter();	// 0x005B2A40
	~cNearestOccupantFilter();	// 0x005E8C40
	char pad_0x00[0x34];
	cS3DVector3 center;
	int type;
};
class cISC4AutomataControllerManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void GetCompositeAttractionEffect(cNearestOccupantFilter *filter, cS3DVector3 *offset, int *cellX, int *cellZ);	// +0x58
};
class cISC4City
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual cISC4AutomataControllerManager *GetAutomataControllerManager();	// +0xbc
};
extern cISC4City *DAT_00b43cec;

class cSC4ParticlesEffect
{
public:
	void UpdateAttraction();
private:
	char pad_0x00[0x24];
	cSC4ParticlesDescription *mDescription;
	char pad_0x28[0x8c];
	cS3DVector3 mAcceleration;	// +0xb4
	char pad_0xc0[8];
	cS3DTransform mTransform;	// +0xc8
	char pad_0xfc[0x70];
	cS3DVector3 mDrift;	// +0x16c
	cS3DVector3 mAttractor;	// +0x178
	float mAttraction;	// +0x184
	char pad_0x188[0x18];
	cS3DBox mBounds;	// +0x1a0
	char pad_0x1b8[0x18];
	float mAttractorStrength;	// +0x1d0
};

#pragma code_seg(".text$005B6C40")
void cSC4ParticlesEffect::UpdateAttraction()
{
	if (mDescription->HasFlag(27))
	{
		mAttractor = mAcceleration;
		return;
	}
	cS3DVector3 direction;
	float distance, strength;
	if (mDescription->attractorType != 0)
	{
		cNearestOccupantFilter filter;
		filter.center = (mBounds.low + mBounds.high) * 0.5f;
		filter.type = mDescription->attractorType;
		int cellX, cellZ;
		DAT_00b43cec->GetAutomataControllerManager()->GetCompositeAttractionEffect(&filter, &direction, &cellZ, &cellX);
		distance = 0.0f;
		float length = -(float)sqrt(direction[2] * direction[2] + direction[1] * direction[1] + direction[0] * direction[0]);
		float inverse = DAT_00b0a664 / length;
		direction *= inverse;
		strength = length;
	}
	else
	{
		cS3DVector3 center = (mBounds.low + mBounds.high) * 0.5f;
		cS3DVector3 toAttractor(mAttractor.x - center.x, 0.0f, mAttractor.z - center.z);
		direction = toAttractor;
		distance = (float)sqrt(direction[2] * direction[2] + direction[0] * direction[0]);
		if (distance > 0.0f)
		{
			float inverse = DAT_00b0a664 / distance;
			direction[0] = toAttractor.x * inverse;
			direction[1] = toAttractor.y * inverse;
			direction[2] = toAttractor.z * inverse;
		}
		strength = mAttraction;
	}
	if (strength != 0.0f)
	{
		float position = distance / mDescription->attractorRange;
		if (position < 0.0f)
			position = 0.0f;
		else if (position > 1.0f)
			position = 1.0f;
		float force = mDescription->attractorStrength.Sample(position) * strength;
		if (mDescription->HasFlag(26))
		{
			mAttractorStrength = force;
			mDrift = cS3DVector3(0.0f, 0.0f, 0.0f);
			return;
		}
		float localX = direction[2] * mTransform.rotation[2][0] + direction[1] * mTransform.rotation[1][0] + direction[0] * mTransform.rotation[0][0];
		float localY = direction[2] * mTransform.rotation[2][1] + direction[1] * mTransform.rotation[1][1] + direction[0] * mTransform.rotation[0][1];
		float localZ = direction[2] * mTransform.rotation[2][2] + direction[1] * mTransform.rotation[1][2] + direction[0] * mTransform.rotation[0][2];
		direction = cS3DVector3(localX, localY, localZ) * (DAT_00b0a664 / mTransform.scale);
		mDrift = direction * force;
		return;
	}
	mDrift = cS3DVector3(0.0f, 0.0f, 0.0f);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

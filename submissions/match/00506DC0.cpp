#include <math.h>
#include "gzcom.h"
#pragma intrinsic(sqrt)

extern const float DAT_00b09978;   // 1.0f

struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }

	cS3DVector3(float x, float y, float z) : x(x), y(y), z(z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &other) { x += other.x; y += other.y; z += other.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
	void Set(float newX, float newY, float newZ) { x = newX; y = newY; z = newZ; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};

class cRZRandomMT
{
public:
	double Rand();   // 0x00913A29
};

class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0; virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0; virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0; virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0; virtual void vfn_0x50() = 0; virtual void vfn_0x54() = 0; virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0; virtual void vfn_0x60() = 0; virtual void vfn_0x64() = 0; virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0; virtual void vfn_0x70() = 0; virtual void vfn_0x74() = 0; virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0; virtual void vfn_0x80() = 0; virtual void vfn_0x84() = 0; virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0; virtual void vfn_0x90() = 0; virtual void vfn_0x94() = 0; virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0; virtual void vfn_0xa0() = 0; virtual void vfn_0xa4() = 0; virtual void vfn_0xa8() = 0;
	virtual void vfn_0xac() = 0; virtual void vfn_0xb0() = 0; virtual void vfn_0xb4() = 0; virtual void vfn_0xb8() = 0;
	virtual void vfn_0xbc() = 0; virtual void vfn_0xc0() = 0; virtual void vfn_0xc4() = 0; virtual void vfn_0xc8() = 0;
	virtual void vfn_0xcc() = 0; virtual void vfn_0xd0() = 0; virtual void vfn_0xd4() = 0; virtual void vfn_0xd8() = 0;
	virtual void vfn_0xdc() = 0; virtual void vfn_0xe0() = 0; virtual void vfn_0xe4() = 0; virtual void vfn_0xe8() = 0;
	virtual void vfn_0xec() = 0; virtual void vfn_0xf0() = 0; virtual void vfn_0xf4() = 0; virtual void vfn_0xf8() = 0;
	virtual void vfn_0xfc() = 0; virtual void vfn_0x100() = 0; virtual void vfn_0x104() = 0; virtual void vfn_0x108() = 0;
	virtual void vfn_0x10c() = 0; virtual void vfn_0x110() = 0; virtual void vfn_0x114() = 0; virtual void vfn_0x118() = 0;
	virtual void vfn_0x11c() = 0; virtual void vfn_0x120() = 0; virtual void vfn_0x124() = 0; virtual void vfn_0x128() = 0;
	virtual void vfn_0x12c() = 0; virtual void vfn_0x130() = 0; virtual void vfn_0x134() = 0; virtual void vfn_0x138() = 0;
	virtual void vfn_0x13c() = 0; virtual void vfn_0x140() = 0; virtual void vfn_0x144() = 0; virtual void vfn_0x148() = 0;
	virtual void vfn_0x14c() = 0; virtual void vfn_0x150() = 0; virtual void vfn_0x154() = 0; virtual void vfn_0x158() = 0;
	virtual void vfn_0x15c() = 0; virtual void vfn_0x160() = 0; virtual void vfn_0x164() = 0; virtual void vfn_0x168() = 0;
	virtual float CellWidthX() const = 0;   // +0x16c
	virtual void vfn_0x170() = 0;
	virtual int CellCountX() const = 0;     // +0x174
};
extern cISC4City *gCity;   // 0x00B43CEC

class cISTETerrain : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0; virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0; virtual void vfn_0x30() = 0;
	virtual float GetAltitude(float x, float z) const = 0;   // +0x34
};
extern cISTETerrain *gTerrain;   // 0x00B43CF4

class cSC4AutomataManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual bool GetRandomCreationPoint(uint32_t group, const cS3DVector3 &center, float minRadius, float maxRadius, cS3DVector3 &point, uint32_t flags, cS3DVector3 *normal); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual bool CanCreateGroup(uint32_t group) const;   // +0x78

	char pad_0x04[0x50 - 0x04];
	cRZRandomMT random;   // +0x50
};

// Picks a random point around the centre; with flag 0x40000 the height is random too, without it the point lies on the ground.
#pragma code_seg(".text$00506DC0")
bool cSC4AutomataManager::GetRandomCreationPoint(uint32_t group, const cS3DVector3 &center, float minRadius, float maxRadius, cS3DVector3 &point, uint32_t flags, cS3DVector3 *normal)
{
	if (CanCreateGroup(group))
	{
		// The city pointer is loaded for the first call and copied to edi for the second (0x00506DDA to 0x00506DF6):
		// one call through the global, one through a local set from it, as in the matched 0x00423140 and 0x00567DF0.
		cISC4City *city = gCity;
		float cityWidth = city->CellWidthX() * gCity->CellCountX();
		if (maxRadius < minRadius)
			maxRadius = minRadius;
		else if (maxRadius > cityWidth)
			maxRadius = cityWidth;

		float radius = random.Rand() * maxRadius - minRadius + minRadius;
		point[0] = random.Rand() * 2.0 - 1.0;
		if (flags & 0x40000)
			point[1] = random.Rand();
		else
			point[1] = 0.0f;
		point[2] = random.Rand() * 2.0 - 1.0;

		// Three separate floats: y and z have slots of their own (the dead minRadius and group arguments) and are read there
		// again for the offset (0x00506EE8, 0x00506EF4); a vector local or Normalize member does not give this.
		float inverse = DAT_00b09978 / point.Length();
		float unitX = point.x * inverse;
		float unitY = point.y * inverse;
		float unitZ = point.z * inverse;
		point.Set(unitX, unitY, unitZ);
		cS3DVector3 offset(unitX * radius, unitY * radius, unitZ * radius);
		point = offset + center;
		if (!(flags & 0x40000))
			point.y = gTerrain->GetAltitude(point[0], point[2]);
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

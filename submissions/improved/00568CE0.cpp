// flags: /O2 /G6
// Position and direction in front of (or at the side of) a building. Class and method names are inferred from use.
#include <math.h>
#include "cRZAutoRefCount.h"
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { (*this)[0] = o[0]; (*this)[1] = o[1]; (*this)[2] = o[2]; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	void Negate() { x = -x; y = -y; z = -z; }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
	float Length() const;
};
extern const float g_b0a18c;   // 1.0f
inline float cS3DVector3::Length() const { return (float)sqrt(z * z + y * y + x * x); }
class cISC4Model
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetBoundingBox(cS3DVector3 *min, cS3DVector3 *max);   // +0x28
};
class cISC4BuildingOccupant
{
public:
	virtual void vfn_0x00(); virtual void AddRef(); virtual void Release();
	virtual cISC4Model *GetModel();        // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual int GetOrientation();          // +0x24
};
class cISC4Occupant
{
public:
	virtual bool QueryInterface(unsigned iid, void **object);
	virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *position);   // +0x20
};
class cISC4WaterLevel
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual float GetSeaLevel();           // +0x74
};
extern cISC4WaterLevel *g_b43cf4;
#pragma code_seg(".text$00568CE0")
bool __stdcall GetFrontPoint(cISC4Occupant *occupant, cS3DVector3 *position, cS3DVector3 *direction, bool atSide)
{
	if (!occupant)
		return false;
	occupant->GetPosition(position);
	position->y = g_b43cf4->GetSeaLevel();
	cS3DVector3 facings[4] = { cS3DVector3(0.0f, 0.0f, 1.0f), cS3DVector3(-1.0f, 0.0f, 0.0f), cS3DVector3(0.0f, 0.0f, -1.0f), cS3DVector3(1.0f, 0.0f, 0.0f) };
	cRZAutoRefCount<cISC4BuildingOccupant> building;
	if (occupant->QueryInterface(0xe9793a65, building.AsPPVoid()) && building)
	{
		int orientation = building->GetOrientation();
		cS3DVector3 low, high;
		building->GetModel()->GetBoundingBox(&low, &high);
		cS3DVector3 facing = facings[orientation];
		*direction = facing;
		float width;
		if (fabs(direction->x) > fabs(direction->z))
			width = high.x - low.x;
		else
			width = high.z - low.z;
		float inverse = g_b0a18c / facing.Length();
		float normalX = facing.x * inverse;
		(*direction)[0] = normalX;
		float normalY = facing.y * inverse;
		(*direction)[1] = normalY;
		float normalZ = facing.z * inverse;
		(*direction)[2] = normalZ;
		if (atSide)
		{
			facing = cS3DVector3(-direction->z, 0.0f, direction->x);
			facing.Negate();
			facing *= g_b0a18c / facing.Length();
			width *= 1.0f / 3.0f;
			*position += facing * width;
		}
		else
		{
			width *= 0.5f;
			*position += cS3DVector3(normalX, normalY, normalZ) * width;
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00568CE0

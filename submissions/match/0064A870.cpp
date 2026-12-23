#include <vector>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

struct cS3DVector3
{
	float x, y, z;
};
struct cBoundingBox
{
	cS3DVector3 minimum;
	cS3DVector3 maximum;
};
struct cPickRay
{
	cS3DVector3 origin;
	cS3DVector3 direction;
	char pad_0x18[0x28 - 0x18];
	float distance;   // +0x28
};
struct cWireVertex
{
	cS3DVector3 position;
	uint32_t color;
	float u, v;
};
class cISC4PoleModel
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetBoundingBox(cBoundingBox &box);   // +0x1c
};
bool IntersectRayBox(const cS3DVector3 *origin, const cS3DVector3 *direction, const cS3DVector3 *minimum,
	const cS3DVector3 *maximum, cS3DVector3 *hit);                 // 0x005D6580
float Distance(const cS3DVector3 *a, const cS3DVector3 *b);        // 0x005D7660

class cSC4PowerLineOccupantBase
{
public:
	virtual void vfn_0x00();
	char pad_0x04[0x20 - 0x4];
	cS3DVector3 position;                      // +0x20
	char pad_0x2c[0x3c - 0x2c];
	cRZAutoRefCount<cISC4PoleModel> model;                // +0x3c
	char pad_0x40[0x74 - 0x40];
	std::vector<cWireVertex> wires[2];         // +0x74
	char pad_0x8c[0xa0 - 0x8c];
};
class cIPickable
{
public:
	virtual bool Pick(cPickRay *ray);
};
class cSC4PowerLineOccupant : public cSC4PowerLineOccupantBase, public cIPickable
{
public:
	bool Pick(cPickRay *ray);
};

#pragma code_seg(".text$0064A870")
bool cSC4PowerLineOccupant::Pick(cPickRay *ray)
{
	if (model)
	{
		cBoundingBox box;
		box.minimum.x = 1.0f;
		box.minimum.y = 1.0f;
		box.minimum.z = 1.0f;
		box.maximum.x = 0.0f;
		box.maximum.y = 0.0f;
		box.maximum.z = 0.0f;
		model->GetBoundingBox(box);
		cS3DVector3 minimum;
		minimum.x = box.minimum.x + position.x;
		minimum.y = box.minimum.y + position.y;
		minimum.z = box.minimum.z + position.z;
		cS3DVector3 maximum;
		maximum.x = box.maximum.x + position.x;
		maximum.y = box.maximum.y + position.y;
		maximum.z = box.maximum.z + position.z;
		for (int side = 0; side < 2; ++side)
		{
			for (uint32_t i = 0; i < wires[side].size(); ++i)
			{
				if (wires[side][i].position.x < minimum.x)
					minimum.x = wires[side][i].position.x;
				if (wires[side][i].position.y < minimum.y)
					minimum.y = wires[side][i].position.y;
				if (wires[side][i].position.z < minimum.z)
					minimum.z = wires[side][i].position.z;
				if (wires[side][i].position.x > maximum.x)
					maximum.x = wires[side][i].position.x;
				if (wires[side][i].position.y > maximum.y)
					maximum.y = wires[side][i].position.y;
				if (wires[side][i].position.z > maximum.z)
					maximum.z = wires[side][i].position.z;
			}
		}
		cS3DVector3 hit;
		if (IntersectRayBox(&ray->origin, &ray->direction, &minimum, &maximum, &hit))
		{
			float distance = Distance(&ray->origin, &hit);
			if (distance < ray->distance)
			{
				ray->distance = distance;
				return true;
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

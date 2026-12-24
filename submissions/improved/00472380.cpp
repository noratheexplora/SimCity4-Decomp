#include <stddef.h>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

extern float DAT_00b21640;   // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(DAT_00b21640), y(DAT_00b21640), z(DAT_00b21640) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3 operator*(float factor) const { return cS3DVector3(x * factor, y * factor, z * factor); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
};
struct cS3DMatrix3
{
	float m[3][3];

	cS3DMatrix3()
	{
		m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f;
		m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f;
		m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f;
	}
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(a.m[0][0] * v.x + a.m[0][1] * v.y + a.m[0][2] * v.z,
	                   a.m[1][0] * v.x + a.m[1][1] * v.y + a.m[1][2] * v.z,
	                   a.m[2][0] * v.x + a.m[2][1] * v.y + a.m[2][2] * v.z);
}
struct cS3DTransform
{
	uint8_t changeCount;
	uint8_t flags;
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

	// expanded in vector::resize (0x00471C60)
	cS3DTransform() : changeCount(0), flags(0), scale(1.0f), position(0.0f, 0.0f, 0.0f) {}
};

// The game's vector takes the fill value of resize() by reference, the build's by value.
template <class T> class cGameVector : public std::vector<T>
{
public:
	void resize(size_t count, const T &value)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
	void resize(size_t count) { resize(count, T()); }
};

struct tFlamePlacement
{
	cS3DVector3 position;
	bool isFacingReference;                                             // +0x0c
	uint32_t side;                                              // +0x10
};
struct tMeshTriangle
{
	bool isFacingReference;                                             // normal against a constant direction (0x00B07FBC)
	float cumulativeArea;                                       // +0x04, including the triangles before it
	const cS3DTransform *transform;                             // +0x08
	const cS3DVector3 *corner0;                                 // +0x0c
	const cS3DVector3 *corner1;                                 // +0x10
	const cS3DVector3 *corner2;                                 // +0x14
	cS3DVector3 normal;                                         // +0x18
	uint32_t side;                                              // +0x24, 0 to 3

	tMeshTriangle(float areaBefore, const cS3DTransform *transform, const cS3DVector3 *corner0,
	              const cS3DVector3 *corner1, const cS3DVector3 *corner2);   // 0x00470EC0
	tMeshTriangle(const tMeshTriangle &o)
		: isFacingReference(o.isFacingReference), cumulativeArea(o.cumulativeArea), transform(o.transform),
		  corner0(o.corner0), corner1(o.corner1), corner2(o.corner2), normal(o.normal), side(o.side) {}
	// (by value: 0x00472248 copies the third component before the sum is stored)
	cS3DVector3 GetNormal() const { return normal; }
};

struct tVertexData { uint32_t field_0x00; uint16_t stride; uint16_t field_0x06; const char *vertices; };
struct tIndexData { const uint16_t *indices; };
struct tPrimitive { uint32_t field_0x00, field_0x04; uint32_t indexCount; };
struct tPrimitiveData { uint32_t field_0x00; const tPrimitive *primitives; };
struct tMeshGroup
{
	const tVertexData *vertexData;
	const tIndexData *indexData;
	const tPrimitiveData *primitiveData;
};

#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
class cISC4Mesh : public cIGZUnknown                            // GZIID 0x26A68448
{
public:
	virtual uint32_t GetGroupCount();                           // +0x0c
	virtual tMeshGroup *GetGroup(uint32_t index);               // +0x10
};
class cISC4ModelPart : public cIGZUnknown
{
public:
	SLOT(0c) SLOT(10) SLOT(14) SLOT(18) SLOT(1c) SLOT(20)
	virtual void GetTransform(cS3DTransform *transform);        // +0x24
};
class cISC4Model : public cIGZUnknown
{
public:
	virtual uint32_t GetPartCount();                            // +0x0c
	virtual void GetParts(cISC4ModelPart **parts, uint32_t *count);   // +0x10
};
class cISC4Occupant : public cIGZUnknown
{
public:
	SLOT(0c) SLOT(10) SLOT(14) SLOT(18)
	virtual uint32_t GetType();                                 // +0x1c
	SLOT(20) SLOT(24) SLOT(28)
	SLOT(2c) SLOT(30) SLOT(34) SLOT(38) SLOT(3c) SLOT(40) SLOT(44) SLOT(48)
	virtual cISC4Model *GetModel();                             // +0x4c
};

class cRZRandom
{
public:
	cRZRandom(uint32_t seed);                                   // 0x00913A5C
	double RandomDoubleUniform();                               // 0x0091372E
	double RandomDoubleRangeUniform(double lower, double upper);   // 0x00913761
	uint32_t RandomUint32Uniform(uint32_t limit);               // 0x009136B1
	double RandomDoubleRangeGaussian(double low, double high);  // 0x0091381F
private:
	uint32_t integerSeed;
	uint32_t doubleSeed;
	int hasSavedGaussianNoise;
	double savedGaussianNoise;
};

// 0x471CF0, the body of 00471CF0.cpp (not byte-verified here), visible as for the caller 0x472790
inline bool PlaceFlamesOnOccupant(uint32_t count, cISC4Occupant *occupant, cGameVector<tFlamePlacement> *placements)
{
	cRZAutoRefCount<cISC4Model> model(occupant->GetModel());
	if (model)
	{
		uint32_t partCount = model->GetPartCount();
		cGameVector<cISC4ModelPart *> parts;
		if (partCount != 0)
		{
			parts.resize(partCount, 0);
			model->GetParts(&parts[0], &partCount);

			float totalArea = 0.0f;
			std::vector<tMeshTriangle> triangles;
			cGameVector<cS3DTransform> transforms;
			transforms.resize(partCount);
			for (uint32_t i = 0; i < partCount; i++)
			{
				parts[i]->GetTransform(&transforms[i]);
				cISC4Mesh *mesh;
				if (parts[i]->QueryInterface(0x26a68448, reinterpret_cast<void **>(&mesh)))
				{
					uint32_t groupCount = mesh->GetGroupCount();
					for (uint32_t j = 0; j < groupCount; j++)
					{
						const tMeshGroup *group = mesh->GetGroup(j);
						uint32_t indexCount = group->primitiveData->primitives->indexCount;
						triangles.reserve(triangles.size() + indexCount / 3);
						const uint16_t *indices = group->indexData->indices;
						const char *vertices = group->vertexData->vertices;
						uint32_t stride = group->vertexData->stride;
						for (uint32_t k = 0; k < indexCount; k += 3)
						{
							triangles.push_back(tMeshTriangle(totalArea, &transforms[i],
								reinterpret_cast<const cS3DVector3 *>(vertices + indices[k] * stride),
								reinterpret_cast<const cS3DVector3 *>(vertices + indices[k + 1] * stride),
								reinterpret_cast<const cS3DVector3 *>(vertices + indices[k + 2] * stride)));
							totalArea = triangles.back().cumulativeArea;
						}
					}
					mesh->Release();
				}
			}
			if (triangles.empty())
				return false;

			placements->resize(count);
			cRZRandom random(static_cast<uint32_t>(-1));
			for (uint32_t n = 0; n < count; n++)
			{
				double area = random.RandomDoubleRangeUniform(0.0, totalArea);
				uint32_t t = 0;
				while (t < triangles.size() && triangles[t].cumulativeArea < area)
					t++;
				const tMeshTriangle &triangle = triangles[t];

				// barycentric coordinates of the point
				float weight0 = random.RandomDoubleUniform();
				float weight1 = random.RandomDoubleRangeUniform(0.0, 1.0f - weight0);
				float weight2 = 1.0f - weight0 - weight1;

				tFlamePlacement &placement = (*placements)[n];
				placement.isFacingReference = triangle.isFacingReference;
				placement.side = triangle.side;
				placement.position = *triangle.corner0 * weight0 + *triangle.corner1 * weight1 + *triangle.corner2 * weight2;
				placement.position += triangle.GetNormal();
				const cS3DTransform &transform = *triangle.transform;   // loaded once (0x0047227C) across the stores to the placement
				placement.position = transform.rotation * placement.position;
				placement.position *= transform.scale;
				placement.position += transform.position;
			}
			return true;
		}
	}
	return false;
}
struct cS3DBox
{
	cS3DVector3 low, high;
	cS3DBox() : low(1.0f, 1.0f, 1.0f), high(0.0f, 0.0f, 0.0f) {}
};

struct cISC4Effect { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void Stop(int a); };       // +0x10
class cSC4Flame
{
public:
	bool active;               // +0x00
	bool lit;                  // +0x01
	bool outer;                // +0x02
	int side;                  // +0x04
	cS3DVector3 position;      // +0x08
	char pad_0x14[0x38];       // TODO(layout): only the members used here are named
	cISC4Effect *effect;       // +0x4c
	cSC4Flame();                           // 0x470BC0
	void *operator new(size_t size);       // 0x5E55E0
	void operator delete(void *p);
	void UpdateTransform();                // 0x470CA0
	void SetActive()
	{
		if (!active)
			active = true;
	}
	void SetPosition(const cS3DVector3 &newPosition)
	{
		position = newPosition;
		UpdateTransform();
	}
	void SetSide(int newSide)
	{
		side = newSide;
		UpdateTransform();
	}
	void SetSimMode(int mode)
	{
		if (mode != 1 && lit)
		{
			cISC4Effect *old = effect;
			lit = false;
			if (old)
				old->Stop(1);
		}
	}
};
struct cISC4Simulator { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual int GetSimMode(); };                       // +0x58
struct cISC4OccupantBase { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual bool GetBoundingBox(cS3DVector3 &low, cS3DVector3 &high); };   // +0x28
extern cISC4Simulator *gSimulator;     // 0xB43DC4
extern cRZRandom gFireRandom;          // 0xB21648

class cSC4FireOccupant
{
public:
	int field_0x00;
	cISC4OccupantBase occupantBase;        // +0x04, the second base
	char pad_0x08[0x30];                   // TODO(layout): only the members used here are named
	uint32_t topFlameCount;                // +0x38
	int sideFlameCount;                    // +0x3c
	char pad_0x40[0x14];
	cRZAutoRefCount<cISC4Occupant> burningOccupant;   // +0x54
	cGameVector<cSC4Flame *> flames;                  // +0x58
	bool flamesOnModel;                    // +0x64
	void CreateFlames();
};
#pragma code_seg(".text$00472380")
void cSC4FireOccupant::CreateFlames()
{
	cGameVector<tFlamePlacement> points;
	int simMode = gSimulator->GetSimMode();
	if (PlaceFlamesOnOccupant(topFlameCount + sideFlameCount, burningOccupant, &points))
	{
		uint32_t count = points.size();
		flames.resize(count, 0);
		for (uint32_t i = 0; i < count; ++i)
		{
			cSC4Flame *flame = new cSC4Flame;
			flame->SetActive();
			flame->outer = points[i].isFacingReference;
			flame->SetPosition(points[i].position);
			flame->SetSide(points[i].side);
			flame->SetSimMode(simMode);
			flames[i] = flame;
		}
		flamesOnModel = true;
	}
	else
	{
		cS3DBox bounds;
		occupantBase.GetBoundingBox(bounds.low, bounds.high);
		flames.resize(0, 0);
		while (flames.size() <= topFlameCount + sideFlameCount)
		{
			cSC4Flame *flame = new cSC4Flame;
			flame->SetActive();
			cS3DVector3 position = (bounds.high + bounds.low) * 0.5f;
			if (burningOccupant->GetType() == 0x74758926)
				position.y = bounds.low.y;
			else
			{
				bool onTop = flames.size() < topFlameCount;
				flame->outer = !onTop;
				if (onTop)
				{
					position.y = bounds.high.y - 1.0f;
					if (position.y < bounds.low.y)
						position.y = bounds.low.y;
					if (topFlameCount > 1)
					{
						position.x = gFireRandom.RandomDoubleRangeGaussian(bounds.low.x, bounds.high.x);
						position.z = gFireRandom.RandomDoubleRangeGaussian(bounds.low.z, bounds.high.z);
					}
				}
				else
				{
					uint32_t side = gFireRandom.RandomUint32Uniform(4);
					switch (side)
					{
					case 0:
						position.x = bounds.high.x;
						position.z = gFireRandom.RandomDoubleRangeUniform(bounds.low.z, bounds.high.z);
						break;
					case 1:
						position.x = gFireRandom.RandomDoubleRangeUniform(bounds.low.x, bounds.high.x);
						position.z = bounds.low.z;
						break;
					case 2:
						position.x = bounds.low.x;
						position.z = gFireRandom.RandomDoubleRangeUniform(bounds.low.z, bounds.high.z);
						break;
					case 3:
						position.x = gFireRandom.RandomDoubleRangeUniform(bounds.low.x, bounds.high.x);
						position.z = bounds.high.z;
						break;
					}
					position.y = gFireRandom.RandomDoubleRangeUniform(bounds.low.y, bounds.high.y);
					flame->SetSide(side);
				}
			}
			flame->SetPosition(position);
			flame->SetSimMode(simMode);
			flames.push_back(flame);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00472380

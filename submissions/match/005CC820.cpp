#include <math.h>
#include "gzcom.h"
#pragma intrinsic(sin, cos)
#define SLOT(n) virtual void vfn_##n() = 0;
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(const float &f) const { return cS3DVector3(x * f, y * f, z * f); }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
};
// codegen-only: __forceinline on the two constructors and the two RotateY, as in 00547EF0 and 0055E550: a plain inline RotateY
// leaves a call here (tested), the binary has none
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	inline cS3DMatrix3() {}
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	cS3DVector3 Column(int i) const { return cS3DVector3(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	__forceinline void RotateY(float angle)
	{
		float cosine = (float)cos(angle);
		float sine = (float)sin(angle);
		cS3DVector3 side = Column(0);
		cS3DVector3 front = Column(2);
		SetColumn(0, side * cosine - front * sine);
		SetColumn(2, side * sine + front * cosine);
	}
};

struct cS3DTransform
{
	enum { kTranslated = 1, kScaled = 2, kRotated = 4 };

	unsigned char changeCount;     // +0x00
	unsigned char changeFlags;     // +0x01
	cS3DMatrix3 rotation;          // +0x04
	cS3DVector3 position;          // +0x28
	float scale;                   // +0x34

	inline cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	void SetPosition(const cS3DVector3 &newPosition)
	{
		position = newPosition;
		changeFlags |= kTranslated;
		++changeCount;
	}
	__forceinline void RotateY(float angle)
	{
		rotation.RotateY(angle);
		changeFlags |= kRotated;
		++changeCount;
	}
};
class cISC4ModelInstance : public cIGZUnknown         // the interface names are guesses
{
public:
	SLOT(0x0c)
	virtual void Attach(void *owner) = 0;             // +0x10
	SLOT(0x14) SLOT(0x18) SLOT(0x1c) SLOT(0x20)
	virtual void GetTransform(cS3DTransform *transform) = 0;   // +0x24
	virtual void SetTransform(cS3DTransform *transform) = 0;   // +0x28
};
class cISC4ModelResource : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10)
	virtual void CreateInstance(int, cISC4ModelInstance **instance) = 0;   // +0x14
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t interfaceID, void **result, uint32_t, void *) = 0;   // +0x0c
};
extern cIGZPersistResourceManager *DAT_00b43ca8;
extern const uint32_t DAT_00aa1e7c[];                 // crane model instance by type
extern float DAT_00b0a7e0;                            // 1.5f, crane base size
struct cCraneVertex
{
	float x, y, z;
	uint8_t color[4];
};
class cSC4ConstructionOccupant
{
public:
	void CreateCrane(float x, float z, int type);

	char pad_0x000[8];
	char ownerPart[0xac - 8];                         // +0x08, a second base
	float baseHeight;                                 // +0xac
	char pad_0x0b0[0x104 - 0xb0];
	cISC4ModelInstance *craneModel;                   // +0x104
	cS3DVector3 cranePosition;                        // +0x108
	cCraneVertex *craneVertices;                      // +0x114
	char pad_0x118[0x178 - 0x118];
	float craneMinAngle;                                 // +0x178
	float craneMaxAngle;                                 // +0x17c
};
#pragma code_seg(".text$005CC820")
void cSC4ConstructionOccupant::CreateCrane(float x, float z, int type)
{
	cISC4ModelResource *resource;
	cISC4ModelInstance *instance = 0;
	cGZPersistResourceKey key(0x5ad0e817, 0xbadb57f1, DAT_00aa1e7c[type]);
	if (DAT_00b43ca8->GetResource(key, 0x9ad0e7e3, (void **)&resource, 0, 0))
	{
		resource->CreateInstance(0, &instance);
		if (instance)
		{
			craneModel = instance;
			cS3DTransform transform;
			instance->GetTransform(&transform);
			cranePosition = cS3DVector3(x, 0.0f, z);
			transform.SetPosition(cranePosition);
			transform.RotateY(craneMinAngle + (craneMaxAngle - craneMinAngle * 0.5f));
			instance->SetTransform(&transform);
			instance->Attach(ownerPart);
		}
		resource->Release();
	}
	if (craneVertices)
		delete[] craneVertices;
	craneVertices = new cCraneVertex[16];
	static float half = DAT_00b0a7e0 * 0.5f;
	static float corners[4][2] = { { -half, -half }, { half, -half }, { half, half }, { -half, half } };
	float bottom = baseHeight;
	float top = bottom + 0.1;
	cCraneVertex *vertex = craneVertices;
	vertex->x = corners[0][0] + x;
	vertex->y = bottom;
	vertex->z = corners[0][1] + z;
	vertex++;
	*vertex = vertex[-1];
	vertex->y = top;
	vertex++;
	vertex->x = corners[1][0] + x;
	vertex->y = top;
	vertex->z = corners[1][1] + z;
	vertex++;
	*vertex = vertex[-1];
	vertex->y = bottom;
	vertex++;
	vertex->x = corners[1][0] + x;
	vertex->y = bottom;
	vertex->z = corners[1][1] + z;
	vertex++;
	*vertex = vertex[-1];
	vertex->y = top;
	vertex++;
	vertex->x = corners[2][0] + x;
	vertex->y = top;
	vertex->z = corners[2][1] + z;
	vertex++;
	*vertex = vertex[-1];
	vertex->y = bottom;
	vertex++;
	vertex->x = corners[2][0] + x;
	vertex->y = bottom;
	vertex->z = corners[2][1] + z;
	vertex++;
	*vertex = vertex[-1];
	vertex->y = top;
	vertex++;
	vertex->x = corners[3][0] + x;
	vertex->y = top;
	vertex->z = corners[3][1] + z;
	vertex++;
	*vertex = vertex[-1];
	vertex->y = bottom;
	vertex++;
	vertex->x = corners[3][0] + x;
	vertex->y = bottom;
	vertex->z = corners[3][1] + z;
	vertex++;
	*vertex = vertex[-1];
	vertex->y = top;
	vertex++;
	vertex->x = corners[0][0] + x;
	vertex->y = top;
	vertex->z = corners[0][1] + z;
	vertex++;
	*vertex = vertex[-1];
	vertex->y = bottom;
	vertex++;
	vertex = craneVertices;
	for (int i = 0; i < 16; i++, vertex++)
	{
		vertex->color[3] = 0xff;
		vertex->color[0] = 0x80;
		vertex->color[1] = 0x80;
		vertex->color[2] = 0x80;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

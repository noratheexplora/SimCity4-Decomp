//@@block 0064AD90
#include <math.h>
#pragma intrinsic(sin, cos)
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

// Matrix and transform text as in 0x005EE800 (SetRotation as in the matched 0x0061E8A0). The vector constructor leaves its fields unset here:
// SetModelPosition (0x0064AC70) of the same class passes such a vector to GetPosition without a store before it.
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};
// codegen-only: __forceinline on the two constructors and the two SetRotation members, as in the matched 0x0061E8A0; each
// was compiled as a plain member in this file, and the result is then not exact.
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	__forceinline void SetRotation(float angleX, float angleY, float angleZ)
	{
		float cosX = cosf(angleX);
		float sinX = sinf(angleX);
		float cosY = cosf(angleY);
		float sinY = sinf(angleY);
		float cosZ = cosf(angleZ);
		float sinZ = sinf(angleZ);
		float sinYcosX = sinY * cosX;
		float sinYsinX = sinY * sinX;
		rows[0].Set(cosZ * cosY, -(sinZ * cosY), sinY);
		rows[1].Set(sinYsinX * cosZ + sinZ * cosX, cosZ * cosX - sinYsinX * sinZ, -(cosY * sinX));
		rows[2].Set(sinZ * sinX - sinYcosX * cosZ, sinYcosX * sinZ + cosZ * sinX, cosY * cosX);
	}
};
struct cS3DTransform
{
	uint8_t changeCount;
	uint8_t changeFlags;                                    // +0x01: 1 position, 4 rotation
	cS3DMatrix3 rotation;                                   // +0x04
	cS3DVector3 position;                                   // +0x28
	float scale;                                            // +0x34

	__forceinline cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	__forceinline void SetRotation(float angleX, float angleY, float angleZ)
	{
		rotation.SetRotation(angleX, angleY, angleZ);
		changeFlags |= 4;
		++changeCount;
	}
};

struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

class cISC4Occupant;
class cISC43DModel : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void SetOccupant(cISC4Occupant *occupant);                      // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void GetTransform(cS3DTransform *transform);                    // +0x24
	virtual void SetTransform(const cS3DTransform *transform);              // +0x28
};

class cISC4ModelResource : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void CreateInstance(int index, void **model);                   // +0x14
};

class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **out, uint32_t, void *);   // +0x0c
};

class cISCPropertyHolder;
class cISCResExemplar : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISCPropertyHolder *AsISCPropertyHolder();                         // +0x1c
};

class cISC4Occupant : public cIGZUnknown {};
class cISCExemplarHolder
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual cISCResExemplar *GetExemplar();                                 // +0x10
};

struct SC4ViewUtilities
{
	char pad_0x00[0x1c];
	float yaw;                                                              // +0x1c
};

extern cIGZPersistResourceManager *gResourceManager_00B46768;
extern SC4ViewUtilities *gView_00B43DD8;
bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t id, cGZPersistResourceKey *key);
uint32_t GetModelInstanceID(cISC4Occupant *occupant, int, int, int, int, int, int);

class cSC4PowerPoleOccupant
{
public:
	bool LoadModel();
	void SetModelPosition();                                                // 0x0064AC70

	char pad_0x00[8];
	cISC4Occupant occupantBase;                                             // +0x08
	char pad_0x0c[0x18];
	cISCExemplarHolder exemplarHolder;                                      // +0x24
	char pad_0x28[0xb8 - 0x28];
	int poleType;                                                           // +0xb8
	cRZAutoRefCount<cISC43DModel> model;                                    // +0xbc
	int modelRotation;                                                      // +0xc0
	int modelIndex;                                                         // +0xc4
};

#pragma code_seg(".text$0064AD90")
bool cSC4PowerPoleOccupant::LoadModel()
{
	cISCResExemplar *exemplar = exemplarHolder.GetExemplar();
	if (exemplar)
	{
		cGZPersistResourceKey key(0x5ad0e817, 0xbadb57f1, 0);
		cISCPropertyHolder *holder = exemplar->AsISCPropertyHolder();
		GetPropertyValue(holder, 0x27812821, &key);
		int variant = 0;
		switch (poleType)
		{
		case 1:
		case 8:
			variant = 1;
			break;
		}
		key.instance = GetModelInstanceID(&occupantBase, modelIndex, modelRotation, variant, 0, 0, 0);
		if (gResourceManager_00B46768)
		{
			cISC4ModelResource *resource;
			if (gResourceManager_00B46768->GetResource(key, 0x9ad0e7e3, (void **)&resource, 0, 0))
			{
				resource->CreateInstance(0, model.AsPPVoid());
				if (model)
				{
					SetModelPosition();
					model->SetOccupant(&occupantBase);
					SC4ViewUtilities *view = gView_00B43DD8;
					cS3DTransform transform;
					model->GetTransform(&transform);
					transform.SetRotation(0.0f, -view->yaw, 0.0f);
					model->SetTransform(&transform);
				}
				resource->Release();
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

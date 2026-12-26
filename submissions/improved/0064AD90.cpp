//@@block 0064AD90
#include <math.h>
#pragma intrinsic(sin, cos)
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cS3DMatrix3
{
	float m[3][3];
	void SetIdentity()
	{
		m[0][0] = 1.0f;
		m[1][0] = 0.0f;
		m[2][0] = 0.0f;
		m[0][1] = 0.0f;
		m[1][1] = 1.0f;
		m[2][1] = 0.0f;
		m[0][2] = 0.0f;
		m[1][2] = 0.0f;
		m[2][2] = 1.0f;
	}
	// codegen-only: forced (tested: as a plain member cl calls it)
	__forceinline void SetRotation(double angleX, double angleY, double angleZ)
	{
		float cosX = cosf(angleX);
		float sinX = sinf(angleX);
		float cosY = cosf(angleY);
		float sinY = sinf(angleY);
		float cosZ = cosf(angleZ);
		float sinZ = sinf(angleZ);
		float cosXsinY = cosX * sinY;
		float sinXsinY = sinX * sinY;
		m[0][0] = cosZ * cosY;
		m[0][1] = -(sinZ * cosY);
		m[0][2] = sinY;
		m[1][0] = cosZ * sinXsinY + sinZ * cosX;
		m[1][1] = cosZ * cosX - sinXsinY * sinZ;
		m[1][2] = -(cosY * sinX);
		m[2][0] = sinZ * sinX - cosXsinY * cosZ;
		m[2][1] = cosXsinY * sinZ + cosZ * sinX;
		m[2][2] = cosY * cosX;
	}
};

struct cS3DTransform
{
	uint8_t serial;
	uint8_t flags;
	cS3DMatrix3 rotation;                    // +0x04
	float translation[3];                    // +0x28
	float scale;                             // +0x34

	// codegen-only: forced (tested: as a plain member cl calls it)
	__forceinline cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		translation[0] = 0.0f;
		translation[1] = 0.0f;
		translation[2] = 0.0f;
		flags = 0;
		serial = 0;
	}
	// codegen-only: forced (tested: as a plain member cl calls it)
	__forceinline void SetRotation(float angleX, float angleY, float angleZ)
	{
		rotation.SetRotation(angleX, angleY, angleZ);
		flags |= 4;
		++serial;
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

struct cSC4ViewRotation
{
	char pad_0x00[0x1c];
	float yaw;                                                              // +0x1c
};

extern cIGZPersistResourceManager *gResourceManager_00B46768;
extern cSC4ViewRotation *gView_00B43DD8;
bool GetProperty_005FD5B0(cISCPropertyHolder *holder, uint32_t id, cGZPersistResourceKey *key);
uint32_t GetModelInstanceID_00497180(cISC4Occupant *occupant, int, int, int, int, int, int);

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
		GetProperty_005FD5B0(holder, 0x27812821, &key);
		int variant = 0;
		switch (poleType)
		{
		case 1:
		case 8:
			variant = 1;
			break;
		}
		key.instance = GetModelInstanceID_00497180(&occupantBase, modelIndex, modelRotation, variant, 0, 0, 0);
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
					cSC4ViewRotation *view = gView_00B43DD8;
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
// improves: 0064AD90

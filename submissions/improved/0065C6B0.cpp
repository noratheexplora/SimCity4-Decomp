#include <math.h>
#include <vector>
#include "gzcom.h"

struct cS3DVector3 { float x, y, z; };

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : instance(0) {}
};

class cIResourceLoader
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void Load(const cGZPersistResourceKey &key, void *resource);    // +0x18
};

class cResourceLoaderPtr
{
public:
	cResourceLoaderPtr() : object(0) {}
	~cResourceLoaderPtr();                                                  // 0x004495C0
	cIResourceLoader *operator->() const { return object; }
	cIResourceLoader *object;
};

class cIGZServiceFramework
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t service, uint32_t interfaceId, void **object);   // +0x14
};
cIGZServiceFramework *RZGetFramework();                                     // 0x008793EC

class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);          // +0x17c
};
extern cISC4City *gCity;                    // 0x00B43CEC
extern bool gUndergroundTablesReady;        // 0x00B46870
extern bool gNetworkTablesReady;            // 0x00B45250
void InitUndergroundTables();               // 0x0065AE80
void InitNetworkTables();                   // 0x0061C690

struct sUndergroundVertex
{
	cS3DVector3 position;
	uint32_t color;
	float u, v;
	void SetTexture(float newU, float newV) { u = newU; v = newV; }
};

struct sUndergroundQuad
{
	sUndergroundVertex quad[4];
};

struct cS3DMatrix4
{
	float m[4][4];
	void SetIdentity()
	{
		m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f; m[3][0] = 0.0f;
		m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f; m[3][1] = 0.0f;
		m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f; m[3][2] = 0.0f;
		m[0][3] = 0.0f; m[1][3] = 0.0f; m[2][3] = 0.0f; m[3][3] = 1.0f;
	}
};

// The array type of this class (as in the recorded draft): Remove() shows in the
// binary as a counted element loop in place, where the build's std::vector
// calls a copy function.
// codegen-only: __forceinline, plain inline tested (cl then calls Remove).
class cUndergroundVertexArray
{
public:
	__forceinline void Remove(sUndergroundVertex *from, sUndergroundVertex *to)
	{
		for (int left = finish - to; left > 0; --left)
		{
			*from = *to;
			++to;
			++from;
		}
		finish = from;
	}
	__forceinline void clear() { Remove(start, finish); }

	sUndergroundVertex *start, *finish, *capacity;
};

struct sCustomGeometryInfo
{
	char pad_0x00[0x38];
	sUndergroundVertex *vertices;   // +0x38
	int *leftIndex;                 // +0x3c
	int pad_0x40;
	int *rightIndex;                // +0x44
	float *leftShare;               // +0x48
	char pad_0x4c[0x5c - 0x4c];
	float *rightShare;              // +0x5c
	int pad_0x60;
	int count;                      // +0x64
	char pad_0x68[0x78 - 0x68];
	uint32_t segmentTexture;        // +0x78
	char pad_0x7c[0x8c - 0x7c];
	uint32_t baseTexture;           // +0x8c
};

struct sUndergroundPlacement { int field_0x00, corner0; int pad_0x08[2]; int corner1; int pad_0x14[2]; int corner2; int pad_0x20[2]; int corner3; };

class cISC4NetworkOccupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void GetBoundingBox(cS3DVector3 *lowest, cS3DVector3 *highest);     // +0x140
	virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160();
	virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180();
	virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190();
	virtual sCustomGeometryInfo *GetCustomGeometryInfo();                       // +0x194
};
class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool IsInitialized();                       // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *position);    // +0x20
};

// TODO(layout): the members in between belong to cSC4NetworkOccupant, whose
// other fields this function does not touch.
class cSC4UndergroundOccupant : public cISC4NetworkOccupant, public cISC4Occupant
{
public:
	bool Init(sUndergroundPlacement *placement);        // 0x00619050 (base class)
	bool Init(sUndergroundPlacement *placement, int networkType, sCustomGeometryInfo *newGeometryInfo);

	char pad_0x08[0x9c - 0x8];
	sUndergroundQuad surface;                           // +0x9c
	char pad_0xfc[0x124 - 0xfc];
	cS3DVector3 lowest, highest;                        // +0x124, +0x130
	char pad_0x13c[0x178 - 0x13c];
	void *segmentTexture;                               // +0x178
	int segmentCount;                                   // +0x17c
	cUndergroundVertexArray segments[4];        // +0x180
	void *baseTexture;                                  // +0x1b0
	cUndergroundVertexArray baseVertices, outlineVertices;
	int field_0x1cc[6];
	cUndergroundVertexArray firstVertices, secondVertices;
	cS3DMatrix4 modelTransform;                         // +0x1fc
	int cellX, cellZ;                                   // +0x23c
	int pad_0x244;
	bool field_0x248, field_0x249, field_0x24a;
	int corner0, corner1, corner2, corner3;             // +0x24c
	int pad_0x25c;
	bool field_0x260, needsGeometry;
	int networkType;                                    // +0x264
	int pad_0x268;
	sCustomGeometryInfo *geometryInfo;                  // +0x26c
};

#pragma code_seg(".text$0065C6B0")
bool cSC4UndergroundOccupant::Init(sUndergroundPlacement *placement, int newNetworkType, sCustomGeometryInfo *newGeometryInfo)
{
	if (!gUndergroundTablesReady)
	{
		gUndergroundTablesReady = true;
		InitUndergroundTables();
		if (!gNetworkTablesReady)
			InitNetworkTables();
	}
	if (!IsInitialized())
	{
		networkType = newNetworkType;
		geometryInfo = newGeometryInfo;
		corner0 = placement->corner0;
		corner1 = placement->corner1;
		corner2 = placement->corner2;
		corner3 = placement->corner3;
		Init(placement);
		surface.quad[0].SetTexture(0.0f, 0.0f);
		surface.quad[1].SetTexture(0.0f, 1.0f);
		surface.quad[2].SetTexture(1.0f, 1.0f);
		surface.quad[3].SetTexture(1.0f, 0.0f);
		cS3DVector3 position;
		GetPosition(&position);
		gCity->PositionToCell(position.x, position.z, &cellX, &cellZ);
		modelTransform.SetIdentity();
		field_0x248 = false;
		field_0x249 = false;
		field_0x24a = false;
		geometryInfo = GetCustomGeometryInfo();
		cGZPersistResourceKey key;
		key.type = 0x7ab50e44;
		key.group = 0x891b0e1a;
		key.instance = geometryInfo->baseTexture;
		cResourceLoaderPtr loader;
		cIGZServiceFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0x1ac0e11a, 0xfac0e219, (void **)&loader.object);
		loader->Load(key, &baseTexture);
		key.instance = geometryInfo->segmentTexture;
		loader->Load(key, &segmentTexture);
		for (int i = 0; i < 6; ++i)
			field_0x1cc[i] = 0;
		for (int side = 0; side < 4; ++side)
			segments[side].clear();
		segmentCount = 0;
		baseVertices.clear();
		outlineVertices.clear();
		firstVertices.clear();
		secondVertices.clear();
		field_0x260 = false;
		needsGeometry = false;
		GetBoundingBox(&lowest, &highest);
		int count = geometryInfo->count;
		std::vector<float> width(geometryInfo->count);
		for (int n = 0; n < count; ++n)
		{
			int left = geometryInfo->leftIndex[n];
			int right = geometryInfo->rightIndex[n];
			float dx = geometryInfo->vertices[left].position.x - geometryInfo->vertices[right].position.x;
			float dz = geometryInfo->vertices[left].position.z - geometryInfo->vertices[right].position.z;
			width[n] = sqrtf(dx * dx + dz * dz);
		}
		geometryInfo->leftShare[0] = 1.0f;
		geometryInfo->rightShare[4] = 1.0f;
		for (int k = 1; k < count; ++k)
		{
			geometryInfo->leftShare[k] = width[k] / (width[count - k] + width[k]);
			geometryInfo->rightShare[count - 1 - k] = geometryInfo->leftShare[k];
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0065C6B0
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0065C6B0

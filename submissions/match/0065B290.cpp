#include <vector>
#include "cRZAutoRefCount.h"
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct tVertex   // vertex format 10
{
	float x, y, z;
	uint32_t color;
	float u, v;
};
typedef std::vector<tVertex> tVertexList;
struct tShade { float field_0x00[5]; };
struct cS3DTransform { char pad_0x00[0x38]; };
struct tTexture { int handle; };
struct tTextureHolder { tTexture *texture; };

// the material of one mesh (as in the integrated SetRenderState at 0x007D5310)
struct SC4Material
{
	int field_0x00;
	uint16_t flags;             // 0x04
	uint8_t depthFunction;      // 0x06
	uint8_t alphaFunction;      // 0x07
	uint8_t alphaReference;     // 0x08
	uint8_t sourceBlend;        // 0x09
	uint8_t destinationBlend;   // 0x0a
	uint8_t textureCount;       // 0x0b
};
class cISC4ModelMeshes : public cIGZUnknown
{
public:
	virtual uint32_t GetMeshCount();                  // 0x0c
	virtual int GetMesh(uint32_t index);              // 0x10
	virtual void vfn_0x14();
	virtual SC4Material *GetMaterial(uint32_t index);     // 0x18
};
class cISC4ModelInstance : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void GetShade(tShade *shade);   // 0x3c
};
// asks the object for another interface (0x0048FF50, compiles to the same bytes; the original keeps the returned pointer in a
// register over the calls in Draw, so this body was visible there)
template <class T, class U> cRZAutoRefCount<T> QueryObject(U *object, uint32_t iid, int /*unused*/)
{
	cRZAutoRefCount<T> result;
	object->QueryInterface(iid, (void **)&result.p);
	return result.p;   // (the returned holder takes its own reference)
}

struct tRenderState;
class SC4DrawContext
{
public:
	void ResetModelViewTransform();                                    // 0x007D2D20
	void SetRenderState(const tRenderState *state);                    // 0x007D4530
	void SetRenderState(SC4Material *material, const tShade *shade);       // 0x007D5310
	void DrawPrims(int type, int vertexFormat, uint32_t count, const tVertex *vertices);   // 0x007D2990
	void SetTexture(int handle, int stage);                            // 0x007D4070
	void SetTexWrapModes(int u, int v, int stage);                     // 0x007D41E0
	void SetTexFiltering(int minFilter, int magFilter, int stage);     // 0x007D4280
	void SetShade(const tShade &shade);                                // 0x007D3140
	void ResetShade();                                                 // 0x007D3290
	void SetModelTransform(const cS3DTransform *transform);            // 0x007D4B80
	void EnableCullFaceFlag(bool enable);                              // 0x007D2850
	void RenderMesh(int mesh);                                         // 0x007D4A80

	uint32_t field_0x00;
	int pass;   // 0x04
};
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
	virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4();
	virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120();
	virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134();
	virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual bool CellIsInBounds(int cellX, int cellZ);   // 0x18c
};
extern cISC4City *DAT_00b43cec;
extern const tRenderState baseState_0065B290;      // 0x00B46878
extern const tRenderState networkState_0065B290;   // 0x00B46880
extern const tRenderState outlineState_0065B290;   // 0x00B46888

class cISC4NetworkOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool HasNetworkFlag(uint32_t flags);   // 0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual uint8_t vfn_0x60(); virtual bool vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110();
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124();
	virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void CreateUndergroundModel(int rotation, bool flip, int); // 0x15c
	virtual void vfn_0x160();
	virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174();
	virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188();
	virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198();
	virtual tShade GetDrawColor(); // 0x19c
	virtual void GetCurrentTextureBindings(tTextureHolder **first, tTextureHolder **second); // 0x1a0

	char pad_0x04[0x5c - 0x04];
};
class cS3DModelInstanceBase
{
public:
	virtual int Draw(SC4DrawContext *context, bool outline);
};
// The function is entered with `this` at the virtual base (+0x274, behind its vtordisp field).
class cSC4UndergroundOccupant : public cISC4NetworkOccupant, public virtual cS3DModelInstanceBase
{
public:
	cSC4UndergroundOccupant();
	virtual int Draw(SC4DrawContext *context, bool outline);

	char pad_0x60[0x104 - 0x60];
	uint8_t field_0x104;                    // 0x104
	char pad_0x105[0x178 - 0x105];
	tTextureHolder *segmentTexture;         // 0x178
	uint32_t segmentCount;                  // 0x17c
	tVertexList segments[4];                // 0x180
	tTextureHolder *baseTexture;            // 0x1b0
	tVertexList baseVertices;               // 0x1b4
	tVertexList outlineVertices;            // 0x1c0
	char pad_0x1cc[0x1e4 - 0x1cc];
	tVertexList firstVertices;              // 0x1e4
	tVertexList secondVertices;             // 0x1f0
	cS3DTransform modelTransform;           // 0x1fc
	char pad_0x234[0x23c - 0x234];
	int cellX;                              // 0x23c
	int cellZ;                              // 0x240
	cISC4ModelInstance *model;              // 0x244
	char pad_0x248[0x260 - 0x248];
	bool field_0x260;                       // cleared after drawing
	bool needsGeometry;                     // 0x261
	char pad_0x262[0x270 - 0x262];
};

#pragma code_seg(".text$0065B290")
int cSC4UndergroundOccupant::Draw(SC4DrawContext *context, bool outline)
{
	if (needsGeometry && DAT_00b43cec->CellIsInBounds(cellX, cellZ))
	{
		CreateUndergroundModel(vfn_0x60(), vfn_0x64(), 0);
		needsGeometry = false;
	}
	if (outline)
	{
		if (!outlineVertices.empty())
		{
			context->ResetModelViewTransform();
			context->SetRenderState(&outlineState_0065B290);
			context->DrawPrims(1, 10, outlineVertices.size(), &outlineVertices[0]);
		}
		return 1;
	}
	if (context->pass == 0)
	{
		if (baseTexture && !baseVertices.empty())
		{
			int texture = baseTexture->texture->handle;
			context->ResetModelViewTransform();
			context->SetRenderState(&baseState_0065B290);
			context->SetTexture(texture, 0);
			context->SetTexWrapModes(2, 2, 0);
			context->SetTexFiltering(1, 7, 0);
			context->DrawPrims(6, 10, baseVertices.size(), &baseVertices[0]);
		}
		if (segmentTexture && segmentCount)
		{
			int texture = segmentTexture->texture->handle;
			context->ResetModelViewTransform();
			context->SetRenderState(&baseState_0065B290);
			context->SetTexture(texture, 0);
			context->SetTexWrapModes(2, 2, 0);
			context->SetTexFiltering(1, 7, 0);
			for (uint32_t i = 0; i < segmentCount; ++i)
			{
				if (!segments[i].empty())
					context->DrawPrims(6, 10, segments[i].size(), &segments[i][0]);
			}
		}
		return 2;
	}
	if (!HasNetworkFlag(0x200000) && context->pass == 1)
	{
		tTextureHolder *firstTexture = 0;
		tTextureHolder *secondTexture = 0;
		GetCurrentTextureBindings(&firstTexture, &secondTexture);
		context->SetShade(GetDrawColor());
		if (firstTexture && !firstVertices.empty())
		{
			int texture = firstTexture->texture->handle;
			context->ResetModelViewTransform();
			context->SetRenderState(&networkState_0065B290);
			context->SetTexture(texture, 0);
			context->SetTexWrapModes(2, 2, 0);
			context->SetTexFiltering(1, 7, 0);
			context->DrawPrims(1, 10, firstVertices.size(), &firstVertices[0]);
			if (!secondVertices.empty() && secondTexture)
			{
				context->SetTexture(secondTexture->texture->handle, 0);
				context->DrawPrims(1, 10, secondVertices.size(), &secondVertices[0]);
			}
		}
		if (model)
		{
			context->SetModelTransform(&modelTransform);
			tShade shade;
			model->GetShade(&shade);
			cRZAutoRefCount<cISC4ModelMeshes> meshes = QueryObject<cISC4ModelMeshes>(model, 0x26a68448, 0);
			if (meshes)
			{
				uint32_t count = meshes->GetMeshCount();
				for (uint32_t i = 0; i < count; ++i)
				{
					SC4Material *material = meshes->GetMaterial(i);
					int mesh = meshes->GetMesh(i);
					material->flags |= 0x10;
					material->sourceBlend = 4;
					material->destinationBlend = 5;
					context->SetRenderState(material, &shade);
					if (field_0x104 & 0x80)
						context->EnableCullFaceFlag(false);
					context->RenderMesh(mesh);
				}
			}
		}
		context->ResetShade();
	}
	field_0x260 = false;
	return 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

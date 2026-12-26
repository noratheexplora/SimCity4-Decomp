// Adds the retaining wall model of one side to a lot's wall occupant, or removes it. Names of types and members are inferred
// from their use here and from the class sources of cSC4LotRetainingWallModel (005E17C0, 005E2FC0).
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cS3DVector3;
class cIGZPropertyHolder : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void *GetProperty(uint32_t id);   // +0x24
};
class cISC4Occupant;
class cIS3DModelInstance
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0C();
	virtual void SetOwner(cISC4Occupant *owner);   // +0x10
};
class cSC4LotRetainingWallModel;
class cISC4LotRetainingWallModel
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cSC4LotRetainingWallModel *AsModel();   // +0x0C
};
class cS3DModelInstanceBasic : public virtual cIS3DModelInstance
{
public:
	virtual void vfn_0x00();
private:
	int field_0x08[9];
};
class cSC4LotRetainingWallModel : public cISC4LotRetainingWallModel, public cS3DModelInstanceBasic
{
public:
	static void *operator new(size_t size);                                  // 0x5E1490
	cSC4LotRetainingWallModel();                                             // 0x5E17C0
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	bool SetSpecification(const uint32_t *heights, int32_t type);            // 0x5E12C0
	bool Build(const cS3DVector3 &scale, int32_t side, bool *built);               // 0x5E2780
	signed char GetSide() const { return mSide; }
private:
	char pad_0x30[0x78 - 0x30];
	signed char mSide;                                                       // +0x78
	char pad_0x79[0xA8 - 0x79];
};
class cISC43DPlaceableObject : public cIGZUnknown
{
public:
	virtual void vfn_0x0C();
	virtual void GetModels(cIS3DModelInstance **models, uint32_t *count);    // +0x10
	virtual void AddModel(cIS3DModelInstance *model);                        // +0x14
	virtual void RemoveModel(cIS3DModelInstance *model);                     // +0x18
};
class cISC43DRender : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual bool IsModelInserted(cIS3DModelInstance *model);                        // +0x6C
	virtual void InsertModel(cIS3DModelInstance *model);                        // +0x70
	virtual void RemoveModel(cIS3DModelInstance *model);                     // +0x74
};
struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};
class cISCResExemplar : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cIGZPropertyHolder *AsISCPropertyHolder();                          // +0x1C
};
class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **resource, uint32_t unknown, void *segment);   // +0x0C
};
struct cS3DVector3
{
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float x, y, z;
};
struct tScaleTranslate                                                       // as in 005E17C0
{
	cS3DVector3 scale, translation;
	tScaleTranslate() { scale.Set(1.0f, 1.0f, 1.0f); translation.Set(0.0f, 0.0f, 0.0f); }
};
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cIGZPropertyHolder *AsPropertyHolder();                          // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetBoundingBox(cS3DVector3 &scale, cS3DVector3 &translation);  // +0x28
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual cISC43DPlaceableObject *GetPlaceableObject();                              // +0x4C
	virtual cISC43DPlaceableObject *GetOrCreatePlaceableObject();                           // +0x50
};
class cISC4LotRetainingWallOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual uint32_t GetSides();                                             // +0x1C
	virtual void SetSides(uint32_t sides);                                   // +0x20
};
extern cIGZPersistResourceManager *gResourceManager;                         // 0xB43CA8
extern cISC43DRender *g3DRender;                                             // 0xB43DD0
bool GetPropertyValue(cIGZPropertyHolder *properties, uint32_t id, std::vector<uint32_t> &values);   // 0x5FF510
bool GetPropertyValue(cIGZPropertyHolder *properties, uint32_t id, int32_t *value);                  // 0x5FD4F0

// codegen-only: body from the integrated source (GM1739_005E2FC0_MU.cpp), visible so that cl knows that the
// address of "model" does not escape (not byte-verified here). Without the body: rel 0.324.
inline cISC4LotRetainingWallModel *GetWallModel(cIS3DModelInstance *instance)
{
	cRZAutoRefCount<cISC4LotRetainingWallModel> wallModel;
	instance->QueryInterface(0xa9e2831e, (void **)&wallModel.p);
	cISC4LotRetainingWallModel *result = wallModel;
	if (result)
		result->AddRef();
	return result;
}
bool FindWallModel(cISC43DPlaceableObject *models, int32_t side, cSC4LotRetainingWallModel **model)   // 0x5E2FC0
{
	uint32_t count = 16;
	cIS3DModelInstance *instances[16];
	models->GetModels(instances, &count);
	for (uint32_t i = 0; i < count; i++)
	{
		cISC4LotRetainingWallModel *wallModel = GetWallModel(instances[i]);
		if (wallModel)
		{
			cSC4LotRetainingWallModel *found = wallModel->AsModel();
			*model = found;
			if (found->GetSide() == side)
			{
				found->AddRef();
				wallModel->Release();
				return true;
			}
			wallModel->Release();
		}
	}
	return false;
}

#pragma code_seg(".text$005E3400")
bool AddRetainingWallModel(cISC4Occupant *occupant, cISC4LotRetainingWallOccupant *wall, int32_t side, bool add, bool display)
{
	cIGZPropertyHolder *properties = occupant->AsPropertyHolder();
	if (properties)
	{
		cRZAutoRefCount<cISC43DPlaceableObject> models;
		if (add)
			models = occupant->GetOrCreatePlaceableObject();
		else
			models = occupant->GetPlaceableObject();
		if (models)
		{
			if (add)
			{
				cSC4LotRetainingWallModel *model = new cSC4LotRetainingWallModel;
				model->AddRef();
				std::vector<uint32_t> heights(5, 0);
				int32_t type;
				if (properties->GetProperty(0x295961f2))
				{
					GetPropertyValue(properties, 0x295961f2, heights);
					GetPropertyValue(properties, 0x295961f3, &type);
				}
				else
				{
					cISCResExemplar *exemplar;
					if (gResourceManager->GetResource(cGZPersistResourceKey(0x6534284a, 0x88cd66e9, 1), 0xa52160f5, (void **)&exemplar, 0, 0))
					{
						properties = exemplar->AsISCPropertyHolder();
						GetPropertyValue(properties, 0x295961f2, heights);
						GetPropertyValue(properties, 0x295961f3, &type);
						exemplar->Release();
					}
				}
				tScaleTranslate transform;
				occupant->GetBoundingBox(transform.scale, transform.translation);
				model->SetSpecification(heights.begin(), type);
				bool built;
				model->Build(transform.scale, side, &built);
				if (built)
				{
					model->SetOwner(occupant);
					models->AddModel(model);
					if (display)
					{
						cISC43DRender *render = g3DRender;
						if (render && !render->IsModelInserted(model))
							render->InsertModel(model);
					}
					uint32_t sides = wall->GetSides();
					side = 1 << side;   // the original builds the bit in the register of the parameter
					wall->SetSides(sides | side);
				}
				else
				{
					uint32_t sides = wall->GetSides();
					side = 1 << side;
					wall->SetSides(sides & ~side);
				}
				model->Release();
			}
			else
			{
				cSC4LotRetainingWallModel *model;
				if (FindWallModel(models, side, &model))
				{
					cISC43DRender *render = g3DRender;
					if (render->IsModelInserted(model))
						render->RemoveModel(model);
					models->RemoveModel(model);
					model->SetOwner(0);
					model->Release();
				}
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

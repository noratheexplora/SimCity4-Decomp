//@@block 00490C70
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
struct cS3DVector3_00490C70
{
	float x, y, z;
	cS3DVector3_00490C70() {}
};
struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual void AddRef();
	virtual void Release();
};
struct tDrawFlags_00490C70 { uint8_t flags; uint32_t values[4]; };             // 0x14 bytes; TODO(layout): only the flag byte is known
struct cISC4ModelInstance_00490C70
{
	virtual void vfn_0x00_00490C70(); virtual void vfn_0x04_00490C70(); virtual void vfn_0x08_00490C70(); virtual void vfn_0x0c_00490C70(); virtual void vfn_0x10_00490C70(); virtual void vfn_0x14_00490C70(); virtual void vfn_0x18_00490C70(); virtual void vfn_0x1c_00490C70();
	virtual void vfn_0x20_00490C70(); virtual void vfn_0x24_00490C70(); virtual void vfn_0x28_00490C70(); virtual void vfn_0x2c_00490C70(); virtual void vfn_0x30_00490C70();
	virtual uint32_t GetFlags();                                      // +0x34
	virtual void SetFlags(uint32_t flags);                            // +0x38
	virtual void GetDrawFlags(tDrawFlags_00490C70 &drawFlags);                 // +0x3c
	virtual void SetDrawFlags(const tDrawFlags_00490C70 &drawFlags);           // +0x40
};
struct cISCPropertyHolder_00490C70
{
	virtual void vfn_0x00_00490C70(); virtual void vfn_0x04_00490C70(); virtual void vfn_0x08_00490C70();
	virtual bool HasProperty(uint32_t id);                            // +0x0c
};
struct cISC4Occupant_00490C70 : cIGZUnknown
{
	virtual void vfn_0x0c_00490C70(); virtual void vfn_0x10_00490C70(); virtual void vfn_0x14_00490C70();
	virtual cISCPropertyHolder_00490C70 *AsPropertyHolder();                   // +0x18
	virtual void vfn_0x1c_00490C70();
	virtual void GetPosition(cS3DVector3_00490C70 &position);                  // +0x20
};
struct cISC4City_00490C70
{
	virtual void vfn_0x00_00490C70(); virtual void vfn_0x04_00490C70(); virtual void vfn_0x08_00490C70(); virtual void vfn_0x0c_00490C70(); virtual void vfn_0x10_00490C70(); virtual void vfn_0x14_00490C70(); virtual void vfn_0x18_00490C70(); virtual void vfn_0x1c_00490C70();
	virtual void vfn_0x20_00490C70(); virtual void vfn_0x24_00490C70(); virtual void vfn_0x28_00490C70(); virtual void vfn_0x2c_00490C70(); virtual void vfn_0x30_00490C70(); virtual void vfn_0x34_00490C70(); virtual void vfn_0x38_00490C70(); virtual void vfn_0x3c_00490C70();
	virtual void vfn_0x40_00490C70(); virtual void vfn_0x44_00490C70(); virtual void vfn_0x48_00490C70(); virtual void vfn_0x4c_00490C70(); virtual void vfn_0x50_00490C70(); virtual void vfn_0x54_00490C70(); virtual void vfn_0x58_00490C70(); virtual void vfn_0x5c_00490C70();
	virtual void vfn_0x60_00490C70(); virtual void vfn_0x64_00490C70(); virtual void vfn_0x68_00490C70(); virtual void vfn_0x6c_00490C70(); virtual void vfn_0x70_00490C70(); virtual void vfn_0x74_00490C70(); virtual void vfn_0x78_00490C70(); virtual void vfn_0x7c_00490C70();
	virtual void vfn_0x80_00490C70(); virtual void vfn_0x84_00490C70(); virtual void vfn_0x88_00490C70(); virtual void vfn_0x8c_00490C70(); virtual void vfn_0x90_00490C70(); virtual void vfn_0x94_00490C70(); virtual void vfn_0x98_00490C70(); virtual void vfn_0x9c_00490C70();
	virtual void vfn_0xa0_00490C70(); virtual void vfn_0xa4_00490C70(); virtual void vfn_0xa8_00490C70(); virtual void vfn_0xac_00490C70(); virtual void vfn_0xb0_00490C70(); virtual void vfn_0xb4_00490C70(); virtual void vfn_0xb8_00490C70(); virtual void vfn_0xbc_00490C70();
	virtual void vfn_0xc0_00490C70(); virtual void vfn_0xc4_00490C70();
	virtual int vfn_0xc8(int kind, float x, float z);
	virtual void vfn_0xcc_00490C70(); virtual void vfn_0xd0_00490C70(); virtual void vfn_0xd4_00490C70(); virtual void vfn_0xd8_00490C70(); virtual void vfn_0xdc_00490C70();
	virtual bool vfn_0xe0(cISC4Occupant_00490C70 *occupant);
	virtual void vfn_0xe4_00490C70(); virtual void vfn_0xe8_00490C70();
	virtual void vfn_0xec(cIGZUnknown *object, int i);
};
struct tModelKey_00490C70 { uint32_t type, group, instance; };
void GetZoomAndRotation_00490C70(cISC4Occupant_00490C70 *occupant, int *variation, int *state);                       // 0x00496670
void GetModelIds_00490C70(std::vector<uint32_t> *instances, std::vector<float> *offsets, cISC4Occupant_00490C70 *occupant, int zoom, int rotation, int state, bool flag, int variation, uint32_t *type, uint32_t *group);   // 0x00497120
bool GetPropertyValue_00490C70(cISCPropertyHolder_00490C70 *properties, uint32_t id, bool &value);                    // 0x005FD3C0
class cSC4ModelMaker_00490C70
{
public:
	bool LoadModelsCommon(cISC4Occupant_00490C70 *occupant, int zoom, int rotation, uint32_t purpose);
	cISC4ModelInstance_00490C70 *LoadModel_00490C70(cISC4Occupant_00490C70 *occupant, tModelKey_00490C70 *key, int rotation, int state, bool flag, cS3DVector3_00490C70 *position, const float *offset);   // 0x004902E0; offset: x, y, z or null
	char pad_0x00[0x6c];
	cISC4City_00490C70 *city;                  // +0x6c
};
#pragma code_seg(".text$00490C70")
bool cSC4ModelMaker_00490C70::LoadModelsCommon(cISC4Occupant_00490C70 *occupant, int zoom, int rotation, uint32_t purpose)
{
	bool result = false;
	cISCPropertyHolder_00490C70 *properties = occupant->AsPropertyHolder();
	bool flag = properties->HasProperty(0xe83a081d);
	int state = 0;
	tModelKey_00490C70 key = {0, 0, 0};
	int variation = 0;
	cS3DVector3_00490C70 position;
	occupant->GetPosition(position);
	if (purpose == 0x68fd0c69)
		position.y += 0.2f;
	GetZoomAndRotation_00490C70(occupant, &variation, &state);
	std::vector<uint32_t> instances(4);
	std::vector<float> offsets(12);
	GetModelIds_00490C70(&instances, &offsets, occupant, zoom, rotation, state, flag, variation, &key.type, &key.group);
	int count = instances.size();
	for (int i = 0, first = 0; i < count; ++i, first += 3)
	{
		cISC4ModelInstance_00490C70 *model;
		key.instance = instances[i];
		if (key.instance != 0)
		{
			float offset[3];
			for (int axis = 0; axis < 3; ++axis)
				offset[axis] = offsets[first + axis];
			if (offset[0] == 0.0f && offset[1] == 0.0f && offset[2] == 0.0f)
				model = LoadModel_00490C70(occupant, &key, rotation, state, flag, &position, 0);
			else
				model = LoadModel_00490C70(occupant, &key, rotation, state, flag, &position, offset);
		}
		else
		{
			model = 0;
		}
		if (i == 0)
			result = model != 0;
		if (model)
		{
			if (purpose == 0x278128a0)
			{
				if (i == 0)
				{
					cIGZUnknown *object;
					if (occupant->QueryInterface(0x87dda3a9, reinterpret_cast<void **>(&object)))
					{
						if (!city->vfn_0xc8(2, position.x, position.z) && !city->vfn_0xc8(1, position.x, position.z) && city->vfn_0xe0(occupant))
							city->vfn_0xec(object, 0);
						object->Release();
					}
					model->SetFlags(model->GetFlags() | 0x40);
				}
			}
			else if (purpose == 0x74758926)
			{
				model->SetFlags(model->GetFlags() | 0x80);
			}
			else if (purpose == 0xa823821e)
			{
				uint32_t flags = model->GetFlags() | 0x20;
				if (properties->HasProperty(0x4a70d491))
				{
					flags &= ~1;
					flags |= 2;
				}
				model->SetFlags(flags);
			}
			bool value = false;
			GetPropertyValue_00490C70(occupant->AsPropertyHolder(), 0xe9f0fa86, value);
			if (value)
			{
				tDrawFlags_00490C70 drawFlags;
				model->GetDrawFlags(drawFlags);
				drawFlags.flags |= 4;
				model->SetDrawFlags(drawFlags);
			}
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

#include <vector>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
struct cCellRect { int left, top, right, bottom; };

class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void PostOccupantMessage(uint32_t message, uint32_t data);   // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual bool IsFlagSet(uint32_t flag);   // +0x80
};
class cISC4LotBaseTextureOccupant
{
public:
	struct LotBaseTextureSpecification
	{
		uint32_t textureID;
		uint8_t x, z, rotation, mirrored;
		uint8_t pad_0x08[8];
		LotBaseTextureSpecification();   // 0x5CA770
	};
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();            // +0x08
	virtual cISC4Occupant *AsOccupant();   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetTextureSpecification(const LotBaseTextureSpecification *textures, uint32_t count, bool *changed);   // +0x20
};
typedef cISC4LotBaseTextureOccupant::LotBaseTextureSpecification tTexture;
class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(cISC4Occupant *occupant, int);
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(cISC4Occupant *occupant, int);
};
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingRect(cCellRect &rect) const;   // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual int GetZoneType() const;   // +0x7c
};
struct cSC4LotConfigurationObject
{
	uint8_t type;      // 2: texture
	uint8_t flags, rotation, mirrored;
	float x, y, z;
	int bounds[4];
	uint32_t foundation, objectID;
	std::vector<uint32_t> ids;   // 0x28
};
class cISC4LotConfiguration
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual std::vector<cSC4LotConfigurationObject> *GetLotConfigurationObjectArray();   // +0x5c
};


extern float DAT_00b49aec;

class cSC4LotDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual bool GetPositionForLotConfigurationObject(cISC4Lot *lot, cISC4LotConfiguration *configuration,
		const cSC4LotConfigurationObject &object, cS3DVector3 &position, uint32_t &rotation);   // +0x9c
	virtual void GetPositionForBuilding();   // +0xa0
	virtual bool GetLotBaseTextureOccupant(cISC4Lot *lot, cISC4LotBaseTextureOccupant **occupant, bool create);   // +0xa4
	virtual void GetBoundaryLotTexture();    // +0xa8
	virtual void SetEmptyLotBaseTexture(cISC4Lot *lot);   // +0xac
	virtual void SetNormalLotBaseTexture(cISC4Lot *lot, cISC4LotConfiguration *configuration, bool);   // +0xb0

	uint32_t PickTexture(cISC4Lot *lot, const std::vector<uint32_t> &ids);   // 0x6C60C0, name inferred

	char pad_0x04[0x24];
	cISC4OccupantManager *occupantManager;   // 0x28
	char pad_0x2c[0x20];
	uint32_t cityCellsZ, cityCellsX;         // 0x4c, 0x50
	char pad_0x54[8];
	bool forceEmptyLotBaseTextures;          // 0x5c
};
#pragma code_seg(".text$006CA8A0")
// Collects the base textures of the lot configuration and hands them to the lot's base texture occupant.
void cSC4LotDeveloper::SetNormalLotBaseTexture(cISC4Lot *lot, cISC4LotConfiguration *configuration, bool)
{
	if (!lot || !configuration)
		return;
	if (forceEmptyLotBaseTextures)
	{
		switch (lot->GetZoneType())
		{
		case 0:
		case 11:
		case 12:
		case 15:
			break;
		default:
			SetEmptyLotBaseTexture(lot);
			return;
		}
	}
	std::vector<tTexture> textures;
	cCellRect bounds;
	lot->GetBoundingRect(bounds);
	std::vector<cSC4LotConfigurationObject> *objects = configuration->GetLotConfigurationObjectArray();
	if (!objects)
		return;
	int count = objects->size();
	for (int i = 0; i < count; i++)
	{
		const cSC4LotConfigurationObject &object = (*objects)[i];
		if (object.type == 2)
		{
			cS3DVector3 position(DAT_00b49aec, DAT_00b49aec, DAT_00b49aec);
			uint32_t rotation;
			uint32_t textureID = 0;
			GetPositionForLotConfigurationObject(lot, configuration, object, position, rotation);
			bool found = false;
			if (!object.ids.empty())
			{
				if (object.ids[0] == 0)
					found = true;
				else
				{
					textureID = PickTexture(lot, object.ids);
					found = textureID != 0;
				}
			}
			if (found)
			{
				tTexture texture;
				texture.textureID = textureID;
				texture.x = (uint8_t)(position.x * 0.0625f);
				texture.z = (uint8_t)(position.z * 0.0625f);
				texture.rotation = (uint8_t)rotation;
				texture.mirrored = object.mirrored;
				if (texture.x < cityCellsX && texture.z < cityCellsZ)
					textures.push_back(texture);
			}
		}
	}
	if (!textures.empty())
	{
		cISC4LotBaseTextureOccupant *textureOccupant;
		if (GetLotBaseTextureOccupant(lot, &textureOccupant, true))
		{
			textureOccupant->SetTextureSpecification(&textures[0], textures.size(), 0);
			cISC4Occupant *occupant = textureOccupant->AsOccupant();
			if (occupant->IsFlagSet(1))
			{
				occupantManager->vfn_0x60(occupant, 0);
				occupant->PostOccupantMessage(0x99ef1145, 0);
			}
			else
				occupantManager->vfn_0x50(occupant, 0);
			textureOccupant->Release();
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

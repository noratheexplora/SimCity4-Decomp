// Creates a generic lot configuration for a building: a lot of the size the building needs, with the building as its
// only object in the middle. Class, member and method names are inferred.
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct LotRect
{
	float minX, minZ, maxX, maxZ;
};

// One object of a lot, as in 0x00484330.
struct LotConfigObject
{
	uint8_t type, value1, value2, value3;
	float posX, posY, posZ;                         // +0x04
	LotRect bounds;                                 // +0x10
	int id;                                         // +0x20
	int value24;
	std::vector<uint32_t> iids;                     // +0x28
	LotConfigObject()
	{
		type = 0; value1 = 0; value2 = 0; value3 = 0;
		posY = 0.0f;
		id = 0;
	}
	// 0x004788D0 (not byte-verified here), visible as in 0x00484330: cl then knows that push_back() does not keep the
	// address of the new object, which places the stores of the constructor.
	LotConfigObject(const LotConfigObject &other)
		: type(other.type), value1(other.value1), value2(other.value2), value3(other.value3),
		  posX(other.posX), posY(other.posY), posZ(other.posZ), bounds(other.bounds),
		  id(other.id), value24(other.value24), iids(other.iids)
	{
	}
	LotConfigObject &operator=(const LotConfigObject &other);
};

struct LotFence
{
	signed char value0, value1;
	signed char x, z;                               // tile
};

class cSC4LotConfiguration
{
public:
	cSC4LotConfiguration();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	static void *operator new(unsigned int size);

	int field_0x04;
	uint32_t mID;                                   // +0x08
	char pad_0x0c[0x14];
	uint8_t mWidth, mDepth;                         // +0x20, in tiles
	char pad_0x22[2];
	std::vector<char> field_0x24;
	float field_0x30, field_0x34, field_0x38;
	bool field_0x3c;
	char pad_0x3d[5];
	bool field_0x42;
	char pad_0x43;
	std::vector<bool> field_0x44, field_0x58, field_0x6c;
	char pad_0x80[0x10];
	std::vector<LotConfigObject> mObjects;          // +0x90
	std::vector<char> field_0x9c;
	std::vector<char> field_0xa8;
	std::vector<LotFence> mFences;                  // +0xb4
};
void *__cdecl RZAlloc(unsigned int size);
inline void *cSC4LotConfiguration::operator new(unsigned int size) { return RZAlloc(size); }

class cIGZUniqueIDGenerator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetUniqueID(uint32_t *id);         // +0x1c
};
cIGZUniqueIDGenerator *__cdecl GetUniqueIDGenerator();

class cISC4BuildingDevelopmentSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual bool IsBuildingFamilyTypeValid(uint32_t id);          // +0x40
};

class cSC4LotConfigurationManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void GetMaxFootprintForBuildingFamilies(std::vector<uint32_t> &ids, LotRect &size);   // +0x60
	bool CreateGeneric(cSC4LotConfiguration **out, uint32_t buildingID);

	char pad_0x04[0x10];
	cISC4BuildingDevelopmentSimulator *mBuildingSimulator;   // +0x14
};

#pragma code_seg(".text$0048BCF0")
bool cSC4LotConfigurationManager::CreateGeneric(cSC4LotConfiguration **out, uint32_t buildingID)
{
	*out = 0;
	bool result = false;
	if (mBuildingSimulator->IsBuildingFamilyTypeValid(buildingID))
	{
		LotRect size;
		size.minX = 0.0f;
		size.minZ = 0.0f;
		size.maxX = 1.0f;
		size.maxZ = 1.0f;
		std::vector<uint32_t> ids;
		ids.push_back(buildingID);
		GetMaxFootprintForBuildingFamilies(ids, size);
		int width = 1 - (int)(size.minX * -0.0625f);
		int depth = 1 - (int)(size.minZ * -0.0625f);

		cSC4LotConfiguration *lot = new cSC4LotConfiguration;
		*out = lot;
		lot->AddRef();
		uint32_t lotID;
		GetUniqueIDGenerator()->GetUniqueID(&lotID);
		lot->mID = lotID;
		lot->mWidth = (uint8_t)width;
		lot->mDepth = (uint8_t)depth;
		lot->field_0x24.clear();
		lot->field_0x38 = 5.0f;
		lot->field_0x30 = 90.0f;
		lot->field_0x34 = 0.0f;
		lot->field_0x3c = true;
		lot->field_0x42 = false;
		lot->field_0x44.clear();
		lot->field_0x58.clear();
		lot->field_0x6c.clear();
		lot->mObjects.clear();
		lot->field_0x9c.clear();
		lot->field_0xa8.clear();
		lot->mFences.clear();

		LotConfigObject building;
		building.posX = (float)(width * 16) * 0.5f;
		building.posZ = (float)(depth * 16) * 0.5f;
		float halfWidth = size.minX * 0.5f;
		building.bounds.maxX = building.posX - halfWidth;
		float halfDepth = size.minZ * 0.5f;
		building.bounds.maxZ = building.posZ - halfDepth;
		building.bounds.minX = halfWidth + building.posX;
		building.bounds.minZ = halfDepth + building.posZ;
		building.iids = ids;
		lot->mObjects.push_back(building);
		result = true;
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

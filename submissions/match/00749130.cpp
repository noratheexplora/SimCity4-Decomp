#include <map>
typedef unsigned int uint32_t;

struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t newType, uint32_t newGroup, uint32_t newInstance) : type(newType), group(newGroup), instance(newInstance) {}
	uint32_t type, group, instance;
};
struct cPoint2                                          // x and z of a terrain position
{
	cPoint2() : x(0.0f), z(0.0f) {}
	float x, z;
};
class cISTEModelManager                                 // the name is a guess
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void AddModel(const cGZPersistResourceKey &model, const cPoint2 &position, int orientation, float turn);   // +0x14
};
struct cFloraType
{
	char pad_0x00[0x2c];
	uint32_t maxPerCell;                                // +0x2c
	uint32_t modelId;                                   // +0x30
	float maxTurn;                                      // +0x34
};
struct cFloraState
{
	char pad_0x00[0x14];
	unsigned char stage;                                // +0x14
	int orientation;                                    // +0x18
	int pad_0x1c;
	cFloraType *type;                                   // +0x20
};
class cRZRandom { public: double RandomDoubleRangeUniform(double low, double high); };   // 0x00913761
extern cRZRandom gFloraRandom;                          // 0x00B4BC78
typedef std::map<uint32_t, uint32_t> tCellCountMap;

class cSTETerrain                                       // as in the integrated 0x00749310
{
public:
	bool AddFloraModelToCell(uint32_t cellIndex, cFloraState *flora);

	char pad_0x00[0x28];
	uint32_t width, height;                             // +0x28
	char pad_0x30[8];
	uint32_t cellCountX;                                // +0x38
	char pad_0x3c[0x14];
	float sizeX, sizeZ;                                 // +0x50
	char pad_0x58[0xf8 - 0x58];
	cISTEModelManager *modelManager;                    // +0xf8
	char pad_0xfc[0x1d4 - 0xfc];
	tCellCountMap floraPerCell;                         // +0x1d4
};
static const float kCellSize = 16.0f;

// adds a model at a random point of the cell when the cell still has room for this type of flora
#pragma code_seg(".text$00749130")
bool cSTETerrain::AddFloraModelToCell(uint32_t cellIndex, cFloraState *flora)
{
	if (!modelManager || !flora->type || !flora->stage)
		return false;
	uint32_t x = cellIndex % cellCountX;
	uint32_t z = cellIndex / cellCountX;
	if (x >= width || z >= height)
		return false;
	uint32_t key = z * cellCountX + x;
	uint32_t *count;
	tCellCountMap::iterator it = floraPerCell.find(key);
	if (it != floraPerCell.end())
		count = &it->second;
	else
		count = &floraPerCell.insert(tCellCountMap::value_type(key, 0)).first->second;
	if (*count > flora->type->maxPerCell)
		return false;
	++*count;
	cGZPersistResourceKey model(0x7ab50e44, 0x891b0e1a, flora->type->modelId);
	cPoint2 position;
	float turn = flora->type->maxTurn > 0.0f ? static_cast<float>(gFloraRandom.RandomDoubleRangeUniform(0.0, flora->type->maxTurn)) : 0.0f;
	float minX = static_cast<int>(x) * kCellSize;
	float minZ = static_cast<int>(z) * kCellSize;
	float maxX = minX + kCellSize;
	float maxZ = minZ + kCellSize;
	if (maxX > sizeX)
		maxX = sizeX;
	if (maxZ > sizeZ)
		maxZ = sizeZ;
	position.x = static_cast<float>(gFloraRandom.RandomDoubleRangeUniform(minX, maxX));
	position.z = static_cast<float>(gFloraRandom.RandomDoubleRangeUniform(minZ, maxZ));
	modelManager->AddModel(model, position, flora->orientation, turn);
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

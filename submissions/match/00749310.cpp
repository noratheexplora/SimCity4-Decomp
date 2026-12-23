#include <map>
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cS3DVector3
{
	float x, y, z;
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float &operator[](int axis) { return (&x)[axis]; }
};
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	void SetColumn(int i, float x, float y, float z) { rows[0][i] = x; rows[1][i] = y; rows[2][i] = z; }
};
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;
	cS3DMatrix3 rotation;                               // +0x04
	cS3DVector3 position;                               // +0x28
	float scale;                                        // +0x34
	// codegen-only: __forceinline as in the integrated transform classes, plain form tested (stays a call, 0.216)
	__forceinline cS3DTransform()
	{
		rotation.SetColumn(0, 1.0f, 0.0f, 0.0f);
		rotation.SetColumn(1, 0.0f, 1.0f, 0.0f);
		rotation.SetColumn(2, 0.0f, 0.0f, 1.0f);
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	void SetPosition(const cS3DVector3 &newPosition) { position.Set(newPosition.x, newPosition.y, newPosition.z); changeFlags |= 1; ++changeCount; }
};
class cISTEProp
{
public:
	SLOT(00) SLOT(04)
	virtual unsigned int Release();                     // +0x08
	virtual void vfn_0x0c(int value);
	SLOT4(1)
	virtual void SetTransform(const cS3DTransform &transform);   // +0x20
};
class cISTEPropManager
{
public:
	SLOT4(0) SLOT(10) SLOT(14)
	virtual bool CreateProp(unsigned int groupId, unsigned int instanceId, cISTEProp **prop);   // +0x18
};
struct cFloraType
{
	char pad_0x00[0x28];
	unsigned char finalStage;                           // +0x28
	char pad_0x29[3];
	unsigned int maxPerCell;                            // +0x2c
	char pad_0x30[8];
	unsigned int groupId, instanceId;                   // +0x38
};
struct cFloraState
{
	char pad_0x00[0x14];
	unsigned char stage;                                // +0x14
	char pad_0x15[0xb];
	cFloraType *type;                                   // +0x20
};
class cRZRandom { public: double RandomDoubleRangeUniform(double low, double high); };   // 0x913761
extern cRZRandom gFloraRandom;                          // 0xB4BC78
typedef std::map<unsigned int, unsigned int> tCellCountMap;

class cSTETerrain
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30)
	virtual float GetAltitude(float x, float z);        // +0x34
	bool AddFloraToCell(unsigned int cellIndex, cFloraState *flora);
	char pad_0x04[0x34];
	unsigned int cellCountX;                            // +0x38
	char pad_0x3c[0x14];
	float sizeX, sizeZ;                                 // +0x50
	char pad_0x58[0x24];
	float seaLevel;                                     // +0x7c
	char pad_0x80[0x7c];
	cISTEPropManager *propManager;                      // +0xfc
	char pad_0x100[0xd4];
	tCellCountMap floraPerCell;                         // +0x1d4
};
static const float kCellSize = 16.0f;
#pragma code_seg(".text$00749310")
// creates a prop at a random point of the cell when the cell still has room for this type of flora
bool cSTETerrain::AddFloraToCell(unsigned int cellIndex, cFloraState *flora)
{
	if (!flora->type || flora->stage == flora->type->finalStage)
		return false;
	unsigned int x = cellIndex % cellCountX;
	unsigned int z = cellIndex / cellCountX;
	unsigned int key = z * cellCountX + x;
	cISTEProp *prop;
	unsigned int *count;
	tCellCountMap::iterator it = floraPerCell.find(key);
	if (it != floraPerCell.end())
		count = &it->second;
	else
		count = &floraPerCell.insert(tCellCountMap::value_type(key, 0)).first->second;
	if (*count <= flora->type->maxPerCell)
	{
		if (propManager->CreateProp(flora->type->groupId, flora->type->instanceId, &prop))
		{
			float minX = static_cast<int>(x) * kCellSize;
			++*count;
			cS3DTransform transform;
			float minZ = static_cast<int>(z) * kCellSize;
			float maxX = minX + kCellSize;
			float maxZ = minZ + kCellSize;
			if (maxX > sizeX)
				maxX = sizeX;
			if (maxZ > sizeZ)
				maxZ = sizeZ;
			cS3DVector3 position;
			position.x = static_cast<float>(gFloraRandom.RandomDoubleRangeUniform(minX, maxX));
			position.z = static_cast<float>(gFloraRandom.RandomDoubleRangeUniform(minZ, maxZ));
			position.y = GetAltitude(position.x, position.z);
			if (position.y < seaLevel)
				position.y = seaLevel;
			transform.SetPosition(position);
			prop->SetTransform(transform);
			prop->vfn_0x0c(0);
			prop->Release();
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

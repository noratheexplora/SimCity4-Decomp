#include <stddef.h>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

// The bounds of a lot object, larger corner first (offsets from the binary).
struct sObjectBounds
{
	float maxX, maxZ, minX, minZ;
	// A member with four value parameters: the original evaluates all four sums, last one first, before the first store.
	void Set(float newMinX, float newMinZ, float newMaxX, float newMaxZ)
	{
		minX = newMinX;
		minZ = newMinZ;
		maxX = newMaxX;
		maxZ = newMaxZ;
	}
	float Width() const { return maxX - minX; }
	float Depth() const { return maxZ - minZ; }
};
// The game's STL takes resize's fill value by reference (0x6BDF10); this build's STLport takes it by value.
class IdVector : public std::vector<unsigned long>
{
public:
	// codegen-only: the body of 0x6BDF10 is visible (from its integrated source) and noinline, because
	// the original calls it but knows that the fill value does not escape (it lives in a dead parameter slot).
	__declspec(noinline) void resize(size_t count, const unsigned long &value = 0)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
};
struct cS3DVector3
{
	float x, y, z;
	// The original loads x and z before the first store of each object setup (rel 0.12 with three plain assignments).
	void Set(float newX, float newY, float newZ) { x = newX; y = newY; z = newZ; }
};
struct sLotObject
{
	uint8_t type;            // +0x00
	uint8_t field_0x01;
	uint8_t orientation;     // +0x02
	uint8_t field_0x03;
	cS3DVector3 position;    // +0x04
	sObjectBounds bounds;    // +0x10
	uint32_t flags;          // +0x20
	uint32_t objectId;       // +0x24
	IdVector ids;            // +0x28
	sLotObject();                          // 0x478360
	sLotObject(const sLotObject &other);
	sLotObject &operator=(const sLotObject &other);
	void *operator new(size_t size);       // 0x5E55E0
	void operator delete(void *p);         // 0x5E5620
};
// std::vector<sLotObject>; the original calls push_back and insert out of line.
struct LotObjectVector
{
	sLotObject *first, *last, *endOfStorage;
	void push_back(const sLotObject &object);                               // 0x479BE0
	sLotObject *insert(sLotObject *position, const sLotObject &object);     // 0x480310
	sLotObject *begin() { return first; }
};
struct cSC4LotConfiguration
{
	char pad_0x00[0x90];     // TODO(layout): only the members used here are named
	LotObjectVector objects; // +0x90
};
struct cISC4LotObjectInfo
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void GetBuildingBounds(const IdVector &ids, sObjectBounds &bounds);   // +0x60
	virtual void GetFloraBounds(const IdVector &ids, sObjectBounds &bounds);      // +0x64
	virtual void GetPropBounds(const IdVector &ids, sObjectBounds &bounds);       // +0x68
};
struct cIGZIdGenerator { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void GetNextId(uint32_t &id); };   // +0x1c
cIGZIdGenerator *GetIdGenerator();     // 0x90DDF1

class cSC4WinLotConfigurationEditor
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void InvalidateSelfAndParents();             // +0x170
	char pad_0x004[0x128];              // TODO(layout): only the members used here are named
	bool modified;                      // +0x12c
	char pad_0x12d[0x33];
	cISC4LotObjectInfo *objectInfo;     // +0x160
	char pad_0x164[0x2c];
	cSC4LotConfiguration *lot;          // +0x190
	char pad_0x194[8];
	int objectMode;                     // +0x19c
	IdVector selectedIds;               // +0x1a0
	float unitsPerPixel;                // +0x1ac
	void ClampToLot(sLotObject *object, bool clamp);    // 0x47B480
	void SetSelectedObject(sLotObject *object);         // 0x47B100
	void SetTitle();                                    // 0x47F0B0
	void Redraw();                                      // 0x47E060
	void AddNewLotConfigurationObject(int pixelX, int pixelZ, int unused);
};
#pragma code_seg(".text$00484850")
void cSC4WinLotConfigurationEditor::AddNewLotConfigurationObject(int pixelX, int pixelZ, int unused)
{
	uint32_t objectId;
	GetIdGenerator()->GetNextId(objectId);
	float x = pixelX * unitsPerPixel;
	float z = pixelZ * unitsPerPixel;
	sLotObject *object;
	sObjectBounds buildingBounds, floraBounds, propBounds;   // three stack slots in the original
	switch (objectMode)
	{
	case 1:
	{
		if (selectedIds.empty())
			return;
		object = new sLotObject;
		object->type = 0;
		object->field_0x01 = 0;
		object->orientation = 0;
		object->field_0x03 = 0;
		object->position.Set(x, 0, z);
		object->flags = 0;
		object->ids = selectedIds;
		object->objectId = objectId;
		buildingBounds.maxX = 0.0f;
		buildingBounds.maxZ = 0.0f;
		buildingBounds.minX = 1.0f;
		buildingBounds.minZ = 1.0f;
		objectInfo->GetBuildingBounds(object->ids, buildingBounds);
		object->bounds.Set(object->position.x - buildingBounds.Width() * 0.5f, object->position.z - buildingBounds.Depth() * 0.5f,
			object->position.x + buildingBounds.Width() * 0.5f, object->position.z + buildingBounds.Depth() * 0.5f);
		break;
	}
	case 2:
	{
		if (selectedIds.empty())
			return;
		object = new sLotObject;
		object->type = 4;
		object->field_0x01 = 0;
		object->orientation = 0;
		object->field_0x03 = 0;
		object->position.Set(x, 0, z);
		object->flags = 0;
		object->ids = selectedIds;
		object->objectId = objectId;
		floraBounds.maxX = 0.0f;
		floraBounds.maxZ = 0.0f;
		floraBounds.minX = 1.0f;
		floraBounds.minZ = 1.0f;
		objectInfo->GetFloraBounds(object->ids, floraBounds);
		object->bounds.Set(object->position.x - floraBounds.Width() * 0.5f, object->position.z - floraBounds.Depth() * 0.5f,
			object->position.x + floraBounds.Width() * 0.5f, object->position.z + floraBounds.Depth() * 0.5f);
		break;
	}
	case 3:
	{
		if (selectedIds.empty())
			return;
		object = new sLotObject;
		object->type = 1;
		object->field_0x01 = 0;
		object->orientation = 0;
		object->field_0x03 = 0;
		object->position.Set(x, 0, z);
		object->flags = 0;
		object->ids = selectedIds;
		object->objectId = objectId;
		propBounds.maxX = 0.0f;
		propBounds.maxZ = 0.0f;
		propBounds.minX = 1.0f;
		propBounds.minZ = 1.0f;
		objectInfo->GetPropBounds(object->ids, propBounds);
		object->bounds.Set(object->position.x - propBounds.Width() * 0.5f, object->position.z - propBounds.Depth() * 0.5f,
			object->position.x + propBounds.Width() * 0.5f, object->position.z + propBounds.Depth() * 0.5f);
		break;
	}
	case 5:
	{
		if (selectedIds.empty())
			return;
		object = new sLotObject;
		object->type = 2;
		object->field_0x01 = 0;
		object->orientation = 0;
		object->field_0x03 = 0;
		object->position.Set(x, 0, z);
		object->flags = 0;
		object->ids = selectedIds;
		object->objectId = objectId;
		object->bounds.Set(object->position.x - 8.0f, object->position.z - 8.0f,
			object->position.x + 8.0f, object->position.z + 8.0f);
		break;
	}
	case 4:
	{
		object = new sLotObject;
		object->type = 7;
		object->field_0x01 = 0;
		object->orientation = 2;
		object->field_0x03 = 0;
		object->position.Set(x, 0, z);
		object->flags = 0;
		object->ids.resize(3);
		object->ids[0] = 0;
		object->ids[1] = 0;
		object->ids[2] = 0x2000000;
		object->ids[3] = 0;   // sic: one past the three elements
		object->objectId = objectId;
		object->bounds.Set(object->position.x - 8.0f, object->position.z - 8.0f,
			object->position.x + 8.0f, object->position.z + 8.0f);
		break;
	}
	case 6:
	case 7:
	{
		object = new sLotObject;
		object->type = objectMode == 6 ? 5 : 6;
		object->field_0x01 = 0;
		object->orientation = 0;
		object->field_0x03 = 0;
		object->position.Set(x, 0, z);
		object->flags = 0;
		object->ids = selectedIds;
		object->objectId = objectId;
		object->bounds.Set(object->position.x - 8.0f, object->position.z - 8.0f,
			object->position.x + 8.0f, object->position.z + 8.0f);
		break;
	}
	default:
		return;
	}
	ClampToLot(object, object->type != 4);
	if (object->type == 2)
		lot->objects.push_back(*object);
	else
		lot->objects.insert(lot->objects.begin(), *object);
	SetSelectedObject(lot->objects.begin());
	delete object;
	modified = true;
	SetTitle();
	Redraw();
	InvalidateSelfAndParents();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

#include <vector>

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	// memberwise: the unused y of a part's offset is not copied at 0x004BE3AA
	cS3DVector3(const cS3DVector3 &v) : x(v.x), y(v.y), z(v.z) {}
};

void *__cdecl AllocateObject(uint32_t size);              // 0x005E55E0
void __cdecl FreeObject(void *object);                    // 0x005E5620

// Array of up to N elements on the stack, on the heap when more are needed.
template <class T, uint32_t N> class cStackArray
{
public:
	cStackArray() : mCount(-1), mHeap(0) {}
	~cStackArray()
	{
		if (mCount != -1 && mHeap)
			FreeObject(mHeap);
	}
	T *Allocate(uint32_t count)                           // 0x0048EE50, compiles to the bytes of the binary
	{
		if (mCount == -1)
		{
			mCount = count;
			if (count < N)
				return mInline;
			mHeap = static_cast<T *>(AllocateObject(count * sizeof(T)));
			return mHeap;
		}
		return static_cast<T *>(AllocateObject(count * sizeof(T)));
	}
private:
	int mCount;
	T *mHeap;
	T mInline[N];
};

#define VFN4(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();

class cISC4ModelInstance
{
public:
	VFN4(0x00) VFN4(0x01) VFN4(0x02)
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void SetHighlight(int highlight);             // +0x38
	virtual void vfn_0x3c();
	virtual void SetHighlightColor(const void *color);    // +0x40
};
class cISC43DPlaceableObject
{
public:
	virtual void QueryInterface();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t GetModelCount();                  // +0x0c
	virtual void GetModels(cISC4ModelInstance **instances, uint32_t *count);   // +0x10
};
class cISC4Occupant
{
public:
	VFN4(0x00) VFN4(0x01)
	virtual void vfn_0x20();
	virtual void SetPosition(const cS3DVector3 *position);   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void PostOccupantMessage(uint32_t change, int data);   // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual cISC43DPlaceableObject *GetPlaceableObject();             // +0x4c
	VFN4(0x05) VFN4(0x06) VFN4(0x07)
	virtual bool IsFlagSet(int flag);                     // +0x80
};
// the lot or building that is placed, and each of the props that go with it
class cISC4PlacedObject
{
public:
	virtual void QueryInterface();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cISC4Occupant *AsOccupant();                  // +0x0c
	VFN4(0x01)
	virtual void vfn_0x20();
	virtual int GetOrientation();                         // +0x24
	virtual void SetOrientation(int orientation);         // +0x28
};
class cISC4PropManager
{
public:
	VFN4(0x00) VFN4(0x01) VFN4(0x02) VFN4(0x03)
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void AddCityProp(cISC4Occupant *occupant); // +0x4c
	VFN4(0x05) VFN4(0x06)
	virtual void vfn_0x70();
	virtual void RemovePropA(cISC4Occupant *occupant); // +0x74
};
class cISC4OccupantManager
{
public:
	VFN4(0x00) VFN4(0x01) VFN4(0x02) VFN4(0x03) VFN4(0x04) VFN4(0x05)
	virtual void UpdateOccupant(cISC4Occupant *occupant, int flag);   // +0x60
};
extern cISC4OccupantManager *DAT_00b43d0c;
extern cISC4PropManager *DAT_00b43d10;

struct tPlacedPart                                        // 0x14 bytes
{
	uint8_t orientation;
	cS3DVector3 offset;                                   // +0x04
	cISC4PlacedObject *object;                            // +0x10
};

class cSC4ViewInputControlPlaceObject
{
public:
	void ShowPreview(const cS3DVector3 *position, const void *color, bool visible);
private:
	char pad_0x00[0x3c];
	int mOrientation;                                     // +0x3c
	char pad_0x40[0xe4 - 0x40];
	cISC4PlacedObject *mObject;                           // +0xe4
	char pad_0xe8[0x108 - 0xe8];
	uint8_t mObjectOrientation;                           // +0x108
	cS3DVector3 mObjectOffset;                            // +0x10c
	char pad_0x118[0x144 - 0x118];
	std::vector<tPlacedPart> mParts;                      // +0x144
};

#pragma code_seg(".text$004BE180")
// Moves the object and its parts to the position and shows them, or takes them away.
void cSC4ViewInputControlPlaceObject::ShowPreview(const cS3DVector3 *position, const void *color, bool visible)
{
	cISC4OccupantManager *render = DAT_00b43d0c;
	cISC4PropManager *occupants = DAT_00b43d10;
	cISC4Occupant *objectOccupant = mObject->AsOccupant();
	int objectOrientation = (mObjectOrientation + mOrientation) % 4;
	cS3DVector3 objectPosition = *position;
	switch (mOrientation)
	{
	case 2:
		objectPosition.x += mObjectOffset.x;
		objectPosition.z += mObjectOffset.z;
		break;
	case 3:
		objectPosition.x -= mObjectOffset.z;
		objectPosition.z += mObjectOffset.x;
		break;
	case 0:
		objectPosition.x -= mObjectOffset.x;
		objectPosition.z -= mObjectOffset.z;
		break;
	case 1:
		objectPosition.x += mObjectOffset.z;
		objectPosition.z -= mObjectOffset.x;
		break;
	}
	if (visible)
	{
		objectOccupant->SetPosition(&objectPosition);
		if (!objectOccupant->IsFlagSet(1))
		{
			mObject->SetOrientation(objectOrientation);
			occupants->AddCityProp(objectOccupant);
		}
		else
		{
			if (objectOrientation != mObject->GetOrientation())
			{
				mObject->SetOrientation(objectOrientation);
				objectOccupant->PostOccupantMessage(0x99ef1145, 0);
			}
			render->UpdateOccupant(objectOccupant, 1);
		}
	}
	else if (objectOccupant->IsFlagSet(1))
		occupants->RemovePropA(objectOccupant);
	if (visible)
	{
		// colours the models of the occupant
		cISC43DPlaceableObject *group = objectOccupant->GetPlaceableObject();
		if (group)
		{
			group->AddRef();
			uint32_t count = group->GetModelCount();
			if (count)
			{
				cStackArray<cISC4ModelInstance *, 10> buffer;
				cISC4ModelInstance **instances = buffer.Allocate(count);
				group->GetModels(instances, &count);
				for (uint32_t i = 0; i < count; ++i)
				{
					cISC4ModelInstance *instance = instances[i];
					instance->SetHighlight(5);
					instance->SetHighlightColor(color);
				}
			}
			group->Release();
		}
	}
	for (std::vector<tPlacedPart>::iterator part = mParts.begin(); part != mParts.end(); ++part)
	{
		cISC4PlacedObject *object = part->object;
		cISC4Occupant *occupant = object->AsOccupant();
		cS3DVector3 offset = part->offset;
		int orientation = (part->orientation + mOrientation) % 4;
		cS3DVector3 placed = *position;
		switch (mOrientation)
		{
		case 2:
			placed.x += offset.x;
			placed.z += offset.z;
			break;
		case 3:
			placed.x -= offset.z;
			placed.z += offset.x;
			break;
		case 0:
			placed.x -= offset.x;
			placed.z -= offset.z;
			break;
		case 1:
			placed.x += offset.z;
			placed.z -= offset.x;
			break;
		}
		if (visible)
		{
			occupant->SetPosition(&placed);
			if (!occupant->IsFlagSet(1))
			{
				object->SetOrientation(orientation);
				occupants->AddCityProp(occupant);
			}
			else
			{
				if (orientation != object->GetOrientation())
				{
					object->SetOrientation(orientation);
					occupant->PostOccupantMessage(0x99ef1145, 0);
				}
				render->UpdateOccupant(occupant, 1);
			}
		}
		else if (occupant->IsFlagSet(1))
			occupants->RemovePropA(occupant);
		if (visible)
		{
			// colours the models of the occupant
			cISC43DPlaceableObject *group = occupant->GetPlaceableObject();
			if (group)
			{
				group->AddRef();
				uint32_t count = group->GetModelCount();
				if (count)
				{
					cStackArray<cISC4ModelInstance *, 10> buffer;
					cISC4ModelInstance **instances = buffer.Allocate(count);
					group->GetModels(instances, &count);
					for (uint32_t i = 0; i < count; ++i)
					{
						cISC4ModelInstance *instance = instances[i];
						instance->SetHighlight(5);
						instance->SetHighlightColor(color);
					}
				}
				group->Release();
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

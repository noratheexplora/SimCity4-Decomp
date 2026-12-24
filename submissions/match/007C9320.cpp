#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

// class and member names other than ChangeModel are inferred; layouts follow 0x007C9600, 0x007C2E50 and 0x007C3AD0
struct ElementFlags
{
	unsigned short low : 3;
	unsigned short visible : 1;
	unsigned short pending : 1;
	unsigned short mid : 2;
	unsigned short transparent : 1;
	unsigned short high : 8;
};
struct GridElement { int pad_0x00; unsigned short pad_0x04; ElementFlags flags; };

struct Vec3 { float x, y, z; };
struct Box3
{
	Vec3 min, max;
	// empty box, as in 0x007C9600
	Box3() { min.x = 1.0f; min.y = 1.0f; min.z = 1.0f; max.x = 0.0f; max.y = 0.0f; max.z = 0.0f; }
};

struct ModelDescription { char pad_0x00; char transparent; char pad_0x02[18]; };
struct ChangeData { int data[4]; };

struct cIS3DModelInstance
{
	V1
	virtual void AddRef();
	virtual void Release();
	V1 V1
	virtual GridElement *GetElement();                                  // +0x14
	V4 V4 V1
	virtual ModelDescription *GetDescription(ModelDescription *out);    // +0x3C
};

struct ModelChange
{
	cIS3DModelInstance *model;
	char type;
	char pad_0x05;
	ChangeData data;        // +0x08
	Box3 box;               // +0x18
	ModelChange(cIS3DModelInstance *model, char type, char unknown, const ChangeData *data, const Box3 *box);   // 0x007C2E50
	ModelChange(const ModelChange &other);                                                                     // 0x007C3AD0
};
namespace std { template <> void vector<ModelChange>::push_back(const ModelChange &change); }                   // 0x007C6FE0

struct QuadGrid { void FUN_005f2d40(GridElement *element, int change); };

class cSC43DRender
{
public:
	V16 V4 V4 V4 V1 V1
	virtual bool RemoveModel(cIS3DModelInstance *model);                // +0x78
	bool ChangeModel(cIS3DModelInstance *model, int change);

private:
	void FUN_007c7310(int reason);
	char pad_0x004[0x11C];
	QuadGrid *mGrid;                        // +0x120
	char pad_0x124[0xA0];
	std::vector<ModelChange> mChanges;      // +0x1C4
};

#pragma code_seg(".text$007C9320")
bool cSC43DRender::ChangeModel(cIS3DModelInstance *model, int change)
{
	bool result = false;
	if (change == 4)
		return RemoveModel(model);

	model->AddRef();
	GridElement *element = model->GetElement();
	if (element)
	{
		if (change == 1)
		{
			ModelDescription description;
			if (model->GetDescription(&description)->transparent)
			{
				element->flags.transparent = 1;
				mGrid->FUN_005f2d40(element, 1);
			}
			else
				element->flags.transparent = 0;
		}
		else if (element->flags.visible || change == 5)
		{
			int type;
			switch (change)
			{
			case 3: type = 4; break;
			case 4: type = 2; break;
			case 2: type = 3; break;
			case 5: type = 5; break;
			default: type = 5; break;
			}
			ChangeData data;    // passed on without being set, as in the binary
			Box3 box;
			ModelChange entry(model, type, 0, &data, &box);
			model->AddRef();
			element->flags.pending = 1;
			mChanges.push_back(entry);
			if (mChanges.size() == 200)
				FUN_007c7310(4);
		}
		result = true;
	}
	model->Release();
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

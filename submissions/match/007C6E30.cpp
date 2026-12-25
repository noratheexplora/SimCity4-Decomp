#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define VFN4(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();
struct sModelInfo
{
	char pad_0x00[6];
	unsigned short flags;                                 // +0x06
};
class cIS3DModelInstance
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual sModelInfo *GetInfo();                      // +0x14
};
struct sPendingModel                                       // 48 bytes
{
	cIS3DModelInstance *model;
	int field_0x04[11];
};
class cSC43DRender
{
public:
	VFN4(0x0) VFN4(0x1) VFN4(0x2) VFN4(0x3) VFN4(0x4) VFN4(0x5) VFN4(0x6)
	virtual void vfn_0x70();
	virtual void RemoveModel(cIS3DModelInstance *model);           // +0x74
	void ReleasePendingModels();                                         // 0x007C6E30
private:
	char pad_0x04[0x1c0];
	std::vector<sPendingModel> mPending;                   // +0x1c4
	bool mReleasingModels;                                       // +0x1d0
};

#pragma code_seg(".text$007C6E30")
void cSC43DRender::ReleasePendingModels()
{
	if (!mReleasingModels)
	{
		mReleasingModels = true;
		std::vector<sPendingModel>::iterator it = mPending.begin();
		while (it != mPending.end())
		{
			if (it->model)
			{
				sModelInfo *info = it->model->GetInfo();
				if (info)
				{
					info->flags &= ~0x18;
					cIS3DModelInstance *model = it->model;
					it->model = 0;
					RemoveModel(model);
					it->model = model;
				}
				it->model->Release();
			}
			++it;
		}
		mPending.clear();
		mReleasingModels = false;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

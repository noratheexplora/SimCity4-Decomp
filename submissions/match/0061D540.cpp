#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cModelMaterial
{
	uint8_t mFlags;  // bit 1 = translucent
	uint8_t pad_0x01[0xF];
	float mAlpha;
};

class cISC4PreBuiltModel : public cIGZUnknown
{
public:
	virtual void vfn_0x0C() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1C() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2C() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void GetMaterial(cModelMaterial &material) = 0;
	virtual void SetMaterial(const cModelMaterial &material) = 0;
};

class cISC43DRender : public cIGZUnknown
{
public:
	virtual void vfn_0x0C() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1C() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2C() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3C() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4C() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5C() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual bool HasModel(cISC4PreBuiltModel *model) = 0;  // +0x6C
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void UpdateModel(cISC4PreBuiltModel *model, int reason) = 0;  // +0x7C
};

extern cISC43DRender *DAT_00b43dd0;

class cSC4NetworkOccupant
{
public:
	void SetTranslucency(bool translucent, uint8_t alpha);
};

class cSC4NetworkOccupantWithPreBuiltModel : public cSC4NetworkOccupant
{
public:
	void SetTranslucency(bool translucent, uint8_t alpha);

private:
	uint8_t pad_0x00[0x1C4];  // the base class is declared without its members here
	cRZAutoRefCount<cISC4PreBuiltModel> mModel;           // +0x1C4
	cRZAutoRefCount<cISC4PreBuiltModel> mSecondaryModel;  // +0x1C8
};

#pragma code_seg(".text$0061D540")
void cSC4NetworkOccupantWithPreBuiltModel::SetTranslucency(bool translucent, uint8_t alpha)
{
	cSC4NetworkOccupant::SetTranslucency(translucent, alpha);

	cISC43DRender *render = DAT_00b43dd0;
	float opacity = alpha * (1.0f / 255.0f);
	if (mModel)
	{
		cModelMaterial material;
		mModel->GetMaterial(material);
		if (translucent)
		{
			material.mFlags |= 2;
			material.mAlpha = opacity;
		}
		else
		{
			material.mFlags &= ~2;
			material.mAlpha = 1.0f;
		}
		mModel->SetMaterial(material);
		if (render->HasModel(mModel))
			render->UpdateModel(mModel, 5);
	}
	if (mSecondaryModel)
	{
		cModelMaterial material;
		mSecondaryModel->GetMaterial(material);
		if (translucent)
		{
			material.mFlags |= 2;
			material.mAlpha = opacity;
		}
		else
		{
			material.mFlags &= ~2;
			material.mAlpha = 1.0f;
		}
		mSecondaryModel->SetMaterial(material);
		if (render->HasModel(mSecondaryModel))
			render->UpdateModel(mSecondaryModel, 5);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

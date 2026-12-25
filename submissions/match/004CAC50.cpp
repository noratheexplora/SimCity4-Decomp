// flags: /O2 /G6
#include "gzcom.h"
#include "cRZAutoRefCount.h"
class cISC4Occupant_004CAC50 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual uint32_t GetType() = 0; // +0x1c
};
class cCursorText_004CAC50 : public cIGZUnknown
{
public:
	void Hide(); // 0x53C940
};
class cISC43DRender_004CAC50 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84(cCursorText_004CAC50 *text) = 0;
};
extern cISC43DRender_004CAC50 *DAT_00b43dd0;
class cSC4ViewInputControlQuery_004CAC50
{
public:
	bool Query();
	bool QueryBuilding(); // 0x4CAA60
	bool QueryOther(); // 0x4CAAE0
	char pad_0x00[0x2c];
	cISC4Occupant_004CAC50 *occupant;
	char pad_0x30[0x9c - 0x30];
	cRZAutoRefCount<cCursorText_004CAC50> text;
};
#pragma code_seg(".text$004CAC50")
bool cSC4ViewInputControlQuery_004CAC50::Query()
{
	if (text)
	{
		DAT_00b43dd0->vfn_0x84(text);
		text->Hide();
		text = 0;
	}
	if (occupant)
	{
		switch (occupant->GetType())
		{
		case 0x278128a0: return QueryBuilding();
		case 0xc772bf98: return QueryOther();
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

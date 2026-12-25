// flags: o1
// cGZWinCtrlMgr::RegisterCtrlCreator (class tables, slot 24)
#include <list>
#include "gzcom.h"

class cIGZCtrlCreator : public cIGZUnknown
{
public:
	virtual bool vfn_0x0c() = 0;
	virtual bool Init() = 0;   // +0x10 (name inferred)
};

class cIGZWinCtrlMgr
{
public:
	virtual void vfn_0x00();	virtual void vfn_0x04();	virtual void vfn_0x08();	virtual void vfn_0x0c();
	virtual void vfn_0x10();	virtual void vfn_0x14();	virtual void vfn_0x18();	virtual void vfn_0x1c();
	virtual void vfn_0x20();	virtual void vfn_0x24();	virtual void vfn_0x28();	virtual void vfn_0x2c();
	virtual void vfn_0x30();	virtual void vfn_0x34();	virtual void vfn_0x38();	virtual void vfn_0x3c();
	virtual void vfn_0x40();	virtual void vfn_0x44();	virtual void vfn_0x48();	virtual void vfn_0x4c();
	virtual void vfn_0x50();	virtual void vfn_0x54();	virtual void vfn_0x58();	virtual void vfn_0x5c();
	virtual bool RegisterCtrlCreator(cIGZCtrlCreator *creator);     // +0x60
	virtual bool UnregisterCtrlCreator(cIGZCtrlCreator *creator);   // +0x64 (name inferred)
};

class cGZWinCtrlMgr : public cIGZWinCtrlMgr
{
public:
	virtual bool RegisterCtrlCreator(cIGZCtrlCreator *creator);

private:
	char pad_0x04[0x74 - 4];   // TODO(layout): offsets from the interface at +0x1c
	std::list<cIGZCtrlCreator *> mCreators;   // +0x74
};

#pragma code_seg(".text$00997C44")
bool cGZWinCtrlMgr::RegisterCtrlCreator(cIGZCtrlCreator *creator)
{
	if (!creator)
		return false;
	void *known = 0;
	if (!creator->QueryInterface(0xa2ed067f, &known))
		return false;
	UnregisterCtrlCreator(creator);
	if (!creator->Init())
		return false;
	mCreators.push_front(creator);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

// True when no mouse button is held, no modal dialog is open and the UI of a loaded city is not locked.
// Named after script command 0x0BCE8AA5 of the matched 0x005C8830.
#include "gzcom.h"
#define SLOT_(n) virtual void vfn_##n();
#define SLOT(n) SLOT_(n)
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

extern "C" __declspec(dllimport) short __stdcall GetKeyState(int key);
const int kKeyLeftButton = 1;
const int kKeyRightButton = 2;
const int kKeyMiddleButton = 4;

class cIGZFramework : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10)
	virtual bool GetSystemService(uint32_t service, uint32_t iid, void **ppv);   // +0x14
};
cIGZFramework *RZGetFramework();                                                 // 0x008793EC

class cIGZWinMgr : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT4(0x9) SLOT(0xa0) SLOT(0xa4)
	virtual bool IsModal() const;                                                // +0xa8
};
// cRZSysServPtr<cIGZWinMgr, 0x5A4, 0xA417445E> of the game, with the constructor in place
class cIGZWinMgrPtr
{
public:
	cIGZWinMgrPtr() : winMgr(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0xa417445e, 0x000005a4, (void **)&winMgr);
	}
	~cIGZWinMgrPtr();                                                      // 0x004177F0
	cIGZWinMgr *operator->() const { return winMgr; }

private:
	cIGZWinMgr *winMgr;
};

class cISC4City : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf)
	SLOT4(0x10) SLOT4(0x11) SLOT4(0x12) SLOT4(0x13) SLOT4(0x14) SLOT4(0x15) SLOT4(0x16) SLOT4(0x17)
	SLOT4(0x18) SLOT4(0x19) SLOT4(0x1a)
	virtual int UIGetLockCount();                                                // +0x1b0
};
extern cISC4City *DAT_00b43cec;

#pragma code_seg(".text$005F9000")
bool SC4GetPopupModalDialogsSafe()
{
	if (GetKeyState(kKeyLeftButton) < 0 || GetKeyState(kKeyMiddleButton) < 0 || GetKeyState(kKeyRightButton) < 0)
		return false;
	// The temporary service pointer in this condition leaves the zero store to [esp+8] at the start of the
	// function (0x005F9005): its construction flag, which is never read.
	return !cIGZWinMgrPtr()->IsModal() && DAT_00b43cec && DAT_00b43cec->UIGetLockCount() == 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

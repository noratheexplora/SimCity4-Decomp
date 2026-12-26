// flags: game
// Constructor of a window procedure that loads its window from a script and attaches itself to it (names inferred).
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include "cRZUnknown.h"

struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};

class cIGZWinProc : public cIGZUnknown
{
public:
	virtual bool DoWinProcMessage(void *window, void *message);        // 0x0062C980 in the base table
	virtual bool DoWinMsg(void *window, uint32_t id, uint32_t a, uint32_t b, uint32_t c);
};

class cIGZMessageTarget : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message) = 0;
};

class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void SetWindowManager(cIGZWinProc *proc);                        // +0x1c
};

bool SC4CreateWindowFromScript(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t flags, uint32_t iid, void **window);   // 0x005F9480

class cScriptWindowProc : public cRZUnknown, public cIGZWinProc, public cIGZMessageTarget
{
public:
	cScriptWindowProc();
	virtual ~cScriptWindowProc();         // 0x00764100, releases both pointers
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoWinProcMessage(void *window, void *message);
	virtual bool DoMessage(void *message);
private:
	bool mVisible;                         // +0x10
	cRZAutoRefCount<cIGZWin> mWindow;      // +0x14
	cRZAutoRefCount<cIGZUnknown> mObject;   // +0x18
	int field_0x1c;                        // not set here
	int field_0x20, field_0x24, field_0x28, field_0x2c, field_0x30, field_0x34, field_0x38, field_0x3c;
	int field_0x40, field_0x44, field_0x48, field_0x4c, field_0x50, field_0x54, field_0x58, field_0x5c;
};

#pragma code_seg(".text$00764030")
cScriptWindowProc::cScriptWindowProc()
	: mVisible(true), field_0x20(0), field_0x24(0), field_0x28(0), field_0x2c(0), field_0x30(0),
	  field_0x34(0), field_0x38(0), field_0x3c(0), field_0x40(0), field_0x44(0), field_0x48(0), field_0x4c(0),
	  field_0x50(0), field_0x54(0), field_0x58(0), field_0x5c(0)
{
	cGZPersistResourceKey key(0, 0x96a006b0, 0xe91a0fa3);
	if (SC4CreateWindowFromScript(key, 0, 0x10000000, 0x5386d516, mWindow.AsPPVoid()))
		mWindow->SetWindowManager(this);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

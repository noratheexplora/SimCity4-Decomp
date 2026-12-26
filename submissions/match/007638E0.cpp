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

class cIGZWinGen : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void SetWinProc(cIGZWinProc *proc);                        // +0x1c
};

bool SC4CreateWindowFromScript(const cGZPersistResourceKey &key, cIGZWinGen *parent, uint32_t flags, uint32_t iid, void **window);   // 0x005F9480

class cScriptWindowProc : public cRZUnknown, public cIGZWinProc, public cIGZMessageTarget
{
public:
	cScriptWindowProc();
	virtual ~cScriptWindowProc();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoWinProcMessage(void *window, void *message);
	virtual bool DoMessage(void *message);
private:
	cRZAutoRefCount<cIGZWinGen> mWindow;      // +0x10
	cRZAutoRefCount<cIGZUnknown> mObject;  // +0x14
	bool field_0x18;
	int field_0x1c;                        // not set here
	int field_0x20, field_0x24;
};

#pragma code_seg(".text$007638E0")
cScriptWindowProc::cScriptWindowProc()
	: field_0x18(true), field_0x20(0), field_0x24(0)
{
	cGZPersistResourceKey key(0, 0x96a006b0, 0x691a0fb4);
	if (SC4CreateWindowFromScript(key, 0, 0x10000000, 0x5386d516, mWindow.AsPPVoid()))
		mWindow->SetWinProc(this);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

//@@block 0041DB50
#include <list>
#include <map>
#include "gzcom.h"

class cGZMessage;
class cIGZMessage2;
class cIGZWin;

// smart pointer with one constructor that covers "empty" too: the array members show it, because cl clears them
// through a register of their own only when the constructor tests its (default) argument
template <class T> class cAutoRefCount_0041DB50
{
public:
	cAutoRefCount_0041DB50(T *object = 0) : mpObject(object)
	{
		if (mpObject)
			mpObject->AddRef();
	}
	~cAutoRefCount_0041DB50()
	{
		if (mpObject)
			mpObject->Release();
	}
	T *mpObject;
};

// vtable 0x00A83548
// codegen-only: novtable, the constructor stores no vtable pointer of this interface; its code is the same without the mark, but cl then also emits an unused vtable
class __declspec(novtable) cIGZWinProc_0041DB50 : public cIGZUnknown
{
public:
	virtual bool DoWinProcMessage(cIGZWin *window, cGZMessage &message) = 0;                                  // +0x0c
	virtual bool DoWinMsg(cIGZWin *window, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0; // +0x10
};

// vtable 0x00A81174, in the object 0x00A83538
class cIGZMessageTarget_0041DB50
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cIGZMessage2 *message);                                                              // +0x0c
};

class cSC4AdvisorUIAdvisorWinProc : public cIGZWinProc_0041DB50, public cIGZMessageTarget_0041DB50
{
public:
	cSC4AdvisorUIAdvisorWinProc();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoWinProcMessage(cIGZWin *window, cGZMessage &message);
	virtual bool DoWinMsg(cIGZWin *window, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);
	virtual void vfn_0x14(int value);
	virtual bool DoMessage(cIGZMessage2 *message);

	uint32_t mRefCount;                                                                // +0x08
	cAutoRefCount_0041DB50<cIGZUnknown> field_0x0c;
	int field_0x10;
	int field_0x14;
	cAutoRefCount_0041DB50<cIGZUnknown> mMainWindow;                                   // +0x18
	cAutoRefCount_0041DB50<cIGZUnknown> field_0x1c[7];                                 // one per advisor
	cAutoRefCount_0041DB50<cIGZUnknown> mPanes[7];                                     // +0x38, one per advisor
	bool field_0x54;
	bool field_0x55;
	bool field_0x56;
	int field_0x58;
	cAutoRefCount_0041DB50<cIGZUnknown> field_0x5c;
	std::list<cAutoRefCount_0041DB50<cIGZUnknown> > field_0x60;
	std::map<uint32_t, uint32_t> field_0x64;
};

#pragma code_seg(".text$0041DB50")
cSC4AdvisorUIAdvisorWinProc::cSC4AdvisorUIAdvisorWinProc()
	: mRefCount(0),
	  field_0x10(-1),
	  field_0x14(-1),
	  field_0x54(false),
	  field_0x55(false),
	  field_0x56(false),
	  field_0x58(0)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

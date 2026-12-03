// flags: o1
// cRZWinList (inferred name; interface 0xFCEFF549, vtable 0x00AD4EC0): a
// reference-counted list of windows. The list is the only member. AddRef and
// Release are shared code elsewhere; slot 3 (0x0094AB03) is an exception
// handling function and is only declared.
#include <list>
#include "gzcom.h"

class cIGZWin;

class __declspec(novtable) cIGZWinList : public cIGZUnknown
{
public:
	virtual bool Slot3() = 0;
};

class cRZWinList : public cIGZWinList
{
public:
	cRZWinList();
	virtual ~cRZWinList();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Slot3();

protected:
	uint32_t refCount;               // +0x04
	std::list<cIGZWin *> windows;    // +0x08
};

#pragma code_seg(".text$0094A437")
cRZWinList::cRZWinList()
	: refCount(0)
{
}

#pragma code_seg(".text$0094A457")
bool cRZWinList::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 1 || iid == 0xFCEFF549)
	{
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0094A498")
cRZWinList::~cRZWinList()
{
}
#pragma code_seg()

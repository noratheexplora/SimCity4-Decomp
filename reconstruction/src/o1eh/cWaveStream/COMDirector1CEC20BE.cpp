// flags: o1 eh
// The window-list factory and the wave stream factory (class 0x1104 bytes,
// vtable 0x00AD4ED8), cRZWinList slot 3 (creates a wave stream by name)
// and the COM director 0x1CEC20BE that registers both (exception handling
// functions).
#include <windows.h>
#include <string.h>
#include <string>
#include <list>
#include "gzcom.h"
#include "cIGZString.h"
#include "GZCOMDirectorSupport.h"

#include "gzcom.h"
#include "cIGZString.h"
#include "cRZAutoRefCount.h"

class cIGZWin;

class __declspec(novtable) cIGZWinList : public cIGZUnknown
{
public:
	virtual bool Slot3(const cIGZString &name, uint32_t iid, void **outPtr) = 0;
};

class cRZWinList : public cIGZWinList
{
public:
	cRZWinList();   // 0x0094A437
	virtual ~cRZWinList();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Slot3(const cIGZString &name, uint32_t iid, void **outPtr);

protected:
	uint32_t refCount;               // +0x04
	std::list<cIGZWin *> windows;    // +0x08
};

// the wave file stream (name inferred)
class cWaveStream : public cIGZUnknown
{
public:
	cWaveStream();   // 0x0094A4D8
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void SetName(const char *name);
private:
	uint8_t data[0x1104 - 4];
};

class cCOMDirector1CEC20BE : public cRZCOMDllDirector
{
public:
	cCOMDirector1CEC20BE();
	virtual ~cCOMDirector1CEC20BE() {}
	virtual uint32_t GetDirectorID() const;
};

// (the director's two factories are defined elsewhere: CreateWinList in
// COMDirector1CEC20BE_A.cpp, whose EH handler and table are not next to this
// file's; CreateWaveStream still in the scaffold, its handler being folded
// with CreateWinList's in the original)
cIGZUnknown *CreateWinList();      // 0x0094A4A6
cIGZUnknown *CreateWaveStream();   // 0x0094AB94

#pragma code_seg(".text$0094ABC9")
cCOMDirector1CEC20BE::cCOMDirector1CEC20BE()
{
	AddCls(0x3CEC2B47, CreateWaveStream);
	AddCls(0x9CEC2B58, CreateWinList);
}

#pragma code_seg(".text$0094AC21")
uint32_t cCOMDirector1CEC20BE::GetDirectorID() const
{
	return 0x1CEC20BE;
}

#pragma code_seg(".text$0094AC43")
cRZCOMDllDirector *GetCOMDirector94AC43()
{
	static cCOMDirector1CEC20BE sDirector;
	return &sDirector;
}

#pragma code_seg()

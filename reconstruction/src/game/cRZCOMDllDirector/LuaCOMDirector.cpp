// The COM director of the game's Lua module (director ID 0xCA107F8B): it
// registers the Lua class factories (0xEA10C4A2 is cISCLua). Class names
// other than cISCLua's are not known.
#include "cRZCOMDllDirector.h"

// (Release is the same code as cRZString::IsEqual, "return RemoveRef();",
// which the original's linker folded; an alias keeps one copy here too)
#pragma comment(linker, "/alternatename:?Release@cRZCOMDllDirector@@UAEIXZ=?IsEqual@cRZString@@UBE_NABVcIGZString@@_N@Z")

class cSCLuaClass2BD13FB4 : public cIGZUnknown
{
public:
	cSCLuaClass2BD13FB4();   // 0x008B6480
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x58 - 4];
};

class cSCLuaClass2B2810F7 : public cIGZUnknown
{
public:
	cSCLuaClass2B2810F7();   // 0x008B8DD0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x1C - 4];
};

class cSCLua : public cIGZUnknown
{
public:
	cSCLua();   // 0x008809E0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x58 - 4];
};

class cSCLuaCOMDirector : public cRZCOMDllDirector
{
public:
	cSCLuaCOMDirector();
	virtual bool OnStart(cIGZCOM *com);
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$00880000")
static bool CreateLuaClass2BD13FB4(uint32_t iid, void **outPtr)
{
	cIGZUnknown *object = new cSCLuaClass2BD13FB4;
	object->AddRef();
	bool result = object->QueryInterface(iid, outPtr);
	object->Release();
	return result;
}

#pragma code_seg(".text$00880050")
static bool CreateLuaClass2B2810F7(uint32_t iid, void **outPtr)
{
	cIGZUnknown *object = new cSCLuaClass2B2810F7;
	object->AddRef();
	bool result = object->QueryInterface(iid, outPtr);
	object->Release();
	return result;
}

#pragma code_seg(".text$008800A0")
static bool CreateLua(uint32_t iid, void **outPtr)
{
	cIGZUnknown *object = new cSCLua;
	object->AddRef();
	bool result = object->QueryInterface(iid, outPtr);
	object->Release();
	return result;
}

#pragma code_seg(".text$008800F0")
cSCLuaCOMDirector::cSCLuaCOMDirector()
{
	AddCls(0x2BD13FB4, CreateLuaClass2BD13FB4);
	AddCls(0x2B2810F7, CreateLuaClass2B2810F7);
	AddCls(0x4B2811AA, CreateLua);
	AddCls(0xEA10C4A2, CreateLua);
}

#pragma code_seg(".text$00880180")
cRZCOMDllDirector *GetLuaCOMDirector()
{
	static cSCLuaCOMDirector sDirector;
	return &sDirector;
}

#pragma code_seg(".text$0087FFF0")
uint32_t cSCLuaCOMDirector::GetDirectorID() const
{
	return 0xCA107F8B;
}

#pragma code_seg()

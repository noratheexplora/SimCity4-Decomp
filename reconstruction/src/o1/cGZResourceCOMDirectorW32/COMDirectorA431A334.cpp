// flags: o1
// A framework COM director (director ID 0xA431A334; name not known) with four
// class factories.
#include "GZCOMDirectorSupport.h"

DECLARE_OPAQUE_CLASS_AT(cClass656DDC30, 0x1C, 0x10)   // constructor 0x0097806D
DECLARE_OPAQUE_CLASS(cClass22B9DA43, 0x44)   // constructor 0x0097DBBE
DECLARE_OPAQUE_CLASS(cClass286A98A8, 0x30)   // constructor 0x0089229E
DECLARE_OPAQUE_CLASS(cClassC8696797, 0x14)   // constructor 0x0097E214

class cCOMDirectorA431A334 : public cRZCOMDllDirector
{
public:
	cCOMDirectorA431A334();
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$00974F87")
static cIGZUnknown *CreateClass656DDC30()
{
	return new cClass656DDC30;
}

#pragma code_seg(".text$00974F71")
static cIGZUnknown *CreateClass22B9DA43()
{
	return new cClass22B9DA43;
}

#pragma code_seg(".text$00974FA8")
static cIGZUnknown *CreateClass286A98A8()
{
	return new cClass286A98A8;
}

#pragma code_seg(".text$00974FBE")
static cIGZUnknown *CreateClassC8696797()
{
	return new cClassC8696797;
}

#pragma code_seg(".text$00974FD4")
cCOMDirectorA431A334::cCOMDirectorA431A334()
{
	AddCls(0x656DDC30, CreateClass656DDC30);
	AddCls(0x22B9DA43, CreateClass22B9DA43);
	AddCls(0x286A98A8, CreateClass286A98A8);
	AddCls(0xC8696797, CreateClassC8696797);
}

#pragma code_seg(".text$00975031")
uint32_t cCOMDirectorA431A334::GetDirectorID() const
{
	return 0xA431A334;
}

#pragma code_seg(".text$00975037")
cRZCOMDllDirector *GetCOMDirectorA431A334()
{
	static cCOMDirectorA431A334 sDirector;
	return &sDirector;
}

#pragma code_seg()

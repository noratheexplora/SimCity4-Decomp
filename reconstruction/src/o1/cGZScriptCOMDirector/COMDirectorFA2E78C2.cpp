// flags: o1
// A framework COM director (director ID 0xFA2E78C2; name not known) with two
// class factories.
#include "GZCOMDirectorSupport.h"

DECLARE_OPAQUE_CLASS(cClassBA2E7953, 0x5C)   // constructor 0x00945404
DECLARE_OPAQUE_CLASS(cClassBA2E7954, 0x14)   // constructor 0x009453D4

class cCOMDirectorFA2E78C2 : public cRZCOMDllDirector
{
public:
	cCOMDirectorFA2E78C2();
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$00944462")
static cIGZUnknown *CreateClassBA2E7953()
{
	return new cClassBA2E7953;
}

#pragma code_seg(".text$00944478")
static cIGZUnknown *CreateClassBA2E7954()
{
	return new cClassBA2E7954;
}

#pragma code_seg(".text$0094448E")
cCOMDirectorFA2E78C2::cCOMDirectorFA2E78C2()
{
	AddCls(0xBA2E7953, CreateClassBA2E7953);
	AddCls(0xBA2E7954, CreateClassBA2E7954);
}

#pragma code_seg(".text$009444C9")
uint32_t cCOMDirectorFA2E78C2::GetDirectorID() const
{
	return 0xFA2E78C2;
}

#pragma code_seg(".text$009444CF")
cRZCOMDllDirector *GetCOMDirectorFA2E78C2()
{
	static cCOMDirectorFA2E78C2 sDirector;
	return &sDirector;
}

#pragma code_seg()

// flags: o1
// A framework COM director (director ID 0x43CAC0B9; name not known) with
// three class factories. It declares its (empty) destructor.
#include "GZCOMDirectorSupport.h"

DECLARE_OPAQUE_CLASS(cClassA2FFB5D3, 0x38)   // constructor 0x0090BC54
DECLARE_OPAQUE_CLASS(cClass2A316C02, 0x18)   // constructor 0x0090C9F6
DECLARE_OPAQUE_CLASS(cClassCA316C55, 0x18)   // constructor 0x0090CA7B

class cCOMDirector43CAC0B9 : public cRZCOMDllDirector
{
public:
	cCOMDirector43CAC0B9();
	virtual ~cCOMDirector43CAC0B9() {}
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$0090AD2C")
static cIGZUnknown *CreateClassA2FFB5D3()
{
	return new cClassA2FFB5D3;
}

#pragma code_seg(".text$0090AD42")
static cIGZUnknown *CreateClass2A316C02()
{
	return new cClass2A316C02;
}

#pragma code_seg(".text$0090AD58")
static cIGZUnknown *CreateClassCA316C55()
{
	return new cClassCA316C55;
}

#pragma code_seg(".text$0090AD97")
cCOMDirector43CAC0B9::cCOMDirector43CAC0B9()
{
	AddCls(0xA2FFB5D3, CreateClassA2FFB5D3);
	AddCls(0x2A316C02, CreateClass2A316C02);
	AddCls(0xCA316C55, CreateClassCA316C55);
}

#pragma code_seg(".text$0090AD26")
uint32_t cCOMDirector43CAC0B9::GetDirectorID() const
{
	return 0x43CAC0B9;
}

#pragma code_seg(".text$0090ADE3")
cRZCOMDllDirector *GetCOMDirector43CAC0B9()
{
	static cCOMDirector43CAC0B9 sDirector;
	return &sDirector;
}

#pragma code_seg()

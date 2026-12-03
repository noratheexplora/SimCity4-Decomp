// flags: o1
// A framework COM director (director ID 0xFD53FF17; name not known) with five
// class factories. Unlike most directors it declares its (empty) destructor.
#include "GZCOMDirectorSupport.h"

DECLARE_OPAQUE_CLASS_AT(cClass3C1CF59E, 0x4144, 0x4)   // constructor 0x009489AE
DECLARE_OPAQUE_CLASS(cClass5C1CF5A3, 0x4048)   // constructor 0x0094585F
DECLARE_OPAQUE_CLASS_AT(cClassBDDA72DD, 0x190, 0x4)   // constructor 0x00949902
DECLARE_OPAQUE_CLASS(cClass7DD9C9F2, 0x68)   // constructor 0x00945DCC
DECLARE_OPAQUE_CLASS(cClassBDD9D7A5, 0x5C)   // constructor 0x00945C6C

class cCOMDirectorFD53FF17 : public cRZCOMDllDirector
{
public:
	cCOMDirectorFD53FF17();
	virtual ~cCOMDirectorFD53FF17() {}
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$009456A4")
static cIGZUnknown *CreateClass3C1CF59E()
{
	return new cClass3C1CF59E;
}

#pragma code_seg(".text$00945675")
static cIGZUnknown *CreateClass5C1CF5A3()
{
	return new cClass5C1CF5A3;
}

#pragma code_seg(".text$009456C8")
static cIGZUnknown *CreateClassBDDA72DD()
{
	return new cClassBDDA72DD;
}

#pragma code_seg(".text$0094565F")
static cIGZUnknown *CreateClass7DD9C9F2()
{
	return new cClass7DD9C9F2;
}

#pragma code_seg(".text$0094568E")
static cIGZUnknown *CreateClassBDD9D7A5()
{
	return new cClassBDD9D7A5;
}

#pragma code_seg(".text$009456EC")
cCOMDirectorFD53FF17::cCOMDirectorFD53FF17()
{
	AddCls(0x3C1CF59E, CreateClass3C1CF59E);
	AddCls(0x5C1CF5A3, CreateClass5C1CF5A3);
	AddCls(0xBDDA72DD, CreateClassBDDA72DD);
	AddCls(0x7DD9C9F2, CreateClass7DD9C9F2);
	AddCls(0xBDD9D7A5, CreateClassBDD9D7A5);
}

#pragma code_seg(".text$00945630")
uint32_t cCOMDirectorFD53FF17::GetDirectorID() const
{
	return 0xFD53FF17;
}

#pragma code_seg(".text$0094575A")
cRZCOMDllDirector *GetCOMDirectorFD53FF17()
{
	static cCOMDirectorFD53FF17 sDirector;
	return &sDirector;
}

#pragma code_seg()

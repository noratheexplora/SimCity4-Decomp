// flags: o1
// A framework COM director (director ID 0x041740BA; name not known) with two
// class factories; the 0xA41740D1 director adds it as a child.
#include "GZCOMDirectorSupport.h"

DECLARE_OPAQUE_CLASS_AT(cClass84174448, 0x1DC, 0x4)   // constructor 0x009DAE9F
DECLARE_OPAQUE_CLASS_AT(cClass2AC4516B, 0x9C, 0x4)   // constructor 0x00996271

class cCOMDirector041740BA : public cRZCOMDllDirector
{
public:
	cCOMDirector041740BA();
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$009DA575")
static cIGZUnknown *CreateClass84174448()
{
	return new cClass84174448;
}

#pragma code_seg(".text$009DA599")
static cIGZUnknown *CreateClass2AC4516B()
{
	return new cClass2AC4516B;
}

#pragma code_seg(".text$009DA5BD")
cCOMDirector041740BA::cCOMDirector041740BA()
{
	AddCls(0x84174448, CreateClass84174448);
	AddCls(0x2AC4516B, CreateClass2AC4516B);
}

#pragma code_seg(".text$009DA5F8")
uint32_t cCOMDirector041740BA::GetDirectorID() const
{
	return 0x041740BA;
}

#pragma code_seg(".text$009DA5FE")
cRZCOMDllDirector *GetCOMDirector041740BA()
{
	static cCOMDirector041740BA sDirector;
	return &sDirector;
}

#pragma code_seg()

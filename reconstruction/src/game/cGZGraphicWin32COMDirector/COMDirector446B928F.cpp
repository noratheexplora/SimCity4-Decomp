// A game COM director (director ID 0x446B928F; name not known) with two class
// factories. Its constructor is defined in the class, so it is expanded into
// the getter; the 0x246B917A director adds it as a child.
#include "GZCOMDirectorSupport.h"

DECLARE_OPAQUE_CLASS(cClassA499932C_98B590, 0x180)   // constructor 0x0098B590
DECLARE_OPAQUE_CLASS(cClass445FABBB_98C7B0, 0xB4)    // constructor 0x0098C7B0

static cIGZUnknown *CreateClassA499932C();
static cIGZUnknown *CreateClass445FABBB();

class cCOMDirector446B928F : public cRZCOMDllDirector
{
public:
	cCOMDirector446B928F()
	{
		AddCls(0xA499932C, CreateClassA499932C);
		AddCls(0x445FABBB, CreateClass445FABBB);
	}
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$00989D50")
static cIGZUnknown *CreateClassA499932C()
{
	return new cClassA499932C_98B590;
}

#pragma code_seg(".text$00989D70")
static cIGZUnknown *CreateClass445FABBB()
{
	return new cClass445FABBB_98C7B0;
}

#pragma code_seg(".text$00989D90")
uint32_t cCOMDirector446B928F::GetDirectorID() const
{
	return 0x446B928F;
}

#pragma code_seg(".text$00989DC0")
cRZCOMDllDirector *GetCOMDirector446B928F()
{
	static cCOMDirector446B928F sDirector;
	return &sDirector;
}

#pragma code_seg()

// flags: o1
// A framework COM director (director ID 0x5AA40BD3; name not known) with
// three class factories; on start it registers one as a system service.
#include "GZCOMDirectorSupport.h"

DECLARE_OPAQUE_CLASS(cClass20673960, 0x70)    // constructor 0x00895268
DECLARE_OPAQUE_CLASS(cClass1AA404AC, 0x15C)   // constructor 0x00899AAB
DECLARE_OPAQUE_CLASS(cClass08CDA30B, 8)       // constructor 0x00897722

class cCOMDirector5AA40BD3 : public cRZCOMDllDirector
{
public:
	cCOMDirector5AA40BD3();
	virtual bool OnStart(cIGZCOM *com);
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$00895F36")
static cIGZUnknown *CreateClass20673960()
{
	return new cClass20673960;
}

#pragma code_seg(".text$00895F4C")
static cIGZUnknown *CreateClass1AA404AC()
{
	return new cClass1AA404AC;
}

#pragma code_seg(".text$00895F65")
static cIGZUnknown *CreateClass08CDA30B()
{
	return new cClass08CDA30B;
}

#pragma code_seg(".text$00895F7B")
cCOMDirector5AA40BD3::cCOMDirector5AA40BD3()
{
	AddCls(0x20673960, CreateClass20673960);
	AddCls(0x1AA404AC, CreateClass1AA404AC);
	AddCls(0x08CDA30B, CreateClass08CDA30B);
}

#pragma code_seg(".text$00895FC7")
uint32_t cCOMDirector5AA40BD3::GetDirectorID() const
{
	return 0x5AA40BD3;
}

#pragma code_seg(".text$00895FCD")
bool cCOMDirector5AA40BD3::OnStart(cIGZCOM *com)
{
	cIGZSystemService *service = NULL;
	GZCOM()->GetClassObject(0x20673960, GZIID_cIGZSystemService, (void **)&service);
	if (service)
	{
		RZGetFramework()->AddSystemService(service);
		service->Release();
	}
	return true;
}

#pragma code_seg(".text$00896012")
cRZCOMDllDirector *GetCOMDirector5AA40BD3()
{
	static cCOMDirector5AA40BD3 sDirector;
	return &sDirector;
}

#pragma code_seg()

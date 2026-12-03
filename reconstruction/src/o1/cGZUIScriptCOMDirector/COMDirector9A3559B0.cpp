// flags: o1
// A framework COM director (director ID 0x9A3559B0; name not known): four
// class factories; on start it registers one as a system service.
#include "GZCOMDirectorSupport.h"

DECLARE_OPAQUE_CLASS(cClassFA3562FB, 0x60)   // constructor 0x0094B400
DECLARE_OPAQUE_CLASS(cClass5A354595, 0x24)   // constructor 0x0094C0AF
DECLARE_OPAQUE_CLASS(cClassFA450242, 0x20)   // constructor 0x0095B8C4
DECLARE_OPAQUE_CLASS_AT(cClass478D1E6F, 0xDC, 0xD8)   // constructor 0x0095BAB3

class cCOMDirector9A3559B0 : public cRZCOMDllDirector
{
public:
	cCOMDirector9A3559B0();
	virtual ~cCOMDirector9A3559B0() {}
	virtual bool OnStart(cIGZCOM *com);
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$0094AF64")
static cIGZUnknown *CreateClassFA3562FB()
{
	return new cClassFA3562FB;
}

#pragma code_seg(".text$0094AF7A")
static cIGZUnknown *CreateClass5A354595()
{
	return new cClass5A354595;
}

#pragma code_seg(".text$0094AF90")
static cIGZUnknown *CreateClassFA450242()
{
	return new cClassFA450242;
}

#pragma code_seg(".text$0094AFA6")
static cIGZUnknown *CreateClass478D1E6F()
{
	return new cClass478D1E6F;
}

#pragma code_seg(".text$0094AFF6")
cCOMDirector9A3559B0::cCOMDirector9A3559B0()
{
	AddCls(0xFA3562FB, CreateClassFA3562FB);
	AddCls(0x5A354595, CreateClass5A354595);
	AddCls(0xFA450242, CreateClassFA450242);
	AddCls(0x478D1E6F, CreateClass478D1E6F);
}

#pragma code_seg(".text$0094AF19")
uint32_t cCOMDirector9A3559B0::GetDirectorID() const
{
	return 0x9A3559B0;
}

#pragma code_seg(".text$0094AF1F")
bool cCOMDirector9A3559B0::OnStart(cIGZCOM *com)
{
	cIGZSystemService *service = NULL;
	GZCOM()->GetClassObject(0xFA3562FB, GZIID_cIGZSystemService, (void **)&service);
	if (service)
	{
		RZGetFramework()->AddSystemService(service);
		service->Release();
	}
	return true;
}

#pragma code_seg(".text$0094B053")
cRZCOMDllDirector *GetCOMDirector9A3559B0()
{
	static cCOMDirector9A3559B0 sDirector;
	return &sDirector;
}

#pragma code_seg()

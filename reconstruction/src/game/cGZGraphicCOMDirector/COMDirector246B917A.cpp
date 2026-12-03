// A game COM director (director ID 0x246B917A; name not known): one class
// factory and the 0x446B928F director as a child; on start it registers that
// child's two classes as system services. The constructor is defined in the
// class, so it is expanded into the getter.
#include "GZCOMDirectorSupport.h"

cRZCOMDllDirector *GetCOMDirector446B928F();  // 0x00989DC0
cIGZUnknown *Create9895A0();                  // 0x009895A0 (a system service)

class cCOMDirector246B917A : public cRZCOMDllDirector
{
public:
	cCOMDirector246B917A()
	{
		AddDirector(GetCOMDirector446B928F());
		AddCls(0x63260361, Create9895A0);
	}
	virtual bool OnStart(cIGZCOM *com);
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$00989830")
uint32_t cCOMDirector246B917A::GetDirectorID() const
{
	return 0x246B917A;
}

#pragma code_seg(".text$00989840")
bool cCOMDirector246B917A::OnStart(cIGZCOM *com)
{
	cIGZSystemService *service = NULL;
	GZCOM()->GetClassObject(0xA499932C, GZIID_cIGZSystemService, (void **)&service);
	if (service)
	{
		RZGetFramework()->AddSystemService(service);
		service->Release();
		service = NULL;
	}
	GZCOM()->GetClassObject(0x445FABBB, GZIID_cIGZSystemService, (void **)&service);
	if (service)
	{
		RZGetFramework()->AddSystemService(service);
		service->Release();
	}
	return true;
}

#pragma code_seg(".text$009898E0")
cRZCOMDllDirector *GetCOMDirector246B917A()
{
	static cCOMDirector246B917A sDirector;
	return &sDirector;
}

#pragma code_seg()

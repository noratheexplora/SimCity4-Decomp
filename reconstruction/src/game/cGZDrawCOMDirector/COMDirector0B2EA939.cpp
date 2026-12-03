
// A game COM director (director ID 0x0B2EA939; name not known): five class
// factories with computed class IDs; on start it registers the 0xAB2EA3AA
// system service.
#include "GZCOMDirectorSupport.h"

uint32_t GetClassID82BE70();  // 0x0082BE70
cIGZUnknown *Create82CEF0();  // 0x0082CEF0
uint32_t GetClassID82B840();  // 0x0082B840
cIGZUnknown *Create82BDE0();  // 0x0082BDE0
uint32_t GetClassID82ABD0();  // 0x0082ABD0
cIGZUnknown *Create82B820();  // 0x0082B820
uint32_t GetClassID829910();  // 0x00829910
cIGZUnknown *Create82A2B0();  // 0x0082A2B0
uint32_t GetClassIDC470D325();  // 0x00825C80
cIGZUnknown *Create8298F0();  // 0x008298F0


class cCOMDirector0B2EA939 : public cRZCOMDllDirector
{
public:
	cCOMDirector0B2EA939();
	virtual bool OnStart(cIGZCOM *com);
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$00825B60")
cCOMDirector0B2EA939::cCOMDirector0B2EA939()
{
	AddCls(GetClassID82BE70(), Create82CEF0);
	AddCls(GetClassID82B840(), Create82BDE0);
	AddCls(GetClassID82ABD0(), Create82B820);
	AddCls(GetClassID829910(), Create82A2B0);
	AddCls(GetClassIDC470D325(), Create8298F0);
}

#pragma code_seg(".text$00825BE0")
uint32_t cCOMDirector0B2EA939::GetDirectorID() const
{
	return 0x0B2EA939;
}

#pragma code_seg(".text$00825BF0")
bool cCOMDirector0B2EA939::OnStart(cIGZCOM *com)
{
	cIGZSystemService *service = NULL;
	com->GetClassObject(0xAB2EA3AA, GZIID_cIGZSystemService, (void **)&service);
	RZGetFramework()->AddSystemService(service);
	if (service)
		service->Release();
	return true;
}


#pragma code_seg(".text$00825C40")
cRZCOMDllDirector *GetCOMDirector0B2EA939()
{
	static cCOMDirector0B2EA939 sDirector;
	return &sDirector;
}

#pragma code_seg()

// flags: o1
// A framework COM director (director ID 0x9B2D3D2F; name not known): ten
// class factories; on start it adds its hooks and registers two of the
// classes as system services.
#include "GZCOMDirectorSupport.h"

cIGZUnknown *CreateClass3D802D67();  // 0x00936480

DECLARE_OPAQUE_CLASS(cClass7B1BD993_939EA4, 0x120)   // constructor 0x00939EA4
DECLARE_OPAQUE_CLASS_AT(cClass3BC9E6E0_93A280, 0x48, 0x4)   // constructor 0x0093A280
DECLARE_OPAQUE_CLASS(cClass5B945038_940294, 0x8)   // constructor 0x00940294
DECLARE_OPAQUE_CLASS(cClassDC45DCB1_9358EC, 0x1C)   // constructor 0x009358EC
DECLARE_OPAQUE_CLASS(cClass2B2EB869_935B9A, 0x20)   // constructor 0x00935B9A
DECLARE_OPAQUE_CLASS_AT(cClassA3CD96CF_93E8F4, 0x104, 0xC)   // constructor 0x0093E8F4
DECLARE_OPAQUE_CLASS(cClass3B1EA5BE_93FE12, 0x38)   // constructor 0x0093FE12
DECLARE_OPAQUE_CLASS_AT(cClassABA06EF4_935E15, 0x30, 0x4)   // constructor 0x00935E15
DECLARE_OPAQUE_CLASS(cClass7B1ACFCD_9439CF, 0x18)   // constructor 0x009439CF

class cCOMDirector9B2D3D2F : public cRZCOMDllDirector
{
public:
	cCOMDirector9B2D3D2F();
	virtual bool OnStart(cIGZCOM *com);
	virtual bool PreAppInit();       // 0x00936090
	virtual bool PreAppShutdown();   // 0x00936135
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$0093584C")
static cIGZUnknown *CreateClass7B1BD993()
{
	return new cClass7B1BD993_939EA4;
}

#pragma code_seg(".text$00935865")
static cIGZUnknown *CreateClass3BC9E6E0()
{
	return new cClass3BC9E6E0_93A280;
}

#pragma code_seg(".text$009358C0")
static cIGZUnknown *CreateClass5B945038()
{
	return new cClass5B945038_940294;
}

#pragma code_seg(".text$00935DC5")
static cIGZUnknown *CreateClassDC45DCB1()
{
	return new cClassDC45DCB1_9358EC;
}

#pragma code_seg(".text$00935DDB")
static cIGZUnknown *CreateClass2B2EB869()
{
	return new cClass2B2EB869_935B9A;
}

#pragma code_seg(".text$00935886")
static cIGZUnknown *CreateClassA3CD96CF()
{
	return new cClassA3CD96CF_93E8F4;
}

#pragma code_seg(".text$009358AA")
static cIGZUnknown *CreateClass3B1EA5BE()
{
	return new cClass3B1EA5BE_93FE12;
}

#pragma code_seg(".text$00935EBD")
static cIGZUnknown *CreateClassABA06EF4()
{
	return new cClassABA06EF4_935E15;
}

#pragma code_seg(".text$009358D6")
static cIGZUnknown *CreateClass7B1ACFCD()
{
	return new cClass7B1ACFCD_9439CF;
}

#pragma code_seg(".text$00935F28")
cCOMDirector9B2D3D2F::cCOMDirector9B2D3D2F()
{
	AddCls(0x7B1BD993, CreateClass7B1BD993);
	AddCls(0x3BC9E6E0, CreateClass3BC9E6E0);
	AddCls(0x5B945038, CreateClass5B945038);
	AddCls(0xDC45DCB1, CreateClassDC45DCB1);
	AddCls(0x2B2EB869, CreateClass2B2EB869);
	AddCls(0xA3CD96CF, CreateClassA3CD96CF);
	AddCls(0x3B1EA5BE, CreateClass3B1EA5BE);
	AddCls(0x3D802D67, CreateClass3D802D67);
	AddCls(0xABA06EF4, CreateClassABA06EF4);
	AddCls(0x7B1ACFCD, CreateClass7B1ACFCD);
}

#pragma code_seg(".text$00935FEB")
uint32_t cCOMDirector9B2D3D2F::GetDirectorID() const
{
	return 0x9B2D3D2F;
}

#pragma code_seg(".text$00935FF1")
bool cCOMDirector9B2D3D2F::OnStart(cIGZCOM *com)
{
	RZGetFramework()->AddHook(this);
	cIGZSystemService *service = NULL;
	GZCOM()->GetClassObject(0x7B1BD993, GZIID_cIGZSystemService, (void **)&service);
	if (service)
	{
		RZGetFramework()->AddSystemService(service);
		service->Release();
		service = NULL;
	}
	GZCOM()->GetClassObject(0x3BC9E6E0, GZIID_cIGZSystemService, (void **)&service);
	if (service)
	{
		RZGetFramework()->AddSystemService(service);
		service->Release();
	}
	return true;
}

#pragma code_seg(".text$009361D5")
cRZCOMDllDirector *GetCOMDirector9B2D3D2F()
{
	static cCOMDirector9B2D3D2F sDirector;
	return &sDirector;
}

#pragma code_seg()

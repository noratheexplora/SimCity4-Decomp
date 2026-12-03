// flags: o1
// A framework COM director (director ID 0xA41740D1; name not known): a child
// director and thirty class factories (some defined with their classes);
// on start it registers two system services.
#include "GZCOMDirectorSupport.h"

cRZCOMDllDirector *GetCOMDirector9DA5FE();  // 0x009DA5FE
cIGZUnknown *CreateClass22C010CE();  // 0x009D9F40
cIGZUnknown *CreateClass4386D516();  // 0x0099B74D
cIGZUnknown *CreateClass22ECFC47();  // 0x009B1E0A
cIGZUnknown *CreateClass21325208();  // 0x009C38B4
cIGZUnknown *CreateClass61325A2E();  // 0x009C471E
cIGZUnknown *CreateClass4B42DA5D();  // 0x009D960B
cIGZUnknown *CreateClass21335C5A();  // 0x009C6ABE
cIGZUnknown *CreateClassA1336CC1();  // 0x009C7DFF
cIGZUnknown *CreateClass612CE0C4();  // 0x009C5973

DECLARE_OPAQUE_CLASS(cClassC2C2EB0F, 0x98)   // constructor 0x009988BF
DECLARE_OPAQUE_CLASS_AT(cClassAC0874D8, 0x108, 0x8)   // constructor 0x009CCF9C
DECLARE_OPAQUE_CLASS(cClassC2AFA76E, 0xF0)   // constructor 0x009CD842
DECLARE_OPAQUE_CLASS(cClass00000592, 0x114)   // constructor 0x009C19C8
DECLARE_OPAQUE_CLASS_ARG(cClass231A1C58, 0x290)   // constructor 0x009C01AF
DECLARE_OPAQUE_CLASS(cClass00000593, 0x118)   // constructor 0x009CDBA5
DECLARE_OPAQUE_CLASS_ARG(cClass00000598, 0x168)   // constructor 0x009CA883
DECLARE_OPAQUE_CLASS_ARG(cClass0000059B, 0x13C)   // constructor 0x009CF772
DECLARE_OPAQUE_CLASS_AT(cClass1AA52EA4, 0x364, 0x4)   // constructor 0x009A57C4
DECLARE_OPAQUE_CLASS_AT(cClass3AE8BAE1, 0x1C4, 0x4)   // constructor 0x009D2BF0
DECLARE_OPAQUE_CLASS_AT(cClass86CB8B28, 0x198, 0xD8)   // constructor 0x009D5990
DECLARE_OPAQUE_CLASS(cClass82FE68C4, 0xFC)   // constructor 0x009BC4BA
DECLARE_OPAQUE_CLASS_AT(cClass4303E5B6, 0x110, 0x4)   // constructor 0x009CBBFF
DECLARE_OPAQUE_CLASS(cClassE32F0B31, 0x138)   // constructor 0x009D6530
DECLARE_OPAQUE_CLASS(cClass078E8055, 0xFC)   // constructor 0x009D77CA
DECLARE_OPAQUE_CLASS_ARG(cClassDAA6B9BF, 0x2E8)   // constructor 0x009ABC95
DECLARE_OPAQUE_CLASS(cClassE2BA00EE, 0xD8)   // constructor 0x0099D938
DECLARE_OPAQUE_CLASS(cClass2AC4516D, 0x68)   // constructor 0x00994A68
DECLARE_OPAQUE_CLASS(cClass2AC45170, 0x2E8)   // constructor 0x00994E01
DECLARE_OPAQUE_CLASS(cClass2AC45173, 0x154)   // constructor 0x00994D12
DECLARE_OPAQUE_CLASS(cClass42E967BE, 0x1C)   // constructor 0x009D5FD2

class cCOMDirectorA41740D1 : public cRZCOMDllDirector
{
public:
	cCOMDirectorA41740D1();
	virtual bool OnStart(cIGZCOM *com);
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$00998961")
static cIGZUnknown *CreateClassC2C2EB0F()
{
	return new cClassC2C2EB0F;
}

#pragma code_seg(".text$0099897A")
static cIGZUnknown *CreateClassAC0874D8()
{
	return new cClassAC0874D8;
}

#pragma code_seg(".text$0099899E")
static cIGZUnknown *CreateClassC2AFA76E()
{
	return new cClassC2AFA76E;
}

#pragma code_seg(".text$009989B7")
static cIGZUnknown *CreateClass00000592()
{
	return new cClass00000592;
}

#pragma code_seg(".text$009989D0")
static cIGZUnknown *CreateClass231A1C58()
{
	return new cClass231A1C58(0x11FF);
}

#pragma code_seg(".text$009989EF")
static cIGZUnknown *CreateClass00000593()
{
	return new cClass00000593;
}

#pragma code_seg(".text$00998A08")
static cIGZUnknown *CreateClass00000598()
{
	return new cClass00000598(0x0);
}

#pragma code_seg(".text$00998A24")
static cIGZUnknown *CreateClass0000059B()
{
	return new cClass0000059B(0x1);
}

#pragma code_seg(".text$00998A40")
static cIGZUnknown *CreateClass1AA52EA4()
{
	return new cClass1AA52EA4;
}

#pragma code_seg(".text$00998A64")
static cIGZUnknown *CreateClass3AE8BAE1()
{
	return new cClass3AE8BAE1;
}

#pragma code_seg(".text$00998A88")
static cIGZUnknown *CreateClass86CB8B28()
{
	return new cClass86CB8B28;
}

#pragma code_seg(".text$00998AC5")
static cIGZUnknown *CreateClass82FE68C4()
{
	return new cClass82FE68C4;
}

#pragma code_seg(".text$0099893D")
static cIGZUnknown *CreateClass4303E5B6()
{
	return new cClass4303E5B6;
}

#pragma code_seg(".text$00998ADE")
static cIGZUnknown *CreateClassE32F0B31()
{
	return new cClassE32F0B31;
}

#pragma code_seg(".text$00998AF7")
static cIGZUnknown *CreateClass078E8055()
{
	return new cClass078E8055;
}

#pragma code_seg(".text$00998B10")
static cIGZUnknown *CreateClassDAA6B9BF()
{
	return new cClassDAA6B9BF(0x19BFF);
}

#pragma code_seg(".text$00998B2F")
static cIGZUnknown *CreateClassE2BA00EE()
{
	return new cClassE2BA00EE;
}

#pragma code_seg(".text$00998B48")
static cIGZUnknown *CreateClass2AC4516D()
{
	return new cClass2AC4516D;
}

#pragma code_seg(".text$00998B5E")
static cIGZUnknown *CreateClass2AC45170()
{
	return new cClass2AC45170;
}

#pragma code_seg(".text$00998B77")
static cIGZUnknown *CreateClass2AC45173()
{
	return new cClass2AC45173;
}

#pragma code_seg(".text$00998AAF")
static cIGZUnknown *CreateClass42E967BE()
{
	return new cClass42E967BE;
}

#pragma code_seg(".text$00998B90")
cCOMDirectorA41740D1::cCOMDirectorA41740D1()
{
	AddDirector(GetCOMDirector9DA5FE());
	AddCls(0xC2C2EB0F, CreateClassC2C2EB0F);
	AddCls(0xAC0874D8, CreateClassAC0874D8);
	AddCls(0x22C010CE, CreateClass22C010CE);
	AddCls(0x4386D516, CreateClass4386D516);
	AddCls(0xC2AFA76E, CreateClassC2AFA76E);
	AddCls(0x00000592, CreateClass00000592);
	AddCls(0x231A1C58, CreateClass231A1C58);
	AddCls(0x00000593, CreateClass00000593);
	AddCls(0x00000598, CreateClass00000598);
	AddCls(0x0000059B, CreateClass0000059B);
	AddCls(0x1AA52EA4, CreateClass1AA52EA4);
	AddCls(0x3AE8BAE1, CreateClass3AE8BAE1);
	AddCls(0x86CB8B28, CreateClass86CB8B28);
	AddCls(0x22ECFC47, CreateClass22ECFC47);
	AddCls(0x82FE68C4, CreateClass82FE68C4);
	AddCls(0x21325208, CreateClass21325208);
	AddCls(0x61325A2E, CreateClass61325A2E);
	AddCls(0x4B42DA5D, CreateClass4B42DA5D);
	AddCls(0x21335C5A, CreateClass21335C5A);
	AddCls(0xA1336CC1, CreateClassA1336CC1);
	AddCls(0x612CE0C4, CreateClass612CE0C4);
	AddCls(0x4303E5B6, CreateClass4303E5B6);
	AddCls(0xE32F0B31, CreateClassE32F0B31);
	AddCls(0x078E8055, CreateClass078E8055);
	AddCls(0xDAA6B9BF, CreateClassDAA6B9BF);
	AddCls(0xE2BA00EE, CreateClassE2BA00EE);
	AddCls(0x2AC4516D, CreateClass2AC4516D);
	AddCls(0x2AC45170, CreateClass2AC45170);
	AddCls(0x2AC45173, CreateClass2AC45173);
	AddCls(0x42E967BE, CreateClass42E967BE);
}

#pragma code_seg(".text$00998DB4")
uint32_t cCOMDirectorA41740D1::GetDirectorID() const
{
	return 0xA41740D1;
}

#pragma code_seg(".text$00998DBA")
bool cCOMDirectorA41740D1::OnStart(cIGZCOM *com)
{
	cIGZFramework *framework = RZGetFramework();
	framework->AddHook(this);
	cIGZSystemService *service = NULL;
	com->GetClassObject(0x84174448, GZIID_cIGZSystemService, (void **)&service);
	if (service)
	{
		framework->AddSystemService(service);
		service->Release();
		service = NULL;
	}
	com->GetClassObject(0xC2C2EB0F, GZIID_cIGZSystemService, (void **)&service);
	if (service)
	{
		framework->AddSystemService(service);
		service->Release();
	}
	return true;
}

#pragma code_seg(".text$00998E48")
cRZCOMDllDirector *GetCOMDirectorA41740D1()
{
	static cCOMDirectorA41740D1 sDirector;
	return &sDirector;
}

#pragma code_seg()

// flags: o1
// A framework COM director (director ID 0xE9D3A40B; name not known): eight
// class factories; on start it registers two system services and hands a
// third object to the 0x23CECBA0 service, which it also notifies on shutdown.
#include "GZCOMDirectorSupport.h"

// a smart pointer to the system service 0x23CECBA0 (out of line in the
// original)
class cIObjectCC3014EE : public cIGZUnknown
{
public:
	virtual void Unknown03(uint32_t id) = 0;
};

class cIService23CECBA0 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual bool Unknown15(cIGZUnknown *object) = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual void Unused28() = 0;
	virtual void Unused29() = 0;
	virtual void Unused30() = 0;
	virtual void Unused31() = 0;
	virtual void Unused32() = 0;
	virtual void Unused33() = 0;
	virtual void Unused34() = 0;
	virtual void Unused35() = 0;
	virtual void Unused36() = 0;
	virtual void Unused37() = 0;
	virtual void Unused38() = 0;
	virtual void Unused39() = 0;
	virtual void Unused40() = 0;
	virtual void Unused41() = 0;
	virtual cIObjectCC3014EE *Unknown42() = 0;
};

class cService23CECBA0Ptr
{
public:
	cService23CECBA0Ptr();    // 0x004302E0
	~cService23CECBA0Ptr();   // 0x00430310
	cIService23CECBA0 *operator->() const { return p; }
	cIService23CECBA0 *p;
};

class cIService913C9E : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual void Unused28() = 0;
	virtual void Unused29() = 0;
	virtual void Unused30() = 0;
	virtual void Unused31() = 0;
	virtual void Unused32() = 0;
	virtual void Unused33() = 0;
	virtual void Unknown34() = 0;
};

cIService913C9E *GetService913C9E();  // 0x00913C9E (the cached 0x23CECBA0 service)

DECLARE_OPAQUE_CLASS(cClassE41CE9FD, 0x128)   // constructor 0x00968773
DECLARE_OPAQUE_CLASS(cClass7AF85B98, 0xA8)   // constructor 0x00969AF1
DECLARE_OPAQUE_CLASS(cClassDC1F73D6, 0x10)   // constructor 0x00969E08
DECLARE_OPAQUE_CLASS(cClass1D07EB4B, 0xF84)   // constructor 0x0096B1F5
DECLARE_OPAQUE_CLASS(cClassBB7051F5, 0x64)   // constructor 0x0096B919
DECLARE_OPAQUE_CLASS(cClass9D4C6B95, 0x18)   // constructor 0x0096A382
DECLARE_OPAQUE_CLASS(cClass7DC495CC, 0x10)   // constructor 0x0096AC16
DECLARE_OPAQUE_CLASS(cClassBDF613B4, 0x14)   // constructor 0x0096A6A9

class cCOMDirectorE9D3A40B : public cRZCOMDllDirector
{
public:
	cCOMDirectorE9D3A40B();
	virtual bool OnStart(cIGZCOM *com);
	virtual bool PostAppInit();
	virtual bool PreAppShutdown();
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$009663DF")
static cIGZUnknown *CreateClassE41CE9FD()
{
	return new cClassE41CE9FD;
}

#pragma code_seg(".text$009663F8")
static cIGZUnknown *CreateClass7AF85B98()
{
	return new cClass7AF85B98;
}

#pragma code_seg(".text$00966411")
static cIGZUnknown *CreateClassDC1F73D6()
{
	return new cClassDC1F73D6;
}

#pragma code_seg(".text$0096647F")
static cIGZUnknown *CreateClass1D07EB4B()
{
	return new cClass1D07EB4B;
}

#pragma code_seg(".text$00966469")
static cIGZUnknown *CreateClassBB7051F5()
{
	return new cClassBB7051F5;
}

#pragma code_seg(".text$00966427")
static cIGZUnknown *CreateClass9D4C6B95()
{
	return new cClass9D4C6B95;
}

#pragma code_seg(".text$00966453")
static cIGZUnknown *CreateClass7DC495CC()
{
	return new cClass7DC495CC;
}

#pragma code_seg(".text$0096643D")
static cIGZUnknown *CreateClassBDF613B4()
{
	return new cClassBDF613B4;
}

#pragma code_seg(".text$00966498")
cCOMDirectorE9D3A40B::cCOMDirectorE9D3A40B()
{
	AddCls(0xE41CE9FD, CreateClassE41CE9FD);
	AddCls(0x7AF85B98, CreateClass7AF85B98);
	AddCls(0xDC1F73D6, CreateClassDC1F73D6);
	AddCls(0x1D07EB4B, CreateClass1D07EB4B);
	AddCls(0xBB7051F5, CreateClassBB7051F5);
	AddCls(0x9D4C6B95, CreateClass9D4C6B95);
	AddCls(0x7DC495CC, CreateClass7DC495CC);
	AddCls(0xBDF613B4, CreateClassBDF613B4);
}

#pragma code_seg(".text$00966539")
uint32_t cCOMDirectorE9D3A40B::GetDirectorID() const
{
	return 0xE9D3A40B;
}

#pragma code_seg(".text$0096653F")
bool cCOMDirectorE9D3A40B::PreAppShutdown()
{
	if (GetService913C9E())
		GetService913C9E()->Unknown34();
	return true;
}

#pragma code_seg(".text$0096655A")
bool cCOMDirectorE9D3A40B::OnStart(cIGZCOM *com)
{
	RZGetFramework()->AddHook(this);
	cRZAutoRefCount<cIGZSystemService> service;
	GZCOM()->GetClassObject(0xE41CE9FD, GZIID_cIGZSystemService, service.AsPPVoid());
	if (service)
		RZGetFramework()->AddSystemService(service);
	GZCOM()->GetClassObject(0x7AF85B98, GZIID_cIGZSystemService, service.AsPPVoid());
	if (service)
		RZGetFramework()->AddSystemService(service);
	cRZAutoRefCount<cIGZUnknown> object;
	GZCOM()->GetClassObject(0x7DC495CC, 0xBB523BB2, object.AsPPVoid());
	if (object)
	{
		cService23CECBA0Ptr target;
		target->Unknown15(object);
	}
	return true;
}

#pragma code_seg(".text$00966678")
bool cCOMDirectorE9D3A40B::PostAppInit()
{
	bool result;
	cService23CECBA0Ptr service;
	if (!service.p)
		result = false;
	else
	{
		cIObjectCC3014EE *object = service->Unknown42();
		if (object)
			object->AddRef();
		object->Unknown03(0xCC3014EE);
		object->Release();
		result = true;
	}
	return result;
}

#pragma code_seg(".text$009666C9")
cRZCOMDllDirector *GetCOMDirectorE9D3A40B()
{
	static cCOMDirectorE9D3A40B sDirector;
	return &sDirector;
}

#pragma code_seg()

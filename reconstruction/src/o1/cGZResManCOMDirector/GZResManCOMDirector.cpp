// flags: o1
// The resource manager's COM director (director ID 0xC3CAEC3B; name from
// Scion, which supplies GetDirectorID and the cRZFastCompression3 factory): sixteen
// class factories; on start it registers one class as a system service.
#include "GZCOMDirectorSupport.h"

class cIGZPersistDBSerialRecord;

class cGZDBSerialRecordAsIGZFile : public cIGZUnknown
{
public:
	cGZDBSerialRecordAsIGZFile(cIGZPersistDBSerialRecord *record);  // 0x0096EC7C
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x10 - 4];
};

// a base class whose two subclasses differ only in slots 9-11
class cBase97564D : public cIGZUnknown
{
public:
	cBase97564D();   // 0x0097564D
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
	virtual void Unknown06();
	virtual void Unknown07();
	virtual void Unknown08();
	virtual void Unknown09() = 0;
	virtual void Unknown10() = 0;
	virtual void Unknown11() = 0;
protected:
	uint8_t data[0x10 - 4];
};

class cClass00436EB4 : public cBase97564D
{
public:
	virtual void Unknown09();   // 0x0098419A
	virtual void Unknown10();   // 0x009840A7
	virtual void Unknown11();   // 0x009840F5
};

class cClass42E411C2 : public cBase97564D
{
public:
	virtual void Unknown09();   // 0x0098446E
	virtual void Unknown10();   // 0x00984249
	virtual void Unknown11();   // 0x00984262
};

uint32_t GetClassID984F9A();   // 0x00984F9A
cIGZUnknown *CreateClass9851C7();  // 0x009851C7


DECLARE_OPAQUE_CLASS(cClass090F8619_97EB25, 0x68)   // constructor 0x0097EB25
DECLARE_OPAQUE_CLASS_AT(cClass086D4A89_97212D, 0x1C8, 0x4)   // constructor 0x0097212D
DECLARE_OPAQUE_CLASS(cClassA079CE1B_97B40C, 0xB0)   // constructor 0x0097B40C
DECLARE_OPAQUE_CLASS(cClass656B8F2D_974E7A, 0x40)   // constructor 0x00974E7A
DECLARE_OPAQUE_CLASS(cClass656B8F27_9744B2, 0x9C)   // constructor 0x009744B2
DECLARE_OPAQUE_CLASS(cClass02AE197F_97F0A6, 0x10)   // constructor 0x0097F0A6
DECLARE_OPAQUE_CLASS(cClassBB194C78_98158E, 0x40)   // constructor 0x0098158E
DECLARE_OPAQUE_CLASS(cClass5B101E6B_983D5B, 0x30)   // constructor 0x00983D5B
DECLARE_OPAQUE_CLASS(cClassBB100367_9832DF, 0x30)   // constructor 0x009832DF
DECLARE_OPAQUE_CLASS(cClass3B0AB2B4_983314, 0x30)   // constructor 0x00983314
DECLARE_OPAQUE_CLASS(cClass0A63DF8C_983E3B, 0x10)   // constructor 0x00983E3B

class cGZResManCOMDirector : public cRZCOMDllDirector
{
public:
	cGZResManCOMDirector();
	virtual bool OnStart(cIGZCOM *com);
	static cIGZUnknown *CreatecRZFastCompression3();  // 0x0097516B (Scion)
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$0097507B")
static cIGZUnknown *CreateClass090F8619()
{
	return new cClass090F8619_97EB25;
}

#pragma code_seg(".text$00975091")
static cIGZUnknown *CreateClass086D4A89()
{
	return new cClass086D4A89_97212D;
}

#pragma code_seg(".text$009750B5")
static cIGZUnknown *CreateClassA079CE1B()
{
	return new cClassA079CE1B_97B40C;
}

#pragma code_seg(".text$009750CE")
static cIGZUnknown *CreateClass656B8F2D()
{
	return new cClass656B8F2D_974E7A;
}

#pragma code_seg(".text$009750E4")
static cIGZUnknown *CreateClass656B8F27()
{
	return new cClass656B8F27_9744B2;
}

#pragma code_seg(".text$009750FD")
static cIGZUnknown *CreateClass02AE197F()
{
	return new cClass02AE197F_97F0A6;
}

#pragma code_seg(".text$00975113")
static cIGZUnknown *CreateClassBB194C78()
{
	return new cClassBB194C78_98158E;
}

#pragma code_seg(".text$00975129")
static cIGZUnknown *CreateClass5B101E6B()
{
	return new cClass5B101E6B_983D5B;
}

#pragma code_seg(".text$0097513F")
static cIGZUnknown *CreateClassBB100367()
{
	return new cClassBB100367_9832DF;
}

#pragma code_seg(".text$00975155")
static cIGZUnknown *CreateClass3B0AB2B4()
{
	return new cClass3B0AB2B4_983314;
}

#pragma code_seg(".text$00975181")
static cIGZUnknown *CreateClass0A63DF8C()
{
	return new cClass0A63DF8C_983E3B;
}

#pragma code_seg(".text$00975062")
static cIGZUnknown *CreateClass0A32C0DA()
{
	return new cGZDBSerialRecordAsIGZFile(NULL);
}

#pragma code_seg(".text$00975197")
static cIGZUnknown *CreateClass00436EB4()
{
	return new cClass00436EB4;
}

#pragma code_seg(".text$009751BB")
static cIGZUnknown *CreateClass42E411C2()
{
	return new cClass42E411C2;
}

#pragma code_seg(".text$009751DF")
cGZResManCOMDirector::cGZResManCOMDirector()
{
	AddCls(0x0A32C0DA, CreateClass0A32C0DA);
	AddCls(0x090F8619, CreateClass090F8619);
	AddCls(0x086D4A89, CreateClass086D4A89);
	AddCls(0xA079CE1B, CreateClassA079CE1B);
	AddCls(0x656B8F2D, CreateClass656B8F2D);
	AddCls(0x00436EB4, CreateClass00436EB4);
	AddCls(0x656B8F27, CreateClass656B8F27);
	AddCls(0x02AE197F, CreateClass02AE197F);
	AddCls(0x42E411C2, CreateClass42E411C2);
	AddCls(0xBB194C78, CreateClassBB194C78);
	AddCls(0x5B101E6B, CreateClass5B101E6B);
	AddCls(0xBB100367, CreateClassBB100367);
	AddCls(0x3B0AB2B4, CreateClass3B0AB2B4);
	AddCls(0x035990A3, CreatecRZFastCompression3);
	AddCls(0x0A63DF8C, CreateClass0A63DF8C);
	AddCls(GetClassID984F9A(), CreateClass9851C7);
}

#pragma code_seg(".text$0097530F")
bool cGZResManCOMDirector::OnStart(cIGZCOM *com)
{
	cRZAutoRefCount<cIGZSystemService> service;
	com->GetClassObject(0x656B8F27, GZIID_cIGZSystemService, service.AsPPVoid());
	if (service)
	{
		RZGetFramework()->AddSystemService(service);
		RZGetFramework()->Unknown11(service);
	}
	return true;
}

#pragma code_seg(".text$00975363")
cRZCOMDllDirector *GetGZResManCOMDirector()
{
	static cGZResManCOMDirector sDirector;
	return &sDirector;
}

#pragma code_seg()

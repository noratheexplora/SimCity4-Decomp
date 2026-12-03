// flags: o1
// A framework COM director (director ID 0xE9D3A016; name inferred) whose
// factories create framework services; on start it registers two of them
// as system services. The created classes are not identified yet, so they
// are declared here only by size and by where their cIGZUnknown base sits.
#include "cRZCOMDllDirector.h"
#include "cRZAutoRefCount.h"

class cIGZSystemService;

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};

class cIGZFramework : public cIGZUnknown
{
public:
	virtual bool AddSystemService(cIGZSystemService *service) = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual bool AddHook(cIGZFrameworkHooks *hooks) = 0;
};

class cIGZSystemService : public cIGZUnknown
{
};

cIGZFramework *RZGetFramework();  // 0x008793EC

template <int N> class cBasePadding
{
public:
	virtual void Unused00();
private:
	uint8_t data[N - 4];
};

template <> class cBasePadding<4>
{
public:
	virtual void Unused00();
};

// an object of the given size whose cIGZUnknown base is at the given offset
#define DECLARE_SERVICE_CLASS(name, size, offset) \
	class name : public cBasePadding<offset>, public cIGZUnknown \
	{ \
	public: \
		name(); \
		virtual bool QueryInterface(uint32_t iid, void **outPtr); \
		virtual uint32_t AddRef(); \
		virtual uint32_t Release(); \
	private: \
		uint8_t data[size - offset - 4]; \
	};

DECLARE_SERVICE_CLASS(cServiceFDED7F34, 0x100, 0xD8)   // constructor 0x00878D9F
DECLARE_SERVICE_CLASS(cServiceE9D28415, 0xA0, 8)       // constructor 0x0087517F
DECLARE_SERVICE_CLASS(cService89D3D983, 0x54, 4)       // constructor 0x00875F76

class cServiceFDED7F31 : public cIGZUnknown   // constructor 0x00877672
{
public:
	cServiceFDED7F31();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0xD8 - 4];
};

class cService1C5F21FE : public cIGZUnknown   // constructor 0x00878E1F
{
public:
	cService1C5F21FE();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x14 - 4];
};

class cGZServicesCOMDirector : public cRZCOMDllDirector
{
public:
	cGZServicesCOMDirector();
	virtual bool OnStart(cIGZCOM *com);
	virtual uint32_t GetDirectorID() const;
	virtual bool PreAppShutdown();   // 0x0096653F (shared with another director)
};

#pragma code_seg(".text$008747B0")
static cIGZUnknown *CreateServiceE9D28415()
{
	return new cServiceE9D28415;
}

#pragma code_seg(".text$008747D4")
static cIGZUnknown *CreateService89D3D983()
{
	return new cService89D3D983;
}

#pragma code_seg(".text$008747F5")
static cIGZUnknown *CreateServiceFDED7F31()
{
	return new cServiceFDED7F31;
}

#pragma code_seg(".text$0087480E")
static cIGZUnknown *CreateServiceFDED7F34()
{
	return new cServiceFDED7F34;
}

#pragma code_seg(".text$00874835")
static cIGZUnknown *CreateService1C5F21FE()
{
	return new cService1C5F21FE;
}

#pragma code_seg(".text$0087484B")
cGZServicesCOMDirector::cGZServicesCOMDirector()
{
	AddCls(0xFDED7F31, CreateServiceFDED7F31);
	AddCls(0xFDED7F34, CreateServiceFDED7F34);
	AddCls(0xE9D28415, CreateServiceE9D28415);
	AddCls(0x89D3D983, CreateService89D3D983);
	AddCls(0x1C5F21FE, CreateService1C5F21FE);
}

#pragma code_seg(".text$008748B9")
uint32_t cGZServicesCOMDirector::GetDirectorID() const
{
	return 0xE9D3A016;
}

#pragma code_seg(".text$008748BF")
bool cGZServicesCOMDirector::OnStart(cIGZCOM *com)
{
	RZGetFramework()->AddHook(this);
	cRZAutoRefCount<cIGZSystemService> service;
	GZCOM()->GetClassObject(0xE9D28415, 0x287FB697, service.AsPPVoid());  // GZIID_cIGZSystemService
	if (service)
		RZGetFramework()->AddSystemService(service);
	GZCOM()->GetClassObject(0x89D3D983, 0x287FB697, service.AsPPVoid());
	if (service)
		RZGetFramework()->AddSystemService(service);
	return true;
}

#pragma code_seg(".text$0087497E")
cRZCOMDllDirector *GetGZServicesCOMDirector()
{
	static cGZServicesCOMDirector sDirector;
	return &sDirector;
}

#pragma code_seg()

// flags: o1
// cRZSystemService: the framework's base cIGZSystemService implementation
// (vtables 0x00ACF1CC and, for its cRZUnknown base, 0x00ACF1B4). Layout and
// method set follow Scion; methods Scion's sources reproduce exactly are
// linked from Scion, and the trivial ones were folded by the linker with
// identical code elsewhere, so both are only declared here.
#include "cRZUnknown.h"

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID() = 0;
	virtual void SetServiceID(uint32_t id) = 0;
	virtual int32_t GetServicePriority() = 0;
	virtual bool IsServiceRunning() = 0;
	virtual void SetServiceRunning(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick(int32_t totalTickFrames) = 0;
	virtual bool OnIdle(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority() = 0;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknown
{
public:
	virtual ~cRZSystemService();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID();
	virtual void SetServiceID(uint32_t id);
	virtual int32_t GetServicePriority();
	virtual bool IsServiceRunning();
	virtual void SetServiceRunning(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick(int32_t totalTickFrames);
	virtual bool OnIdle(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority();

protected:
	uint32_t serviceId;        // +0x0C
	int32_t servicePriority;   // +0x10
	int32_t tickPriority;      // +0x14
	bool running;              // +0x18
};

#pragma code_seg(".text$0091DD53")
cRZSystemService::~cRZSystemService()
{
}

// (the linker kept this body at another class's identical copy; it is
// defined here because the AddRef adjustor thunk jumps to it as well as
// the vtable pointing at it)
#pragma code_seg(".text$009297A0")
uint32_t cRZSystemService::AddRef()
{
	return cRZUnknown::AddRef();
}

#pragma code_seg(".text$0091DD89")
uint32_t cRZSystemService::Release()
{
	return cRZUnknown::Release();
}

#pragma code_seg(".text$0091DD91")
void cRZSystemService::SetServiceRunning(bool running)
{
	this->running = running;
}

#pragma code_seg()

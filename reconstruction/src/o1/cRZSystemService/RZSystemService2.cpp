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
	cRZSystemService(uint32_t id, int32_t priority);
	cRZSystemService(uint32_t id, int32_t priority, int32_t tickPriority);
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

#pragma code_seg(".text$0091DDCF")
cRZSystemService::cRZSystemService(uint32_t id, int32_t priority, int32_t tickPriority)
	: serviceId(id), servicePriority(priority), tickPriority(tickPriority), running(false)
{
}

#pragma code_seg(".text$0091DE0F")
cRZSystemService::cRZSystemService(uint32_t id, int32_t priority)
	: serviceId(id), servicePriority(priority), tickPriority(priority), running(false)
{
}

#pragma code_seg()

// flags: o1
// The scheduler service (inferred name cRZSchedulerService; service id
// 0xA76C78E7, interface 0x276C784B): a system service that owns one
// cRZScheduler (dec/w7_scheduler.cpp). Layout: +0 service interface (vtable
// 0x00AD1DA0), +4 cRZSystemService (vtable 0x00AD1D6C), +8 its cRZUnknown
// (vtable 0x00AD1D54), scheduler at +0x20.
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

typedef void (__cdecl *TimerFunc)(void *arg);

class cIGZScheduler
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual uint32_t Schedule(TimerFunc func, void *arg, uint32_t interval, bool oneShot, bool fixedRate) = 0;
	virtual bool Cancel(uint32_t id) = 0;
	virtual uint32_t Pause() = 0;
	virtual uint32_t Resume() = 0;
	virtual uint32_t GetThreadId() = 0;
};

class cIGZRunnable
{
public:
	virtual uint32_t Run(void *param) = 0;
};

// (see dec/w7_scheduler.cpp for the real class)
class cRZScheduler : public cIGZScheduler, public cIGZRunnable
{
public:
	cRZScheduler();
	virtual ~cRZScheduler();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t Schedule(TimerFunc func, void *arg, uint32_t interval, bool oneShot, bool fixedRate);
	virtual bool Cancel(uint32_t id);
	virtual uint32_t Pause();
	virtual uint32_t Resume();
	virtual uint32_t GetThreadId();
	virtual uint32_t Run(void *param);

	bool IsRefCounted();                // 0x009334E3
	void SetRefCounted(bool enable);    // 0x009334E7
private:
	char data[0x50 - 8];
};

class cIGZSchedulerService : public cIGZUnknown
{
public:
	virtual cIGZScheduler *GetScheduler() = 0;
};

class cRZSchedulerService : public cIGZSchedulerService, public cRZSystemService
{
public:
	cRZSchedulerService();
	virtual ~cRZSchedulerService();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cIGZScheduler *GetScheduler();

private:
	cRZScheduler *scheduler;   // +0x20
};

#pragma code_seg(".text$009304A6")
cRZSchedulerService::cRZSchedulerService()
	: cRZSystemService(0xA76C78E7, 0x2DC6BF), scheduler(0)
{
	scheduler = new cRZScheduler;
	scheduler->SetRefCounted(true);
	scheduler->AddRef();
}

#pragma code_seg(".text$009303EE")
cRZSchedulerService::~cRZSchedulerService()
{
	if (scheduler->IsRefCounted())
		scheduler->Release();
	else if (scheduler)
		delete scheduler;
	scheduler = 0;
}

#pragma code_seg(".text$00930436")
bool cRZSchedulerService::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:
	case 0x276C784B:
		*outPtr = (cIGZSchedulerService *)this;
		AddRef();
		return true;
	case 0x287FB697:
		*outPtr = (cRZSystemService *)this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009D8564")
cIGZScheduler *cRZSchedulerService::GetScheduler()
{
	return scheduler;
}
#pragma code_seg()

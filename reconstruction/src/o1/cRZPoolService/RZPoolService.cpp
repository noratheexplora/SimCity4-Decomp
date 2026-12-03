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

// The locked memory pool object embedded at +0x20 (game code at 0x005E55xx; inferred name).
class cRZLockedPool
{
public:
	cRZLockedPool();                                 // 0x005E5E30
	~cRZLockedPool();                                // 0x005E5A10
	void *Alloc(uint32_t size);                      // 0x005E55B0
	void Free(void *p);                              // 0x005051C0
	void *Realloc(void *p, uint32_t size);           // 0x0090CF2B
private:
	char data[8];
};

// The pool service (inferred name; service id 0x3AE4BEA3, interface 0x3AE4BEAB): a
// system service that exposes one locked pool. Layout like cRZSchedulerService.
class cIGZPoolService : public cIGZUnknown
{
public:
	virtual void *Alloc(uint32_t size) = 0;
	virtual void Free(void *p) = 0;
	virtual void *Realloc(void *p, uint32_t size) = 0;
};

class cRZPoolService : public cIGZPoolService, public cRZSystemService
{
public:
	cRZPoolService();
	virtual ~cRZPoolService();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void *Alloc(uint32_t size);
	virtual void Free(void *p);
	virtual void *Realloc(void *p, uint32_t size);

private:
	cRZLockedPool pool;   // +0x20
};

#pragma code_seg(".text$00930630")
cRZPoolService::cRZPoolService()
	: cRZSystemService(0x3AE4BEA3, 0x895440)
{
}

#pragma code_seg(".text$0093059D")
cRZPoolService::~cRZPoolService()
{
}

#pragma code_seg(".text$0093054D")
bool cRZPoolService::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid != 0x3AE4BEAB)
		return cRZSystemService::QueryInterface(iid, outPtr);
	*outPtr = (cIGZPoolService *)this;
	AddRef();
	return true;
}

#pragma code_seg(".text$009305FC")
void *cRZPoolService::Alloc(uint32_t size)
{
	return pool.Alloc(size);
}

#pragma code_seg(".text$00930604")
void cRZPoolService::Free(void *p)
{
	pool.Free(p);
}

#pragma code_seg(".text$0093060C")
void *cRZPoolService::Realloc(void *p, uint32_t size)
{
	return pool.Realloc(p, size);
}
#pragma code_seg()

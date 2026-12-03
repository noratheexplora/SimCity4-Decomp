// cGZAlphaBlt (name from the Mac build): deleting destructor and the factory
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


#define SLOT(n) virtual void S##n() = 0;
class cIGZAlphaBlt
{
public:
	virtual void S00() = 0; virtual void S01() = 0; virtual void S02() = 0; virtual void S03() = 0;
	virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0; virtual void S07() = 0;
	virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0; virtual void S11() = 0;
	virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0; virtual void S15() = 0;
	virtual void S16() = 0; virtual void S17() = 0; virtual void S18() = 0; virtual void S19() = 0;
	virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0; virtual void S23() = 0;
	virtual void S24() = 0; virtual void S25() = 0; virtual void S26() = 0; virtual void S27() = 0;
	virtual void S28() = 0; virtual void S29() = 0; virtual void S30() = 0; virtual void S31() = 0;
};

class cGZAlphaBlt : public cRZSystemService, public cIGZAlphaBlt
{
public:
	cGZAlphaBlt() : cRZSystemService(0x44136FDC, 0xFFF0BDC0) {}
	virtual ~cGZAlphaBlt() {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void S00();
	virtual void S01();
	virtual void S02();
	virtual void S03();
	virtual void S04();
	virtual void S05();
	virtual void S06();
	virtual void S07();
	virtual void S08();
	virtual void S09();
	virtual void S10();
	virtual void S11();
	virtual void S12();
	virtual void S13();
	virtual void S14();
	virtual void S15();
	virtual void S16();
	virtual void S17();
	virtual void S18();
	virtual void S19();
	virtual void S20();
	virtual void S21();
	virtual void S22();
	virtual void S23();
	virtual void S24();
	virtual void S25();
	virtual void S26();
	virtual void S27();
	virtual void S28();
	virtual void S29();
	virtual void S30();
	virtual void S31();
};

#pragma code_seg(".text$00985D00")
bool cGZAlphaBlt::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 0xE3260321:
		*outPtr = static_cast<cIGZAlphaBlt *>(this);
		AddRef();
		return true;
	}
	return cRZSystemService::QueryInterface(iid, outPtr);
}
#pragma code_seg(".text$00988C30")
#pragma code_seg(".text$009895A0")
cIGZSystemService *CreateAlphaBlt()
{
	return new cGZAlphaBlt;
}
#pragma code_seg()

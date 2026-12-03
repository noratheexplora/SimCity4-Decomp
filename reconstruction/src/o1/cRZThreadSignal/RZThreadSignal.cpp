// flags: o1
// cRZThreadSignal (vtable 0x00AD1F48): a Win32 event. Layout as in Scion,
// but the methods return 32-bit values and the manual-reset flag is a dword.
// (GetEventHandle, slot 7, is the identical code at 0x00920A7B that the
// linker shares with the mutex class; it is not defined here.)
#include <windows.h>
#include "gzcom.h"
#include "cRZString.h"

class cIGZCriticalSection
{
public:
	virtual uint32_t Release() = 0;
	virtual uint32_t Lock() = 0;
	virtual uint32_t Unlock() = 0;
	virtual uint32_t TryLock() = 0;
	virtual uint32_t IsValid() = 0;
	virtual uint32_t IsLocked() = 0;
};

class cRZCriticalSection : public cIGZCriticalSection
{
public:
	cRZCriticalSection();
	virtual ~cRZCriticalSection();
	virtual uint32_t Release();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
	virtual uint32_t TryLock();
	virtual uint32_t IsValid();
	virtual uint32_t IsLocked();
protected:
	virtual uint32_t GetCriticalSectionHandle(void *handleOut);
private:
	void *data;
};

class __declspec(novtable) cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &ref);
	virtual ~cRZCriticalSectionHolder() { criticalSection.Unlock(); }
private:
	cRZCriticalSection &criticalSection;
};

struct SignalPlatformData
{
	SignalPlatformData();
	~SignalPlatformData();

	HANDLE event;                         // +0x00
	uint32_t isManualReset;               // +0x04
	cRZString unusedStr;                  // +0x08
	cRZCriticalSection criticalSection;   // +0x1C
};

class cIGZThreadSignal
{
public:
	enum TimedWaitResult { Failure, Success, Timeout };

	virtual uint32_t Release() = 0;
	virtual uint32_t Signal() = 0;
	virtual uint32_t Broadcast() = 0;
	virtual TimedWaitResult TimedWait(uint32_t waitTimeInMicroseconds) = 0;
	virtual uint32_t IsValid() = 0;
};

class cRZThreadSignal : public cIGZThreadSignal
{
public:
	cRZThreadSignal(uint32_t manualReset);
	virtual ~cRZThreadSignal();

	virtual uint32_t Release();
	virtual uint32_t Signal();
	virtual uint32_t Broadcast();
	virtual TimedWaitResult TimedWait(uint32_t waitTimeInMicroseconds);
	virtual uint32_t IsValid();
	virtual uint32_t Unsignal();
	virtual uint32_t GetEventHandle(void *eventOut);

protected:
	SignalPlatformData *signal;
};

#pragma code_seg(".text$00932D95")
uint32_t cRZThreadSignal::Broadcast()
{
	return PulseEvent(signal->event) != FALSE;
}

#pragma code_seg(".text$00932DA7")
uint32_t cRZThreadSignal::Signal()
{
	SignalPlatformData *data = signal;
	uint32_t result = 0;

	if (!data->isManualReset)
		result = PulseEvent(data->event) != FALSE;
	else
		SetEvent(data->event);

	return result;
}

#pragma code_seg(".text$00932DCE")
uint32_t cRZThreadSignal::Unsignal()
{
	return ResetEvent(signal->event) != FALSE;
}

#pragma code_seg(".text$00932DE0")
cIGZThreadSignal::TimedWaitResult cRZThreadSignal::TimedWait(uint32_t waitTimeInMicroseconds)
{
	SignalPlatformData *data = signal;
	cRZCriticalSectionHolder lock(data->criticalSection);
	TimedWaitResult result = Success;

	DWORD waitResult = WaitForSingleObject(data->event,
		waitTimeInMicroseconds == INFINITE ? waitTimeInMicroseconds : waitTimeInMicroseconds / 1000);

	if (waitResult == WAIT_FAILED)
		result = Failure;
	else if (waitResult == WAIT_TIMEOUT)
		result = Timeout;

	return result;
}

#pragma code_seg(".text$00932E3A")
uint32_t cRZThreadSignal::IsValid()
{
	return signal->event != NULL;
}

#pragma code_seg(".text$00932E47")
SignalPlatformData::SignalPlatformData() : isManualReset(0)
{
	event = NULL;
}

#pragma code_seg(".text$00932E65")
cRZThreadSignal::cRZThreadSignal(uint32_t manualReset) : signal(NULL)
{
	SignalPlatformData *data = new SignalPlatformData;
	signal = data;
	data->isManualReset = manualReset;
	if (!manualReset)
		data->event = CreateEventA(NULL, FALSE, FALSE, NULL);
	else
		data->event = CreateEventA(NULL, TRUE, FALSE, NULL);
}

#pragma code_seg(".text$00932EB4")
SignalPlatformData::~SignalPlatformData()
{
}

#pragma code_seg(".text$00932EC8")
cRZThreadSignal::~cRZThreadSignal()
{
	SignalPlatformData *data = signal;
	CloseHandle(data->event);
	data->~SignalPlatformData();
	operator delete(data);
}

#pragma code_seg()

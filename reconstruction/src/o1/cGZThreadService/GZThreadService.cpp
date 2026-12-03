// flags: o1
// cGZThreadService (inferred name; clsid 0xE953DA68, interface 0xE953DA64,
// vtable 0x00ADA628, 0x30 bytes): a named background-thread service. The
// thread bookkeeping (running flag, stop request, wake-up event, the thread
// object and a lock) lives in a separate 0x20-byte state block (inferred name
// cThreadServiceState) at +0x2C. Slot meanings are partly unknown.
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};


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

class cRZThreadObj
{
public:
	cRZThreadObj();
	virtual ~cRZThreadObj();
	virtual void SetRunnable(void *runnable);
	virtual int Create(void *function, void *argument);
	virtual void Slot3();
	virtual void Wait();
	virtual void Start();
	virtual void Slot6();
	virtual void Signal();
	virtual void Join(int timeout);
	virtual uint32_t Slot9();
	virtual uint32_t Slot10();
	virtual int IsRunning();
	virtual void Slot12();
	virtual void Slot13();
	virtual void Slot14();
	virtual void GetThreadId(uint32_t *out);
	virtual void Slot16();
private:
	void *data;
};

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q);   // 0x00949ADE (out of line)
	T *p;
};

// the high-resolution stopwatch (Scion's cRZTimer) and its spinning variant
class cRZTimer
{
public:
	cRZTimer(int mode);
	~cRZTimer();
	void Restart();
	uint32_t GetElapsedTime();
private:
	uint32_t data[6];
};

class cSpinTimer : public cRZTimer
{
public:
	cSpinTimer(int mode);   // 0x0088FEDF
	~cSpinTimer();          // 0x00A6D837
};

class cRZThread
{
public:
	static void SleepCurrentThread(uint32_t microseconds);
};

extern "C" __declspec(dllimport) int __stdcall SetEvent(void *event);

class cThreadServiceState
{
public:
	cThreadServiceState();    // 0x00984FA0
	~cThreadServiceState();   // 0x00984FC4

	bool running;             // +0x00
	uint32_t field04;         // +0x04
	void *wakeEvent;          // +0x08
	cRZThreadObj thread;      // +0x0C
	bool stopRequested;       // +0x14
	cRZCriticalSection lock;  // +0x18
};

class cGZThreadService
{
public:
	cGZThreadService();   // 0x00985148

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Slot3();
	virtual void Slot4();
	virtual bool Shutdown();
	virtual bool Start();
	virtual bool Stop();
	virtual void Slot8();
	virtual void SetField28(uint32_t value);
	virtual void Configure(cIGZString const &name, uint32_t first, uint32_t second);
	virtual bool IsRunning();
	virtual bool GetName(cIGZString &out);
	virtual void Slot13();
	virtual ~cGZThreadService();   // 0x0098518D

	static void __cdecl ThreadMain(void *service);   // 0x009852AF

protected:
	uint32_t refCount;                          // +0x04
	cRZString name;                             // +0x08
	uint32_t field1C;                           // +0x1C
	uint32_t field20;                           // +0x20
	cRZAutoRefCount<cIGZUnknown> owner;         // +0x24
	uint32_t field28;                           // +0x28
	cThreadServiceState *state;                 // +0x2C
};


#pragma code_seg(".text$00984F9A")
uint32_t GetClassID984F9A()
{
	return 0xE953DA68;
}

#pragma code_seg(".text$00984FA0")
cThreadServiceState::cThreadServiceState()
{
	running = false;
	field04 = 0;
	wakeEvent = 0;
	stopRequested = false;
}

#pragma code_seg(".text$00984FC4")
cThreadServiceState::~cThreadServiceState()
{
}

#pragma code_seg(".text$00984FD8")
bool cGZThreadService::QueryInterface(uint32_t iid, void **outPtr)
{
	if (outPtr == NULL)
		return false;
	if (iid == 1 || iid == 0xE953DA64)
	{
		*outPtr = this;
		AddRef();
		return true;
	}
	else
		return false;
}

#pragma code_seg(".text$00985001")
uint32_t cGZThreadService::Release()
{
	if (--refCount == 0)
	{
		delete this;
		return 0;
	}
	return refCount;
}

#pragma code_seg(".text$00985013")
bool cGZThreadService::GetName(cIGZString &out)
{
	out.Copy(name);
	return false;
}

#pragma code_seg(".text$00985027")
void cGZThreadService::SetField28(uint32_t value)
{
	field28 = value;
}

#pragma code_seg(".text$00985075")
bool cGZThreadService::IsRunning()
{
	return state->running;
}

#pragma code_seg(".text$00985148")
cGZThreadService::cGZThreadService() :
	refCount(0),
	field1C(0),
	field20(0),
	field28(0),
	state(0)
{
	state = new cThreadServiceState;
}

#pragma code_seg(".text$0098518D")
cGZThreadService::~cGZThreadService()
{
	Shutdown();
	delete state;
}

#pragma code_seg(".text$0098510A")
bool cGZThreadService::Shutdown()
{
	state->lock.Lock();
	if (state->running)
		Stop();
	state->lock.Unlock();
	owner = 0;
	return true;
}

#pragma code_seg(".text$00985031")
void cGZThreadService::Configure(cIGZString const &newName, uint32_t first, uint32_t second)
{
	state->lock.Lock();
	if (state->running)
	{
		state->lock.Unlock();
		return;
	}
	static_cast<cIGZString &>(name).Copy(newName);
	field1C = first;
	field20 = second;
	state->lock.Unlock();
}

#pragma code_seg(".text$0098507B")
bool cGZThreadService::Stop()
{
	bool stopped = false;
	state->lock.Lock();
	if (state->running)
	{
		void *wakeEvent = state->wakeEvent;
		state->stopRequested = true;
		state->lock.Unlock();
		if (wakeEvent)
			SetEvent(wakeEvent);
		cSpinTimer timer(4);
		timer.Restart();
		while (state->running)
		{
			if (timer.GetElapsedTime() >= 3000)
				break;
			cRZThread::SleepCurrentThread(100000);
		}
		stopped = true;
	}
	else
		state->lock.Unlock();
	return stopped;
}

#pragma code_seg(".text$0098540F")
bool cGZThreadService::Start()
{
	bool started = false;
	state->lock.Lock();
	if (!state->running && field1C != 0 && !name.empty())
	{
		state->stopRequested = false;
		state->running = true;
		if (state->thread.Create(ThreadMain, this))
			started = true;
		else
			state->running = false;
	}
	state->lock.Unlock();
	return started;
}

#pragma code_seg()

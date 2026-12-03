// flags: o1
// cRZThread (vtable 0x00ACFB90; Ghidra called it cRZThreadObj): a Win32 thread
// handle wrapper with a reference-counted platform-data block (ThreadPlatformData,
// 0x30 bytes). Names follow the Mac build (cRZThread::Begin/End/Join/...).
#define _WIN32_WINNT 0x0500
#include <windows.h>
#include <process.h>
#include "gzcom.h"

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

class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);
	~cRZCriticalSectionHolder() { cs.Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection &cs;
};

struct cBrowserString
{
	uint8_t data[0x14];
	void Construct();   // 0x00578390
	__forceinline cBrowserString() { Construct(); }
	~cBrowserString();  // 0x00414250
};

struct ThreadPlatformData
{
	ThreadPlatformData();
	~ThreadPlatformData();
	uint32_t AddRef();
	uint32_t Release();

	uint32_t exitStatus;     // +0x00
	HANDLE handle;           // +0x04
	uint32_t threadId;       // +0x08
	uint32_t priority;       // +0x0C (0x12345678 = unset)
	cBrowserString name;     // +0x10
	uint32_t refCount;       // +0x24
	cRZCriticalSection cs;   // +0x28
};

class cRZThread;

class cIGZThreadStartable
{
public:
	virtual uint32_t Run(void *arg) = 0;
};

typedef uint32_t (__stdcall *ThreadFunc)(void *);

struct ThreadStartInfo1   // 0x10
{
	ThreadFunc fn;
	void *arg;
	cRZThread *thread;
	ThreadPlatformData *pd;
};

struct ThreadStartInfo2   // 0xC
{
	cIGZThreadStartable *startable;
	void *arg;
	ThreadPlatformData *pd;
};

extern "C" void __stdcall ApcStub(ULONG_PTR);   // 0x00949B73

class cRZThread
{
public:
	cRZThread();
	virtual uint32_t Release();
	virtual uint32_t Begin(ThreadFunc fn, void *arg);
	virtual uint32_t Begin(cIGZThreadStartable *startable);
	virtual void End(int32_t status);
	virtual void Suspend();
	virtual void Resume();
	virtual uint32_t Sleep(uint32_t us);
	virtual void Wake();
	virtual uint32_t Join(uint32_t us);
	virtual uint32_t GetPriority();
	virtual uint32_t SetPriority(int32_t p);
	virtual uint32_t IsValid();
	virtual bool SetThreadName(const char *name);
	virtual ~cRZThread();
	virtual uint32_t GetExitStatus(uint32_t *out);
	virtual uint32_t GetThreadId(uint32_t *out);
	virtual uint32_t GetThreadHandle(void *out);

	uint32_t SuspendCurrentThread();
	static uint32_t SetCurrentThreadPriority(int32_t p);
	static void GetCurrentThreadId(uint32_t *out);

protected:
	ThreadPlatformData *data;
};

#pragma code_seg(".text$009204CB")
uint32_t ThreadPlatformData::AddRef()
{
	cRZCriticalSectionHolder h(cs);
	return ++refCount;
}

#pragma code_seg(".text$009204F2")
uint32_t cRZThread::IsValid()
{
	ThreadPlatformData *d = data;
	if (d->handle) {
		DWORD code;
		if (GetExitCodeThread(d->handle, &code)) {
			if (code == STILL_ACTIVE)
				return 1;
			CloseHandle(d->handle);
			d->handle = 0;
		}
	}
	return 0;
}

#pragma code_seg(".text$00920530")
uint32_t cRZThread::Release()
{
	delete this;
	return 0;
}

#pragma code_seg(".text$0092053E")
uint32_t cRZThread::Join(uint32_t us)
{
	ThreadPlatformData *d = data;
	if (::GetCurrentThreadId() != d->threadId) {
		DWORD ms = us == (uint32_t)-1 ? us : us / 1000;
		DWORD r = WaitForSingleObject(d->handle, ms);
		if (r != (DWORD)-1)
			return (r == WAIT_TIMEOUT) + 1;
	}
	return 0;
}

#pragma code_seg(".text$00920587")
uint32_t cRZThread::Sleep(uint32_t us)
{
	return SleepEx(us / 1000, TRUE);
}

#pragma code_seg(".text$009205B7")
void cRZThread::Suspend()
{
	HANDLE h = data->handle;
	if (h)
		SuspendThread(h);
}

#pragma code_seg(".text$009205C9")
uint32_t cRZThread::SuspendCurrentThread()
{
	return SuspendThread(GetCurrentThread());
}

#pragma code_seg(".text$009205D7")
void cRZThread::Resume()
{
	HANDLE h = data->handle;
	if (h)
		ResumeThread(h);
}

#pragma code_seg(".text$009205E9")
uint32_t cRZThread::GetPriority()
{
	ThreadPlatformData *d = data;
	HANDLE h = d->handle;
	if (h) {
		switch (GetThreadPriority(h)) {
		case THREAD_PRIORITY_IDLE:          return 0;
		case THREAD_PRIORITY_LOWEST:        return 1;
		case THREAD_PRIORITY_BELOW_NORMAL:  return 2;
		case THREAD_PRIORITY_NORMAL:        return 3;
		case THREAD_PRIORITY_ABOVE_NORMAL:  return 4;
		case THREAD_PRIORITY_HIGHEST:       return 5;
		case THREAD_PRIORITY_TIME_CRITICAL: return 6;
		}
		return 3;
	}
	uint32_t p = d->priority;
	if (p == 0x12345678)
		return 3;
	return p;
}

#pragma code_seg(".text$0092064A")
uint32_t cRZThread::SetPriority(int32_t p)
{
	int32_t table[7] = { THREAD_PRIORITY_IDLE, THREAD_PRIORITY_LOWEST, THREAD_PRIORITY_BELOW_NORMAL,
		THREAD_PRIORITY_NORMAL, THREAD_PRIORITY_ABOVE_NORMAL, THREAD_PRIORITY_HIGHEST,
		THREAD_PRIORITY_TIME_CRITICAL };
	ThreadPlatformData *d = data;
	HANDLE h = d->handle;
	BOOL r;
	if (h) {
		r = SetThreadPriority(h, table[p]);
	} else {
		d->priority = p;
		r = 1;
	}
	return r != 0;
}

#pragma code_seg(".text$009206A9")
uint32_t cRZThread::SetCurrentThreadPriority(int32_t p)
{
	int32_t table[7] = { THREAD_PRIORITY_IDLE, THREAD_PRIORITY_LOWEST, THREAD_PRIORITY_BELOW_NORMAL,
		THREAD_PRIORITY_NORMAL, THREAD_PRIORITY_ABOVE_NORMAL, THREAD_PRIORITY_HIGHEST,
		THREAD_PRIORITY_TIME_CRITICAL };
	return SetThreadPriority(GetCurrentThread(), table[p]) != 0;
}

#pragma code_seg(".text$009206F6")
void cRZThread::GetCurrentThreadId(uint32_t *out)
{
	*out = ::GetCurrentThreadId();
}

#pragma code_seg(".text$00920703")
uint32_t cRZThread::GetExitStatus(uint32_t *out)
{
	*out = data->exitStatus;
	return IsValid();
}

#pragma code_seg(".text$00920716")
uint32_t cRZThread::GetThreadId(uint32_t *out)
{
	*out = data->threadId;
	return IsValid();
}

#pragma code_seg(".text$0092072A")
uint32_t cRZThread::GetThreadHandle(void *out)
{
	*(HANDLE *)out = data->handle;
	return 1;
}

#pragma code_seg(".text$0092073C")
void cRZThread::Wake()
{
	HANDLE h = data->handle;
	if (h)
		QueueUserAPC(ApcStub, h, 0);
}

#pragma code_seg(".text$00920755")
ThreadPlatformData::ThreadPlatformData() : exitStatus(0), handle(0), threadId(0), priority(0x12345678), refCount(0)
{
}

#pragma code_seg(".text$00920782")
ThreadPlatformData::~ThreadPlatformData()
{
	if (handle)
		CloseHandle(handle);
}

#pragma code_seg(".text$009207A4")
cRZThread::cRZThread()
{
	data = new ThreadPlatformData;
	data->AddRef();
}

#pragma code_seg(".text$009207D2")
uint32_t ThreadPlatformData::Release()
{
	uint32_t r;
	cs.Lock();
	if (refCount > 1) {
		r = --refCount;
		cs.Unlock();
	} else {
		cs.Unlock();
		delete this;
		r = 0;
	}
	return r;
}

#pragma code_seg(".text$00920811")
cRZThread::~cRZThread()
{
	data->Release();
}

#pragma code_seg(".text$0092081F")
void cRZThread::End(int32_t status)
{
	ThreadPlatformData *d = data;
	d->threadId = 0;
	d->exitStatus = status;
	d->Release();
	_endthreadex(status);
}

#pragma code_seg(".text$0092083D")
unsigned __stdcall ThreadStart1(void *p)
{
	ThreadStartInfo1 *info = (ThreadStartInfo1 *)p;
	ThreadFunc fn = info->fn;
	ThreadPlatformData *d = info->pd;
	void *arg = info->arg;
	delete info;
	uint32_t r = fn(arg);
	d->threadId = 0;
	d->exitStatus = r;
	d->Release();
	_endthreadex(r);
	return r;
}

#pragma code_seg(".text$00920874")
unsigned __stdcall ThreadStart2(void *p)
{
	ThreadStartInfo2 *info = (ThreadStartInfo2 *)p;
	void *arg = info->arg;
	ThreadPlatformData *d = info->pd;
	cIGZThreadStartable *s = info->startable;
	delete info;
	uint32_t r = s->Run(arg);
	d->threadId = 0;
	d->exitStatus = r;
	d->Release();
	_endthreadex(r);
	return r;
}

#pragma code_seg(".text$009208CB")
uint32_t cRZThread::Begin(ThreadFunc fn, void *arg)
{
	ThreadPlatformData *d = data;
	IsValid();
	if (d->handle == 0) {
		ThreadStartInfo1 *info = new ThreadStartInfo1;
		info->fn = fn;
		info->arg = arg;
		info->thread = this;
		info->pd = d;
		d->AddRef();
		HANDLE h = (HANDLE)_beginthreadex(0, 0, ThreadStart1, info, 0, &d->threadId);
		d->handle = h;
		if (h)
			return 1;
		d->Release();
		delete info;
	}
	return 0;
}

#pragma code_seg(".text$0092093B")
uint32_t cRZThread::Begin(cIGZThreadStartable *startable)
{
	ThreadPlatformData *d = data;
	IsValid();
	if (d->handle == 0) {
		ThreadStartInfo2 *info = new ThreadStartInfo2;
		info->startable = startable;
		info->arg = this;
		info->pd = d;
		d->AddRef();
		HANDLE h = (HANDLE)_beginthreadex(0, 0, ThreadStart2, info, 0, &d->threadId);
		d->handle = h;
		if (h)
			return 1;
		d->Release();
		delete info;
	}
	return 0;
}

#pragma code_seg()

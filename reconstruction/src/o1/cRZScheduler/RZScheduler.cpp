// flags: o1
// cRZScheduler (inferred name; vtable 0x00AD1F6C, interface 0x276C77C8): a
// background thread that calls registered functions at a given interval or
// once. Optionally reference counted (flag +9). The thread's body is the
// one-slot runnable base at +4 (vtable 0x00AD1F68).
#include <vector>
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

class __declspec(novtable) cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &ref);
	virtual ~cRZCriticalSectionHolder() { criticalSection.Unlock(); }
private:
	cRZCriticalSection &criticalSection;
};

// the high-resolution stopwatch (Scion's cRZTimer)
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

// the framework's thread wrapper (vtable 0x00ACFB90); slot meanings guessed
class cRZThreadObj
{
public:
	cRZThreadObj();
	virtual ~cRZThreadObj();
	virtual void SetRunnable(void *runnable);   // 1
	virtual void Slot2();
	virtual void Slot3();
	virtual void Wait();                        // 4
	virtual void Start();                       // 5
	virtual void Slot6();
	virtual void Signal();                      // 7
	virtual void Join(int timeout);             // 8
	virtual uint32_t Slot9();
	virtual uint32_t Slot10();
	virtual int IsRunning();                    // 11
	virtual void Slot12();
	virtual void Slot13();
	virtual void Slot14();
	virtual void GetThreadId(uint32_t *out);    // 15
	virtual void Slot16();
private:
	void *data;
};

class cRZThread
{
public:
	static void SleepCurrentThread(uint32_t microseconds);
};

typedef void (__cdecl *TimerFunc)(void *arg);

struct SchedulerEntry
{
	uint32_t id;           // +0x00
	TimerFunc func;        // +0x04
	void *arg;             // +0x08
	bool oneShot;          // +0x0C
	uint32_t interval;     // +0x10
	uint32_t nextTime;     // +0x14
	bool fixedRate;        // +0x18
};

class __declspec(novtable) cIGZScheduler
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

	bool IsRefCounted() { return refCounted; }
	void SetRefCounted(bool enable) { refCounted = enable; }

private:
	bool running;                           // +0x08
	bool refCounted;                        // +0x09
	uint32_t refCount;                      // +0x0C
	std::vector<SchedulerEntry> entries;    // +0x10
	uint32_t vectorPad;                     // +0x1C
	cRZTimer clock;                         // +0x20
	cRZThreadObj thread;                    // +0x38
	uint32_t nextId;                        // +0x40
	cRZCriticalSection lock;                // +0x44
	uint32_t unused4C;
};

#pragma code_seg(".text$009335F4")
cRZScheduler::cRZScheduler()
	: running(false), refCounted(false), refCount(0), clock(4), nextId(1)
{
	clock.Restart();
	running = true;
}

#pragma code_seg(".text$0093371E")
cRZScheduler::~cRZScheduler()
{
	lock.Lock();
	running = false;
	entries.clear();
	if (thread.IsRunning())
	{
		thread.Start();
		thread.Signal();
		thread.Join(-1);
	}
	lock.Unlock();
}

#pragma code_seg(".text$0093348F")
bool cRZScheduler::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:
	case 0x276C77C8:
		*outPtr = (cIGZScheduler *)this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009334B1")
uint32_t cRZScheduler::AddRef()
{
	if (refCounted)
		return ++refCount;
	return 1;
}

#pragma code_seg(".text$009334C2")
uint32_t cRZScheduler::Release()
{
	if (refCounted)
	{
		if (refCount > 1)
			return --refCount;
		delete this;
		return 0;
	}
	return 1;
}

#pragma code_seg(".text$00933653")
uint32_t cRZScheduler::Pause()
{
	return thread.Slot10();
}

#pragma code_seg(".text$0093365B")
uint32_t cRZScheduler::Resume()
{
	return thread.Slot9();
}

#pragma code_seg(".text$0093347A")
uint32_t cRZScheduler::GetThreadId()
{
	uint32_t id;
	thread.GetThreadId(&id);
	return id;
}

#pragma code_seg(".text$0093357B")
bool cRZScheduler::Cancel(uint32_t id)
{
	if (running)
	{
		cRZCriticalSectionHolder holder(lock);
		for (std::vector<SchedulerEntry>::iterator it = entries.begin(); it != entries.end(); ++it)
		{
			if (it->id == id)
			{
				entries.erase(it);
				return true;
			}
		}
	}
	return false;
}

#pragma code_seg(".text$009337F9")
uint32_t cRZScheduler::Schedule(TimerFunc func, void *arg, uint32_t interval, bool oneShot, bool fixedRate)
{
	if (running)
	{
		cRZCriticalSectionHolder holder(lock);
		SchedulerEntry e;
		e.id = nextId++;
		e.func = func;
		e.arg = arg;
		e.oneShot = oneShot;
		e.interval = interval;
		e.fixedRate = fixedRate;
		std::vector<SchedulerEntry> &v = entries;
		if (v.empty())
		{
			uint32_t now = clock.GetElapsedTime();
			e.nextTime = now + interval;
			if (e.nextTime < now)
				e.nextTime = (uint32_t)-1;
			v.push_back(e);
			if (!thread.IsRunning())
				thread.SetRunnable((cIGZRunnable *)this);
			thread.Start();
		}
		else
		{
			e.nextTime = clock.GetElapsedTime() + interval;
			v.push_back(e);
		}
		thread.Signal();
		return e.id;
	}
	return 0;
}

#pragma code_seg(".text$009338C2")
uint32_t cRZScheduler::Run(void *param)
{
	std::vector<SchedulerEntry> due;
	{
		while (running)
		{
			while (entries.begin() != entries.end())
			{
				if (!running)
					goto done;
				lock.Lock();
				std::vector<SchedulerEntry>::iterator it = entries.begin();
				uint32_t now = clock.GetElapsedTime();
				uint32_t minWait = (uint32_t)-1;
				due.clear();
				while (it != entries.end())
				{
					if (it->nextTime <= now)
					{
						due.push_back(*it);
						if (it->oneShot)
						{
							it = entries.erase(it);
							continue;
						}
						if (it->fixedRate)
							it->nextTime += it->interval;
						else
							it->nextTime = now + it->interval;
						if (it->nextTime < now)
							it->nextTime = (uint32_t)-1;
					}
					uint32_t wait = it->nextTime - now;
					if (wait < minWait)
						minWait = wait;
					++it;
				}
				lock.Unlock();
				for (std::vector<SchedulerEntry>::iterator d = due.begin(); d != due.end(); ++d)
					d->func(d->arg);
				if (entries.begin() == entries.end())
					break;
				if (!running)
					goto done;
				uint32_t elapsed = clock.GetElapsedTime() - now;
				if (elapsed >= minWait)
					minWait = 10;
				else
					minWait -= elapsed;
				cRZThread::SleepCurrentThread(minWait * 1000);
			}
			if (!running)
				break;
			thread.Wait();
		}
	}
done:
	return 0;
}
#pragma code_seg()

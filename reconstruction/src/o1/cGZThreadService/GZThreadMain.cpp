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
	virtual uint32_t Slot3();
	virtual void Wait();
	virtual void Start();
	virtual void Slot6();
	virtual void Signal();
	virtual void Join(int timeout);
	virtual uint32_t Slot9();
	virtual uint32_t Slot10();
	virtual int IsRunning();
	virtual void Slot12();
	virtual uint32_t Slot13();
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
	cRZAutoRefCount(T *q);   // out of line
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
extern "C" __declspec(dllimport) void *__stdcall FindFirstChangeNotificationA(const char *path, int subtree, uint32_t filter);
extern "C" __declspec(dllimport) int __stdcall FindNextChangeNotification(void *handle);
extern "C" __declspec(dllimport) int __stdcall FindCloseChangeNotification(void *handle);
extern "C" __declspec(dllimport) void *__stdcall CreateEventA(void *attributes, int manualReset, int initialState, const char *name);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void *handle);
extern "C" __declspec(dllimport) uint32_t __stdcall WaitForMultipleObjects(uint32_t count, void *const *handles, int waitAll, uint32_t milliseconds);

class cIGZMessage2 : public cIGZUnknown
{
public:
	virtual bool Create(uint32_t iid, void **outPtr) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual void SetType(uint32_t type) = 0;
	virtual bool operator==(cIGZMessage2 const &other) const = 0;
	virtual bool operator<(cIGZMessage2 const &other) const = 0;
};
class cIGZMessage2Standard : public cIGZMessage2
{
public:
	virtual bool GetHasData1() const = 0;
	virtual uint32_t GetData1() const = 0;
	virtual void *GetVoid1() const = 0;
	virtual void SetData1(uint32_t data) = 0;
	virtual void SetVoid1(void *data) = 0;
	virtual bool GetHasData2() const = 0;
	virtual uint32_t GetData2() const = 0;
	virtual void *GetVoid2() const = 0;
	virtual void SetData2(uint32_t data) = 0;
	virtual void SetVoid2(void *data) = 0;
	virtual bool GetHasData3() const = 0;
	virtual uint32_t GetData3() const = 0;
	virtual void *GetVoid3() const = 0;
	virtual void SetData3(uint32_t data) = 0;
	virtual void SetVoid3(void *data) = 0;
	virtual bool GetHasData4() const = 0;
	virtual uint32_t GetData4() const = 0;
	virtual void *GetVoid4() const = 0;
	virtual void SetData4(uint32_t data) = 0;
	virtual void SetVoid4(void *data) = 0;
	virtual bool GetHasString() const = 0;
	virtual bool GetString(uint32_t iid, void **outPtr) = 0;
	virtual void SetString(cIGZString *str) = 0;
};
class cRZMessage2Standard : public cIGZMessage2Standard
{
public:
	static void *operator new(unsigned int size);   // 0x009133DA
	cRZMessage2Standard();                          // 0x009134D6
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);
	virtual bool operator==(cIGZMessage2 const &other) const;
	virtual bool operator<(cIGZMessage2 const &other) const;
	virtual bool GetHasData1() const;
	virtual uint32_t GetData1() const;
	virtual void *GetVoid1() const;
	virtual void SetData1(uint32_t data);
	virtual void SetVoid1(void *data);
	virtual bool GetHasData2() const;
	virtual uint32_t GetData2() const;
	virtual void *GetVoid2() const;
	virtual void SetData2(uint32_t data);
	virtual void SetVoid2(void *data);
	virtual bool GetHasData3() const;
	virtual uint32_t GetData3() const;
	virtual void *GetVoid3() const;
	virtual void SetData3(uint32_t data);
	virtual void SetVoid3(void *data);
	virtual bool GetHasData4() const;
	virtual uint32_t GetData4() const;
	virtual void *GetVoid4() const;
	virtual void SetData4(uint32_t data);
	virtual void SetVoid4(void *data);
	virtual bool GetHasString() const;
	virtual bool GetString(uint32_t iid, void **outPtr);
	virtual void SetString(cIGZString *str);
	uint8_t data[0x2C - 4];
};
template <class T> class cRZAutoRefCountU
{
public:
	cRZAutoRefCountU(T *q);   // 0x004F20C0 (out of line; game code)
	~cRZAutoRefCountU() { p->Release(); }
	T *p;
};
class cIGZMessageTarget2;
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cIGZMessage2 *msg) = 0;
	virtual bool MessagePost(cIGZMessage2 *msg, bool pushFront) = 0;
	virtual bool AddNotification(cIGZMessageTarget2 *target, uint32_t msgType) = 0;
	virtual bool RemoveNotification(cIGZMessageTarget2 *target, uint32_t msgType) = 0;
	virtual void GeneralMessagePostToTarget(cIGZMessage2 *msg, cIGZMessageTarget2 *target) = 0;
};
cIGZMessageServer2 *GetMessageServer2();   // 0x00913BC3


class cThreadServiceState
{
public:
	cThreadServiceState();    // 0x00984FA0
	~cThreadServiceState();   // 0x00984FC4

	bool running;             // +0x00
	void *changeHandle;       // +0x04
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
	virtual uint32_t Slot3();
	virtual void Slot4();
	virtual bool Shutdown();
	virtual bool Start();
	virtual bool Stop();
	virtual void Slot8();
	virtual void SetField28(uint32_t value);
	virtual void Configure(cIGZString const &name, uint32_t first, uint32_t second);
	virtual bool IsRunning();
	virtual bool GetName(cIGZString &out);
	virtual uint32_t Slot13();
	virtual ~cGZThreadService();   // 0x0098518D

	bool PostChangeMessage();                          // 0x009851F9
	static unsigned __stdcall ThreadMain(void *service);   // 0x009852AF

protected:
	uint32_t refCount;                          // +0x04
	cRZString name;                             // +0x08
	uint32_t field1C;                           // +0x1C
	uint32_t field20;                           // +0x20
	cRZAutoRefCount<cIGZUnknown> owner;         // +0x24
	uint32_t field28;                           // +0x28
	cThreadServiceState *state;                 // +0x2C
};



#pragma code_seg(".text$009852AF")
unsigned __stdcall cGZThreadService::ThreadMain(void *arg)
{
	cGZThreadService *service = static_cast<cGZThreadService *>(arg);
	cThreadServiceState *st = service->state;
	uint32_t flags = service->Slot3();
	bool oneShot = ((flags >> 1) & 1) != 0;
	int subtree = flags & 1;
	uint32_t bits = service->Slot13();
	uint32_t filter = 0;
	int result = -1;
	cRZString path;
	if (bits & 1)
		filter = 1;
	if (bits & 2)
		filter |= 2;
	if (bits & 4)
		filter |= 4;
	if (bits & 8)
		filter |= 8;
	if (bits & 0x10)
		filter |= 0x10;
	if (bits & 0x20)
		filter |= 0x100;
	service->GetName(path);
	if (bits != 0 && !path.empty())
	{
		void *found = FindFirstChangeNotificationA(path.c_str(), subtree, filter);
		void **handles = &st->changeHandle;
		*handles = found;
		if (found != (void *)-1)
		{
			if (!st->stopRequested)
			{
				if (st->wakeEvent == 0)
					st->wakeEvent = CreateEventA(0, 1, 0, 0);
				if (WaitForMultipleObjects(2, handles, 0, (uint32_t)-1) == 0)
				{
					service->PostChangeMessage();
					if (!oneShot)
					{
						while (!st->stopRequested)
						{
							if (!FindNextChangeNotification(*handles))
								break;
							if (WaitForMultipleObjects(2, handles, 0, (uint32_t)-1) != 0)
								break;
							service->PostChangeMessage();
						}
					}
				}
			}
			if (*handles)
			{
				FindCloseChangeNotification(*handles);
				*handles = 0;
			}
			if (st->wakeEvent)
			{
				CloseHandle(st->wakeEvent);
				st->wakeEvent = 0;
			}
			result = 0;
		}
	}
	st->running = false;
	return result;
}

#pragma code_seg()

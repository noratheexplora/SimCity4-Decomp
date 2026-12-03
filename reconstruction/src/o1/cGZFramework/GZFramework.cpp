// flags: o1
// cGZFramework: the application framework (system services, hooks, the tick
// and idle lists, standard streams, quitting). Interface order follows Scion;
// the field layout comes from the methods below.
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <algorithm>
#include <list>
#include <map>
#include <hash_map>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cIGZApp;
class cIGZCOM;
class cIGZDebugStream;
class cIGZFrameworkHooks : public cIGZUnknown
{
};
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
	virtual int32_t GetServiceTickPriority() { return 0; }
};
class cIGZUnknownEnumerator;
class cRZCmdLine;
class cRZExceptionNotification;

class cIGZOStream : public cIGZUnknown
{
};

class cIGZIStream : public cIGZUnknown
{
};

class cRZNullOStream : public cIGZOStream
{
public:
	cRZNullOStream();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x10 - 4];
};

class cRZNullIStream : public cIGZIStream
{
public:
	cRZNullIStream();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x14 - 4];
};

class cRZCriticalSection
{
public:
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};

// Locks a critical section for its lifetime (constructor at 0x0048C9F0; see
// RZMessage2Standard.cpp for why the vtable slot is a plain member).
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);
	~cRZCriticalSectionHolder() { cs.Unlock(); }

private:
	const void *vtable;
	cRZCriticalSection &cs;
};

// SetEnvironmentVariable() wrapper (0x0090FF9C)
bool RZSetEnvironmentVariable(const char *name, const char *value);

enum FrameworkState
{
	kFrameworkStateUnknown
};

class cIGZFramework : public cIGZUnknown
{
public:
	virtual bool AddSystemService(cIGZSystemService *service) = 0;
	virtual bool RemoveSystemService(cIGZSystemService *service) = 0;
	virtual bool GetSystemService(uint32_t serviceId, uint32_t iid, void **outPtr) = 0;
	virtual bool EnumSystemServices(cIGZUnknownEnumerator *enumerator, cIGZUnknown *context, uint32_t iid) = 0;
	virtual bool AddHook(cIGZFrameworkHooks *hook) = 0;
	virtual bool RemoveHook(cIGZFrameworkHooks *hook) = 0;
	virtual bool AddToTick(cIGZSystemService *service) = 0;
	virtual bool RemoveFromTick(cIGZSystemService *service) = 0;
	virtual bool AddToOnIdle(cIGZSystemService *service) = 0;
	virtual bool RemoveFromOnIdle(cIGZSystemService *service) = 0;
	virtual int32_t GetOnIdleInterval() const = 0;
	virtual void SetOnIdleInterval(int32_t idleFrameInterval) = 0;
	virtual void OnTick(uint32_t totalTickFrames) = 0;
	virtual void OnIdle() = 0;
	virtual bool IsTickEnabled() const = 0;
	virtual void ToggleTick(bool toggle) = 0;
	virtual void Quit(int exitCode) = 0;
	virtual void AbortiveQuit(int exitCode) = 0;
	virtual cRZCmdLine *CommandLine() = 0;
	virtual bool IsInstall() const = 0;
	virtual cIGZCOM *GetCOMObject() = 0;
	virtual FrameworkState GetState() const = 0;
	virtual cIGZDebugStream *GetDebugStream() = 0;
	virtual cIGZDebugStream *DefaultDebugStream() = 0;
	virtual cIGZDebugStream *DebugStream() = 0;
	virtual void SetDebugStream(cIGZDebugStream *debugStream) = 0;
	virtual void SetDebugLevel(int32_t level) = 0;
	virtual int GetDebugLevel() const = 0;
	virtual cIGZOStream *StdOut() = 0;
	virtual cIGZOStream *StdErr() = 0;
	virtual cIGZIStream *StdIn() = 0;
	virtual bool GetStream(int32_t streamNum, uint32_t iid, void **outPtr) = 0;
	virtual bool SetStream(int32_t streamNum, cIGZUnknown *stream) = 0;
	virtual void SetApplication(cIGZApp *app) = 0;
	virtual cIGZApp *Application() const = 0;
	virtual void ReportException(const char *exceptionReport) = 0;
	virtual cRZExceptionNotification *ExceptionNotificationObj() const = 0;
};

class cIGZFrameworkW32 : public cIGZUnknown
{
};

class cGZFramework : public cIGZFramework, public cIGZFrameworkW32
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool AddSystemService(cIGZSystemService *service);
	virtual bool RemoveSystemService(cIGZSystemService *service);
	virtual bool GetSystemService(uint32_t serviceId, uint32_t iid, void **outPtr);
	virtual bool EnumSystemServices(cIGZUnknownEnumerator *enumerator, cIGZUnknown *context, uint32_t iid);
	virtual bool AddHook(cIGZFrameworkHooks *hook);
	virtual bool RemoveHook(cIGZFrameworkHooks *hook);
	virtual bool AddToTick(cIGZSystemService *service);
	virtual bool RemoveFromTick(cIGZSystemService *service);
	virtual bool AddToOnIdle(cIGZSystemService *service);
	virtual bool RemoveFromOnIdle(cIGZSystemService *service);
	virtual int32_t GetOnIdleInterval() const;
	virtual void SetOnIdleInterval(int32_t idleFrameInterval);
	virtual void OnTick(uint32_t totalTickFrames);
	virtual void OnIdle();
	virtual bool IsTickEnabled() const;
	virtual void ToggleTick(bool toggle);
	virtual void Quit(int exitCode);
	virtual void AbortiveQuit(int exitCode);
	virtual cRZCmdLine *CommandLine();
	virtual bool IsInstall() const;
	virtual cIGZCOM *GetCOMObject();
	virtual FrameworkState GetState() const;
	virtual cIGZDebugStream *GetDebugStream();
	virtual cIGZDebugStream *DefaultDebugStream();
	virtual cIGZDebugStream *DebugStream();
	virtual void SetDebugStream(cIGZDebugStream *debugStream);
	virtual void SetDebugLevel(int32_t level);
	virtual int GetDebugLevel() const;
	virtual cIGZOStream *StdOut();
	virtual cIGZOStream *StdErr();
	virtual cIGZIStream *StdIn();
	virtual bool GetStream(int32_t streamNum, uint32_t iid, void **outPtr);
	virtual bool SetStream(int32_t streamNum, cIGZUnknown *stream);
	virtual void SetApplication(cIGZApp *app);
	virtual cIGZApp *Application() const;
	virtual void ReportException(const char *exceptionReport);
	virtual cRZExceptionNotification *ExceptionNotificationObj() const;

	static cIGZApp *mpApp;

protected:
	void ShutdownFramework();  // 0x0087A466
	bool ClearHooks();

	typedef std::list<cRZAutoRefCount<cIGZFrameworkHooks> > tHooksList;
	typedef std::list<cRZAutoRefCount<cIGZSystemService> > tServicesList;
	typedef std::hash_map<uint32_t, cRZAutoRefCount<cIGZSystemService> > tServicesIdMap;
	typedef std::multimap<int32_t, cRZAutoRefCount<cIGZSystemService> > tServicesPriorityMap;

	uint8_t com[0x78];                     // +0x08 cGZCOM
	uint32_t refCount;                     // +0x80
	tHooksList hooks;                      // +0x84
	tServicesPriorityMap servicesByPriority;  // +0x88
	tServicesIdMap servicesById;           // +0x94
	tServicesList activeIdleListeners;     // +0xA8
	tServicesList removedIdleListeners;    // +0xAC
	tServicesList activeTickListeners;     // +0xB0
	tServicesList removedTickListeners;    // +0xB4
	bool ticksEnabled;                     // +0xB8
	int32_t onIdleInterval;                // +0xBC
	uint32_t totalTickFrames;              // +0xC0
	uint32_t totalIdleFrames;              // +0xC4
	bool isInstall;                        // +0xC8
	FrameworkState state;                  // +0xCC
	uint8_t isServicePriorityMapLocked;    // +0xD0
	uint8_t isServiceIdMapLocked;          // +0xD1
	uint8_t isOnIdleListLocked;            // +0xD2
	uint8_t isOnTickListLocked;            // +0xD3
	uint8_t isHookListLocked;              // +0xD4
	int32_t pendingIdleFrames;             // +0xD8
	int32_t pendingTickFrames;             // +0xDC
	cRZCriticalSection criticalSection;    // +0xE0
	uint8_t cmdLine[0x3C];                 // +0xE8 cRZCmdLine
	bool inMainLoop;                       // +0x124
	cIGZDebugStream *debugStream;          // +0x128
	cRZAutoRefCount<cIGZOStream> stdOut;   // +0x12C
	cRZAutoRefCount<cIGZOStream> stdErr;   // +0x130
	cRZAutoRefCount<cIGZIStream> stdIn;    // +0x134
	int debugLevel;                        // +0x138
	cRZExceptionNotification *exceptionNotification;  // +0x13C
	bool hasQuit;                          // +0x140
	int exitCode;                          // +0x144
};

#pragma code_seg(".text$00879383")
uint32_t cGZFramework::Release()
{
	cRZCriticalSectionHolder lock(criticalSection);
	uint32_t result;
	if (refCount > 1)
		result = --refCount;
	else
		result = 0;
	return result;
}

#pragma code_seg(".text$008793F9")
cIGZCOM *cGZFramework::GetCOMObject()
{
	return reinterpret_cast<cIGZCOM *>(com);
}

#pragma code_seg(".text$0087944F")
void cGZFramework::SetOnIdleInterval(int32_t idleFrameInterval)
{
	if (idleFrameInterval > 0)
		onIdleInterval = idleFrameInterval;
	else
		onIdleInterval = 1;
}

#pragma code_seg(".text$0087946C")
int32_t cGZFramework::GetOnIdleInterval() const
{
	return onIdleInterval;
}

#pragma code_seg(".text$00879473")
cIGZApp *cGZFramework::Application() const
{
	return mpApp;
}

#pragma code_seg(".text$00879480")
cIGZDebugStream *cGZFramework::GetDebugStream()
{
	return debugStream;
}

// DebugStream() is the same function
#pragma code_seg(".text$00879487")
cIGZDebugStream *cGZFramework::DefaultDebugStream()
{
	return GetDebugStream();
}

#pragma code_seg(".text$0087948C")
void cGZFramework::SetDebugLevel(int32_t level)
{
	debugLevel = level;
	char buffer[64];
	sprintf(buffer, "%d", level);
	RZSetEnvironmentVariable("GZFRAMEWORK_DEBUG_LEVEL", buffer);
}

#pragma code_seg(".text$008794BF")
void cGZFramework::SetDebugStream(cIGZDebugStream *newDebugStream)
{
	debugStream = newDebugStream;
}

#pragma code_seg(".text$0087950F")
bool cGZFramework::GetStream(int32_t streamNum, uint32_t iid, void **outPtr)
{
	bool result = false;
	cRZCriticalSectionHolder lock(criticalSection);
	if (outPtr)
	{
		switch (streamNum)
		{
		case 0:
			result = StdOut()->QueryInterface(iid, outPtr);
			break;
		case 1:
			result = StdErr()->QueryInterface(iid, outPtr);
			break;
		case 2:
			result = StdIn()->QueryInterface(iid, outPtr);
			break;
		}
	}
	return result;
}

#pragma code_seg(".text$0087963D")
void cGZFramework::Quit(int code)
{
	cRZCriticalSectionHolder lock(criticalSection);
	if (inMainLoop)
	{
		hasQuit = true;
		exitCode = code;
	}
	else
		PostQuitMessage(code);
}

#pragma code_seg(".text$00879685")
void cGZFramework::ReportException(const char *exceptionReport)
{
	if (!exceptionReport)
		exceptionReport = "??? Unknown exception ???";
	ToggleTick(false);
	MessageBoxA(NULL, exceptionReport, "Exception encountered", MB_ICONEXCLAMATION);
	ToggleTick(true);
}

#pragma code_seg(".text$008796BD")
cIGZOStream *cGZFramework::StdOut()
{
	cRZCriticalSectionHolder lock(criticalSection);
	if (!stdOut)
		stdOut = new cRZNullOStream;
	return stdOut;
}

#pragma code_seg(".text$0087970D")
cIGZOStream *cGZFramework::StdErr()
{
	cRZCriticalSectionHolder lock(criticalSection);
	if (!stdErr)
		stdErr = new cRZNullOStream;
	return stdErr;
}

#pragma code_seg(".text$0087975D")
cIGZIStream *cGZFramework::StdIn()
{
	cRZCriticalSectionHolder lock(criticalSection);
	if (!stdIn)
		stdIn = new cRZNullIStream;
	return stdIn;
}

#pragma code_seg(".text$0087A610")
void cGZFramework::AbortiveQuit(int code)
{
	OutputDebugStringA("cGZFrameWork::AbortiveQuit()\n");
	ShutdownFramework();
	OutputDebugStringA("cGZFrameWork::AbortiveQuit(): Calling exit().\n");
	exit(code);
}

// the same function serves other classes with the field at +0x138
#pragma code_seg(".text$00949B2B")
int cGZFramework::GetDebugLevel() const
{
	return debugLevel;
}

#pragma code_seg(".text$00949B32")
cRZExceptionNotification *cGZFramework::ExceptionNotificationObj() const
{
	return exceptionNotification;
}

#pragma code_seg(".text$008798AA")
bool cGZFramework::RemoveHook(cIGZFrameworkHooks *hook)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result = false;
	if (!isHookListLocked)
	{
		tHooksList::iterator it = std::find(hooks.begin(), hooks.end(), static_cast<const cIGZFrameworkHooks *>(hook));
		if (it != hooks.end())
		{
			hooks.erase(it);
			result = true;
		}
	}
	return result;
}

#pragma code_seg(".text$0087A0AC")
bool cGZFramework::GetSystemService(uint32_t serviceId, uint32_t iid, void **outPtr)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result = false;
	tServicesIdMap::iterator it = servicesById.find(serviceId);
	isServiceIdMapLocked = true;
	if (it != servicesById.end())
		result = (*it).second->QueryInterface(iid, outPtr);
	isServiceIdMapLocked = false;
	return result;
}

#pragma code_seg(".text$00879922")
bool cGZFramework::ClearHooks()
{
	cRZCriticalSectionHolder lock(criticalSection);
	hooks.clear();
	return true;
}

#pragma code_seg(".text$00879BB9")
bool cGZFramework::AddToTick(cIGZSystemService *service)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result;
	if (!isOnTickListLocked)
	{
		int32_t priority = service->GetServiceTickPriority();
		uint32_t id = service->GetServiceID();
		tServicesList::iterator it = activeTickListeners.begin();
		tServicesList::iterator itEnd = activeTickListeners.end();
		bool exists = false;
		while (it != itEnd)
		{
			tServicesList::iterator next = it;
			++next;
			cIGZSystemService *listener = *it;
			if (id == listener->GetServiceID())
			{
				exists = true;
				break;
			}
			if (priority > listener->GetServiceTickPriority())
				break;
			it = next;
		}
		if (!exists)
		{
			cRZAutoRefCount<cIGZSystemService> ref(service);
			activeTickListeners.insert(it, ref);
		}
		result = true;
	}
	else
		result = false;
	return result;
}

#pragma code_seg(".text$00879C6C")
bool cGZFramework::RemoveFromTick(cIGZSystemService *service)
{
	cRZCriticalSectionHolder lock(criticalSection);
	if (!isOnTickListLocked)
	{
		if (pendingTickFrames > 0)
		{
			removedTickListeners.push_back(cRZAutoRefCount<cIGZSystemService>());
			removedTickListeners.back() = service;
		}
		tServicesList::iterator it = std::find(activeTickListeners.begin(), activeTickListeners.end(),
		                                       static_cast<const cIGZSystemService *>(service));
		if (it != activeTickListeners.end())
		{
			activeTickListeners.erase(it);
			return true;
		}
	}
	return false;
}

#pragma code_seg(".text$00879DB3")
bool cGZFramework::RemoveFromOnIdle(cIGZSystemService *service)
{
	cRZCriticalSectionHolder lock(criticalSection);
	if (!isOnIdleListLocked)
	{
		if (pendingIdleFrames > 0)
		{
			removedIdleListeners.push_back(cRZAutoRefCount<cIGZSystemService>());
			removedIdleListeners.back() = service;
		}
		tServicesList::iterator it = std::find(activeIdleListeners.begin(), activeIdleListeners.end(),
		                                       static_cast<const cIGZSystemService *>(service));
		if (it != activeIdleListeners.end())
		{
			activeIdleListeners.erase(it);
			return true;
		}
	}
	return false;
}

#pragma code_seg()

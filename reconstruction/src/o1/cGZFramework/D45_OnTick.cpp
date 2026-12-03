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

#include <vector>
class tServicePointerVector : public std::vector<cIGZSystemService *>
{
public:
	void PushBackNotInline(cIGZSystemService *const &service);
	iterator EraseNotInline(iterator first, iterator last);
};
#pragma code_seg(".text$0087A74B")
void cGZFramework::OnTick(uint32_t totalTickFrames)
{
	criticalSection.Lock();
	tServicesList::iterator itEnd = activeTickListeners.end();
	++pendingTickFrames;
	std::vector<cIGZSystemService *> listeners;
	isOnTickListLocked = true;
	for (tServicesList::iterator it = activeTickListeners.begin(); it != itEnd; ++it)
	{
		cIGZSystemService *s = *it;
		listeners.push_back(s);
	}
	isOnTickListLocked = false;
	criticalSection.Unlock();
	std::vector<cIGZSystemService *>::iterator l = listeners.begin();
	std::vector<cIGZSystemService *>::iterator lEnd = listeners.end();
	for (; l != lEnd; ++l)
		(*l)->OnTick(totalTickFrames);
	listeners.clear();
	if (pendingTickFrames == 1)
		removedTickListeners.clear();
	--pendingTickFrames;
}
#pragma code_seg()


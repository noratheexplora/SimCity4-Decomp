#pragma once
// cRZCOMDllDirector: the framework's base for a module's GZCOM director
// (vtable 0x00ACE6F8, framework hooks at +4 with vtable 0x00ACE6C8). Class
// factories are kept in a hash_map; layout from the constructor at 0x0090E18D.
#include <hash_map>
#include <vector>
#include "cRZString.h"

class cIGZCOM;
class cIGZFramework;
typedef void (*ClassObjectEnumerationCallback)(uint32_t clsid, uint32_t version, void *context);

class cIGZCOMDllDirector : public cIGZUnknown
{
public:
	virtual bool InitializeCOM(cIGZCOM *com, const cIGZString &libraryPath) = 0;
	virtual bool OnStart(cIGZCOM *com) = 0;
	virtual void EnumClassObjects(ClassObjectEnumerationCallback callback, void *context) = 0;
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
	virtual bool CanUnloadNow() = 0;
	virtual bool OnUnload() = 0;
	virtual uint32_t RefCount() = 0;
	virtual uint32_t RemoveRef() = 0;
	virtual cIGZFramework *FrameWork() = 0;
	virtual cIGZCOM *GZCOM() = 0;
	virtual uint32_t GetDirectorID() const = 0;
	virtual bool GetLibraryPath(cIGZString &path) = 0;
	virtual uint32_t GetHeapAllocatedSize() = 0;
};

class cIGZFrameworkHooks : public cIGZUnknown
{
public:
	virtual bool PreFrameworkInit() = 0;
	virtual bool PreAppInit() = 0;
	virtual bool PostAppInit() = 0;
	virtual bool PreAppShutdown() = 0;
	virtual bool PostAppShutdown() = 0;
	virtual bool PostSystemServiceShutdown() = 0;
	virtual bool AbortiveQuit() = 0;
	virtual bool OnInstall() = 0;
};

class cRZCOMDllDirector : public cIGZCOMDllDirector, public cIGZFrameworkHooks
{
public:
	typedef void (*DummyFunctionPtr)();
	typedef cIGZUnknown *(*FactoryFunctionPtr1)();
	typedef bool (*FactoryFunctionPtr2)(uint32_t iid, void **outPtr);

	cRZCOMDllDirector();   // 0x0090E18D

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool InitializeCOM(cIGZCOM *com, const cIGZString &libraryPath);
	virtual bool OnStart(cIGZCOM *com);
	virtual void EnumClassObjects(ClassObjectEnumerationCallback callback, void *context);
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);
	virtual bool CanUnloadNow();
	virtual bool OnUnload();
	virtual uint32_t RefCount();
	virtual uint32_t RemoveRef();
	virtual cIGZFramework *FrameWork();
	virtual cIGZCOM *GZCOM();
	virtual bool GetLibraryPath(cIGZString &path);
	virtual uint32_t GetHeapAllocatedSize();
	virtual ~cRZCOMDllDirector();   // 0x0090E0A5

	virtual bool PreFrameworkInit();
	virtual bool PreAppInit();
	virtual bool PostAppInit();
	virtual bool PreAppShutdown();
	virtual bool PostAppShutdown();
	virtual bool PostSystemServiceShutdown();
	virtual bool AbortiveQuit();
	virtual bool OnInstall();

	void AddCls(uint32_t clsid, FactoryFunctionPtr1 factory);
	void AddCls(uint32_t clsid, FactoryFunctionPtr2 factory);   // 0x0090E160
	void AddDirector(cRZCOMDllDirector *director);

protected:
	enum FactoryFunctionType
	{
		kFactoryFunctionType1 = 1,
		kFactoryFunctionType2 = 2
	};
	typedef std::pair<DummyFunctionPtr, FactoryFunctionType> FactoryFuncRecord;
	typedef std::hash_map<uint32_t, FactoryFuncRecord> ClassObjectMap;

	uint32_t refCount;                                // +0x08
	uint32_t unknown0C;
	cRZString libraryPath;                            // +0x10
	cIGZCOM *com;                                     // +0x24
	cIGZFramework *framework;                         // +0x28
	std::vector<cRZCOMDllDirector *> childDirectors;  // +0x2C
	ClassObjectMap classObjectMap;                    // +0x38
};

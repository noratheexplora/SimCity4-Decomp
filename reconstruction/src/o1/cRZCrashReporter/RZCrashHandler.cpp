// flags: o1
// The framework's crash handling: a loader for DbgHelp (cRZDbgHelp; its
// object is at 0x00B62948), and the crash reporter that installs an
// unhandled exception filter and writes a minidump. Names are inferred from
// what the code does; the layouts are only partly known.
#include <windows.h>
#include <vector>
#include <string.h>
#include <list>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

#include "cRZUnknown.h"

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


template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(cRZAutoRefCount const &other)
	{
		p = other.p;
		if (p)
			p->AddRef();
	}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	// (the original calls a second copy of operator=(T *), at 0x005447B0,
	// from these methods; Assign() is that copy, bound by address)
	cRZAutoRefCount &Assign(T *q);
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(cRZAutoRefCount const &other)
	{
		if (&other != this)
		{
			T *q = other.p;
			T *old = p;
			if (q != old)
			{
				if (q)
					q->AddRef();
				p = q;
				if (old)
					old->Release();
			}
		}
		return *this;
	}
	bool operator==(T *q) const { return p == q; }
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

class cIGZMessage2 : public cIGZUnknown
{
public:
	virtual bool Create(uint32_t iid, void **outPtr) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual void SetType(uint32_t type) = 0;
	virtual bool operator==(cIGZMessage2 const &other) const = 0;
	virtual bool operator<(cIGZMessage2 const &other) const = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2 *msg) = 0;
};

class cRZMessage2Standard : public cIGZMessage2
{
public:
	static void *operator new(size_t size);   // 0x009133DA
	cRZMessage2Standard();                    // 0x009134D6

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);
	virtual bool operator==(cIGZMessage2 const &other) const;
	virtual bool operator<(cIGZMessage2 const &other) const;
	uint8_t data[0x2C - 4];
};


// (dbghelp.h's MINIDUMP_EXCEPTION_INFORMATION)
struct MINIDUMP_EXCEPTION_INFORMATION
{
	DWORD ThreadId;
	EXCEPTION_POINTERS *ExceptionPointers;
	BOOL ClientPointers;
};

// (the DbgHelp functions, looked up at run time; the loader is one object at 0x00B62948)
class cRZDbgHelp
{
public:
	bool Load();       // 0x0091E1C0
	bool Release();    // 0x0091DEAE

	DWORD processId;      // +0x00
	HANDLE process;       // +0x04
	bool loaded;          // +0x08
	HMODULE modules[5];   // +0x0C
	FARPROC functions[20];   // +0x20: the DbgHelp functions (SymInitialize ... MiniDumpWriteDump),
	                         // NtOpenThread, the toolhelp functions and the psapi ones
};

extern HMODULE gRZModule;                 // 0x00B62944
extern FARPROC gRZMiniDumpWriteDump;      // 0x00B6298C (member +0x44 of gRZDbgHelp)
extern bool gRZDbgHelpReady;              // 0x00B62939
extern cRZDbgHelp gRZDbgHelp;             // 0x00B62948

class cRZCrashSub
{
public:
	~cRZCrashSub();   // 0x00472DC0
	uint8_t data[0xB4];
};

class cRZCrashReporter
{
public:
	~cRZCrashReporter();
	void SetOption(uint32_t index, bool value);
	bool SetHooked(bool hooked);
	void WriteMiniDump(EXCEPTION_POINTERS *exception);
	LONG HandleException(EXCEPTION_POINTERS *exception);   // 0x00920415
	void Notify(uint32_t type);
	void RemoveTarget(cIGZMessageTarget2 *target);
	void AddTarget(cIGZMessageTarget2 *target);
	static LONG WINAPI UnhandledFilter(EXCEPTION_POINTERS *exception);

	cRZString name0;             // +0x00
	cRZString name1;             // +0x14
	cRZString name2;             // +0x28
	cRZString name3;             // +0x3C
	cRZString dumpFileName;      // +0x50
	cRZCrashSub sub;             // +0x64
	bool options[8];             // +0x118
	bool hooked;                 // +0x120
	std::list<cRZAutoRefCount<cIGZMessageTarget2> > targets;   // +0x124
	LPTOP_LEVEL_EXCEPTION_FILTER previousFilter;                // +0x128
};

extern cRZCrashReporter *gRZCrashReporter;   // 0x00B62940

// (cIsDebuggerPresent, looked up at run time; the result is remembered)
extern FARPROC gpRZIsDebuggerPresent;   // 0x00B629BC
extern bool gRZDebuggerPresent;         // 0x00B629B9

#pragma code_seg(".text$0091DE4B")
bool RZIsDebuggerPresent()
{
	if (!gpRZIsDebuggerPresent)
	{
		HMODULE kernel32 = LoadLibraryA("kernel32.dll");
		if (kernel32)
		{
			gpRZIsDebuggerPresent = GetProcAddress(kernel32, "IsDebuggerPresent");
			if (gpRZIsDebuggerPresent && gpRZIsDebuggerPresent())
				gRZDebuggerPresent = true;
			FreeLibrary(kernel32);
		}
	}
	return gRZDebuggerPresent;
}

#pragma code_seg(".text$0091DE96")
void RZTerminateProcess()
{
	SetUnhandledExceptionFilter(NULL);
	TerminateProcess(GetCurrentProcess(), (UINT)-1);
}

#pragma code_seg(".text$0091DF24")
struct cRZOneFlag
{
	int value;
	cRZOneFlag *Set();
};
cRZOneFlag *cRZOneFlag::Set()
{
	value = 1;
	return this;
}

#pragma code_seg(".text$0091DF2D")
int __stdcall RZZeroBuffer(int unused, void *buffer, size_t size)
{
	memset(buffer, 0, size);
	return 0;
}

#pragma code_seg(".text$0091DEAE")
bool cRZDbgHelp::Release()
{
	if (modules[0])
		FreeLibrary(modules[0]);
	if (modules[1])
		FreeLibrary(modules[1]);
	if (modules[2])
		FreeLibrary(modules[2]);
	if (modules[3])
		FreeLibrary(modules[3]);
	if (modules[4])
		FreeLibrary(modules[4]);
	GetCurrentProcess();
	CloseHandle(process);
	return true;
}

#pragma code_seg(".text$0091DEFE")
void cRZCrashReporter::SetOption(uint32_t index, bool value)
{
	options[index] = value;
}

#pragma code_seg(".text$0091DF10")
LONG WINAPI cRZCrashReporter::UnhandledFilter(EXCEPTION_POINTERS *exception)
{
	if (gRZCrashReporter)
		return gRZCrashReporter->HandleException(exception);
	return 0;
}

#pragma code_seg(".text$0091DF44")
void RZUnloadModule()
{
	if (gRZModule)
	{
		FreeLibrary(gRZModule);
		gRZModule = NULL;
	}
}

#pragma code_seg(".text$0091DF5C")
bool cRZCrashReporter::SetHooked(bool enable)
{
	if (enable)
	{
		if (!hooked)
		{
			hooked = true;
			previousFilter = SetUnhandledExceptionFilter(UnhandledFilter);
		}
	}
	else if (hooked)
	{
		hooked = false;
		SetUnhandledExceptionFilter(previousFilter);
		previousFilter = NULL;
	}
	return true;
}

#pragma code_seg(".text$0091E524")
cRZCrashReporter::~cRZCrashReporter()
{
	SetHooked(false);
	gRZCrashReporter = NULL;
}

#pragma code_seg(".text$0091E570")
void cRZCrashReporter::WriteMiniDump(EXCEPTION_POINTERS *exception)
{
	if (gRZDbgHelp.Load())
	{
		if (gRZMiniDumpWriteDump)
		{
			HANDLE process = GetCurrentProcess();
			DWORD processId = GetCurrentProcessId();
			MINIDUMP_EXCEPTION_INFORMATION info;
			int type = 0;
			info.ThreadId = GetCurrentThreadId();
			info.ExceptionPointers = exception;
			info.ClientPointers = TRUE;
			if (options[6])
				type = 2;
			HANDLE file = CreateFileA(dumpFileName.c_str(), GENERIC_WRITE, 0, NULL, OPEN_ALWAYS, 0x80000000, NULL);
			if (file)
			{
				SetFilePointer(file, 0, NULL, FILE_END);
				((BOOL (WINAPI *)(HANDLE, DWORD, HANDLE, int, void *, void *, void *))gRZMiniDumpWriteDump)(
					process, processId, file, type, &info, NULL, NULL);
				CloseHandle(file);
			}
		}
	}
}


// (the version resource of a file: the file's and the product's version, four numbers each)
DWORD __stdcall RZGetFileVersionInfoSizeA(const char *path, DWORD *handle);                 // VERSION.DLL
BOOL __stdcall RZGetFileVersionInfoA(const char *path, DWORD handle, DWORD size, void *data);   // VERSION.DLL
BOOL __stdcall RZVerQueryValueA(const void *block, const char *subBlock, void **buffer, UINT *length);   // VERSION.DLL

#pragma code_seg(".text$0091E042")
static bool RZGetFileVersion(const cRZString &path, DWORD *fileVersion, DWORD *productVersion)
{
	DWORD handle = 0;
	DWORD size = RZGetFileVersionInfoSizeA(path.c_str(), &handle);
	if (size)
	{
		std::vector<char> data(size);
		if (RZGetFileVersionInfoA(path.c_str(), 0, size, &data[0]))
		{
			VS_FIXEDFILEINFO *info = NULL;
			UINT length = 0;
			if (RZVerQueryValueA(&data[0], "\\", (void **)&info, &length))
			{
				fileVersion[0] = HIWORD(info->dwFileVersionMS);
				fileVersion[1] = info->dwFileVersionMS & 0xFFFF;
				fileVersion[2] = HIWORD(info->dwFileVersionLS);
				fileVersion[3] = info->dwFileVersionLS & 0xFFFF;
				productVersion[0] = HIWORD(info->dwProductVersionMS);
				productVersion[1] = info->dwProductVersionMS & 0xFFFF;
				productVersion[2] = HIWORD(info->dwProductVersionLS);
				productVersion[3] = info->dwProductVersionLS & 0xFFFF;
				return true;
			}
		}
	}
	return false;
}

#pragma code_seg(".text$0091E168")
static bool RZGetModuleVersion(HMODULE module, DWORD *fileVersion, DWORD *productVersion)
{
	char path[MAX_PATH + 1];
	if (GetModuleFileNameA(module, path, MAX_PATH) > 0)
		return RZGetFileVersion(cRZString(path), fileVersion, productVersion);
	return false;
}

#pragma code_seg(".text$0091E1C0")
bool cRZDbgHelp::Load()
{
	if (gRZDbgHelpReady)
		return true;
	processId = GetCurrentProcessId();
	process = GetCurrentProcess();
	if (!modules[0])
	{
		loaded = false;
		modules[0] = LoadLibraryA("DbgHelp.dll");
		if (modules[0])
		{
			DWORD fileVersion[4], productVersion[4];
			if (RZGetModuleVersion(modules[0], fileVersion, productVersion))
			{
				if (fileVersion[0] > 5 || (fileVersion[0] == 5 && fileVersion[1] >= 1))
					loaded = true;
			}
		}
		else
		{
			modules[0] = LoadLibraryA("ImageHlp.dll");
			if (modules[0])
				loaded = false;
		}
	}
	if (!functions[0] && modules[0])
	{
		functions[0] = GetProcAddress(modules[0], "SymInitialize");
		if (!functions[0])
			return false;
	}
	if (!functions[1] && modules[0])
	{
		functions[1] = GetProcAddress(modules[0], "SymCleanup");
		if (!functions[1])
			return false;
	}
	if (!functions[2] && modules[0])
	{
		functions[2] = GetProcAddress(modules[0], "SymSetOptions");
		if (!functions[2])
			return false;
	}
	if (!functions[3] && modules[0])
	{
		functions[3] = GetProcAddress(modules[0], "StackWalk");
		if (!functions[3])
			return false;
	}
	if (!functions[4] && modules[0])
	{
		functions[4] = GetProcAddress(modules[0], "SymFunctionTableAccess");
		if (!functions[4])
			return false;
	}
	if (!functions[5] && modules[0])
	{
		functions[5] = GetProcAddress(modules[0], "SymGetModuleBase");
		if (!functions[5])
			return false;
	}
	if (!functions[6] && modules[0])
	{
		functions[6] = GetProcAddress(modules[0], "SymGetSymFromAddr");
		if (!functions[6])
			return false;
	}
	if (!functions[7] && modules[0])
	{
		functions[7] = GetProcAddress(modules[0], "SymGetLineFromAddr");
		if (!functions[7])
			return false;
	}
	if (!functions[8] && modules[0])
	{
		functions[8] = GetProcAddress(modules[0], "SymLoadModule");
	}
	if (!functions[9] && modules[0])
	{
		functions[9] = GetProcAddress(modules[0], "MiniDumpWriteDump");
	}
	if (!modules[1])
		modules[1] = LoadLibraryA("NTDLL.dll");
	if (!functions[10] && modules[1])
	{
		functions[10] = GetProcAddress(modules[1], "NtOpenThread");
	}
	if (!modules[2])
		modules[2] = LoadLibraryA("kernel32.dll");
	if (!modules[3])
		modules[3] = LoadLibraryA("tlhelp32.dll");
	if (!functions[11] && (modules[2] || modules[3]))
	{
		functions[11] = GetProcAddress(modules[2], "CreateToolhelp32Snapshot");
		if (!functions[11])
			functions[11] = GetProcAddress(modules[3], "CreateToolhelp32Snapshot");
	}
	if (!functions[12] && (modules[2] || modules[3]))
	{
		functions[12] = GetProcAddress(modules[2], "Module32First");
		if (!functions[12])
			functions[12] = GetProcAddress(modules[3], "Module32First");
	}
	if (!functions[13] && (modules[2] || modules[3]))
	{
		functions[13] = GetProcAddress(modules[2], "Module32Next");
		if (!functions[13])
			functions[13] = GetProcAddress(modules[3], "Module32Next");
	}
	if (!functions[14] && (modules[2] || modules[3]))
	{
		functions[14] = GetProcAddress(modules[2], "Thread32First");
		if (!functions[14])
			functions[14] = GetProcAddress(modules[3], "Thread32First");
	}
	if (!functions[15] && (modules[2] || modules[3]))
	{
		functions[15] = GetProcAddress(modules[2], "Thread32Next");
		if (!functions[15])
			functions[15] = GetProcAddress(modules[3], "Thread32Next");
	}
	if (!modules[4])
		modules[4] = LoadLibraryA("psapi.dll");
	if (!functions[16] && modules[4])
	{
		functions[16] = GetProcAddress(modules[4], "EnumProcessModules");
	}
	if (!functions[17] && modules[4])
	{
		functions[17] = GetProcAddress(modules[4], "GetModuleFileNameExA");
	}
	if (!functions[18] && modules[4])
	{
		functions[18] = GetProcAddress(modules[4], "GetModuleBaseNameA");
	}
	if (!functions[19] && modules[4])
	{
		functions[19] = GetProcAddress(modules[4], "GetModuleInformation");
	}
	if (!((BOOL (WINAPI *)(HANDLE, const char *, BOOL))functions[0])(GetCurrentProcess(), NULL, FALSE))
		return false;
	gRZDbgHelpReady = true;
	return true;
}

#pragma code_seg(".text$0091DFA5")
void cRZCrashReporter::Notify(uint32_t type)
{
	cRZAutoRefCount<cIGZMessage2> message(new cRZMessage2Standard);
	message->SetType(type);
	for (std::list<cRZAutoRefCount<cIGZMessageTarget2> >::iterator it = targets.begin(); it != targets.end(); ++it)
		(*it)->DoMessage(message);
}

#pragma code_seg(".text$0091E106")
void cRZCrashReporter::RemoveTarget(cIGZMessageTarget2 *target)
{
	cRZAutoRefCount<cIGZMessageTarget2> reference(target);
	targets.remove(reference);
}

#pragma code_seg(".text$0091E137")
void cRZCrashReporter::AddTarget(cIGZMessageTarget2 *target)
{
	cRZAutoRefCount<cIGZMessageTarget2> reference(target);
	targets.push_back(reference);
}

#pragma code_seg()

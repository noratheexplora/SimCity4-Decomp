// flags: o1
// cRZCriticalSection (vtable 0x00AD1EF4): a Win32 critical section with a
// lock count. Unlike Scion's, the interface starts with Release and the
// methods return 32-bit values. TryLock uses TryEnterCriticalSection when
// Kernel32 has it (looked up once at startup; Windows 95 lacks it).
#include <windows.h>
#include <stdlib.h>
#include <string.h>
#include "gzcom.h"

typedef BOOL (WINAPI *TryEnterCriticalSectionFn)(LPCRITICAL_SECTION);

// (file statics of the original, linked by address)
extern TryEnterCriticalSectionFn gTryEnterCriticalSection;   // 0x00B62A88
extern HMODULE ghKernel32;                                    // 0x00B62A8C

struct CriticalSectionPlatformData
{
	CriticalSectionPlatformData();

	static void *operator new(size_t size) { return malloc(size); }
	static void operator delete(void *p) { if (p) free(p); }

	CRITICAL_SECTION criticalSection;
	uint32_t lockCount;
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
	CriticalSectionPlatformData *data;
};

#pragma code_seg(".text$00930AA8")
CriticalSectionPlatformData::CriticalSectionPlatformData() : lockCount(0)
{
	memset(&criticalSection, 0, sizeof(criticalSection));
}

class cTryEnterCriticalSectionLoader
{
public:
	cTryEnterCriticalSectionLoader();
	~cTryEnterCriticalSectionLoader()
	{
		if (ghKernel32)
			FreeLibrary(ghKernel32);
	}
};

#pragma code_seg(".text$00930AC0")
cTryEnterCriticalSectionLoader::cTryEnterCriticalSectionLoader()
{
	DWORD version = GetVersion();
	if (version < 0x80000000 || (BYTE)version > 4 || HIBYTE(LOWORD(version)) >= 1)
	{
		ghKernel32 = LoadLibraryA("Kernel32.dll");
		if (ghKernel32)
			gTryEnterCriticalSection = (TryEnterCriticalSectionFn)GetProcAddress(ghKernel32, "TryEnterCriticalSection");
	}
}

#pragma code_seg(".text$00930B02")
cRZCriticalSection::~cRZCriticalSection()
{
	CriticalSectionPlatformData *d = data;
	DeleteCriticalSection(&d->criticalSection);
	delete d;
}

#pragma code_seg(".text$00930B20")
uint32_t cRZCriticalSection::Release()
{
	if (this != NULL)
		delete this;
	return 0;
}

#pragma code_seg(".text$00930B2E")
uint32_t cRZCriticalSection::IsLocked()
{
	return data->lockCount;
}

#pragma code_seg(".text$00930B35")
uint32_t cRZCriticalSection::Lock()
{
	CriticalSectionPlatformData *d = data;
	EnterCriticalSection(&d->criticalSection);
	return ++d->lockCount;
}

// (sic: a successful TryEnterCriticalSection is followed by a second enter)
#pragma code_seg(".text$00930B48")
uint32_t cRZCriticalSection::TryLock()
{
	CriticalSectionPlatformData *d = data;
	if (gTryEnterCriticalSection != NULL && !gTryEnterCriticalSection(&d->criticalSection))
		return 0;
	EnterCriticalSection(&d->criticalSection);
	return ++d->lockCount;
}

#pragma code_seg(".text$00930B6D")
uint32_t cRZCriticalSection::Unlock()
{
	CriticalSectionPlatformData *d = data;
	uint32_t count = --d->lockCount;
	LeaveCriticalSection(&d->criticalSection);
	return count;
}

#pragma code_seg(".text$00930B82")
uint32_t cRZCriticalSection::GetCriticalSectionHandle(void *handleOut)
{
	*reinterpret_cast<CRITICAL_SECTION **>(handleOut) = &data->criticalSection;
	return 1;
}

#pragma code_seg(".text$00930B91")
cRZCriticalSection::cRZCriticalSection() : data(NULL)
{
	data = new CriticalSectionPlatformData;
	InitializeCriticalSection(&data->criticalSection);
}

#pragma code_seg(".text$009DAA18")
uint32_t cRZCriticalSection::IsValid()
{
	return 1;
}

#pragma code_seg()

// The loader's one instance is a static at 0x00B62A90, constructed and
// destroyed by stubs at 0x00A792FC / 0x00A7F551 (still in the scaffold).

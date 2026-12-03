// flags: o1
// cRZMutex (vtable 0x00ACFBE4): a named Win32 mutex. Unlike Scion's, the
// handle lives in a separate platform-data block (with a validity flag and
// the name) and the methods return 32-bit values. Release (0x00920A1C) is
// Scion's and only declared here.
#include <windows.h>
#include "gzcom.h"
#include "cRZString.h"

struct MutexPlatformData
{
	MutexPlatformData();

	HANDLE mutex;        // +0x00
	uint32_t isValid;    // +0x04
	cRZString name;      // +0x08
};

class cIGZMutex
{
public:
	virtual uint32_t Release() = 0;
	virtual uint32_t Lock() = 0;
	virtual uint32_t Unlock() = 0;
	virtual uint32_t TryLock() = 0;
	virtual uint32_t IsValid() = 0;
};

class cRZMutex : public cIGZMutex
{
public:
	cRZMutex(const cIGZString &mutexName);
	virtual ~cRZMutex();

	virtual uint32_t Release();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
	virtual uint32_t TryLock();
	virtual uint32_t IsValid();
	virtual uint32_t GetMutexHandle(void *handleOut);

protected:
	MutexPlatformData *data;
};

#pragma code_seg(".text$00920A2A")
uint32_t cRZMutex::IsValid()
{
	return data->isValid;
}

#pragma code_seg(".text$00920A31")
uint32_t cRZMutex::Lock()
{
	return WaitForSingleObject(data->mutex, INFINITE) != WAIT_FAILED;
}

#pragma code_seg(".text$00920A49")
uint32_t cRZMutex::TryLock()
{
	DWORD result = WaitForSingleObject(data->mutex, 0);
	return result != WAIT_FAILED && result != WAIT_TIMEOUT;
}

#pragma code_seg(".text$00920A69")
uint32_t cRZMutex::Unlock()
{
	return ReleaseMutex(data->mutex) != FALSE;
}

#pragma code_seg(".text$00920A7B")
uint32_t cRZMutex::GetMutexHandle(void *handleOut)
{
	*reinterpret_cast<HANDLE *>(handleOut) = data->mutex;
	return 1;
}

#pragma code_seg(".text$00920A8C")
MutexPlatformData::MutexPlatformData() : isValid(0)
{
	mutex = NULL;
}

#pragma code_seg(".text$00920AA2")
cRZMutex::cRZMutex(const cIGZString &mutexName) : data(NULL)
{
	MutexPlatformData *d = new MutexPlatformData;
	data = d;
	d->name = mutexName;
	HANDLE mutex = CreateMutexA(NULL, FALSE, mutexName.ToChar());
	d->mutex = mutex;
	d->isValid = mutex != NULL;
}

#pragma code_seg(".text$00920B00")
cRZMutex::~cRZMutex()
{
	MutexPlatformData *d = data;
	CloseHandle(d->mutex);
	delete d;
}

#pragma code_seg()

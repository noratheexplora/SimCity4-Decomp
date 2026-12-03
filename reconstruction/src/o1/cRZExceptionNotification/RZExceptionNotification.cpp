// flags: o1
// cRZExceptionNotification: asks the user whether an exception that is about
// to be thrown should be accepted (vtable 0x00AC534C). Layout follows Scion;
// methods Scion's sources reproduce exactly are linked from Scion and only
// declared here.
#include <windows.h>
#include <stdio.h>
#include "gzcom.h"

class cIGZExceptionNotification : public cIGZUnknown
{
public:
	virtual bool Notify(char const *exceptionText, int address) = 0;
};

class cRZExceptionNotification : public cIGZExceptionNotification
{
public:
	cRZExceptionNotification();
	virtual ~cRZExceptionNotification() {}

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Notify(char const *exceptionText, int address);

protected:
	uint32_t refCount;
};

#pragma code_seg(".text$00892A2C")
bool cRZExceptionNotification::QueryInterface(uint32_t iid, void **outPtr)
{
	// (GZIID_cIGZExceptionNotification, GZIID_cIGZUnknown; the goto
	// reproduces the original block order)
	if (iid == 0xA4B30150)
		goto found;
	if (iid == 1)
	{
found:
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

// (exceptionText is the module name and address the line)
#pragma code_seg(".text$00892A68")
bool cRZExceptionNotification::Notify(char const *exceptionText, int address)
{
	try
	{
		char buffer[200];
		int size = sizeof(buffer);
		_snprintf(buffer, size, "Module: %s\nLine: %d", exceptionText ? exceptionText : "not specified", address);
		buffer[sizeof(buffer) - 1] = 0;
		return MessageBoxA(NULL, buffer, "Exception about to be thrown, accept?", MB_YESNO | MB_ICONEXCLAMATION) == IDYES;
	}
	catch (...)
	{
		return true;
	}
}

#pragma code_seg(".text$00892B08")
cRZExceptionNotification::cRZExceptionNotification() : refCount(0)
{
}

#pragma code_seg()

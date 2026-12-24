#include "cIGZString.h"

void *__cdecl operator new[](unsigned int size);      // 0x005E55E0
void __cdecl operator delete[](void *block);          // 0x005E5620

extern "C" __declspec(dllimport) int __stdcall InternetGetCookieA(const char *url, const char *cookieName,
	char *cookieData, unsigned long *size);

class cIGZInternet   // the name is a guess; vtable 0x00AA13BC
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool GetCookie(const cIGZString &url, cIGZString &cookie);
};

#pragma code_seg(".text$005C2010")
bool cIGZInternet::GetCookie(const cIGZString &url, cIGZString &cookie)
{
	unsigned long size = 0;
	InternetGetCookieA(url.ToChar(), 0, 0, &size);
	if (size)
	{
		char *data = new char[size + 1];
		if (data)
		{
			InternetGetCookieA(url.ToChar(), 0, data, &size);
			data[size] = 0;
			cookie.FromChar(data);
			delete[] data;
			return true;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

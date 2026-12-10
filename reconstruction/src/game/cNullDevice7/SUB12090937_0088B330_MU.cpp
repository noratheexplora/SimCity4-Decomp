#include <string.h>
#pragma intrinsic(memcmp)
struct GUID_0088B330 { unsigned long d1; unsigned short d2, d3; unsigned char d4[8]; };
extern "C" const GUID_0088B330 IID_IUnknown_aed060_0088B330;
extern "C" const GUID_0088B330 IID_IX_aefe68_0088B330;
inline bool operator==(const GUID_0088B330 &a, const GUID_0088B330 &b) { return !memcmp(&a, &b, sizeof(GUID_0088B330)); }
struct IUnk_0088B330 {
	virtual long __stdcall QueryInterface(const GUID_0088B330 &riid, void **ppv);
	virtual unsigned long __stdcall AddRef();
	virtual unsigned long __stdcall Release();
};
#pragma code_seg(".text$0088B330")
long __stdcall IUnk_0088B330::QueryInterface(const GUID_0088B330 &riid, void **ppv)
{
	if (riid == IID_IUnknown_aed060_0088B330)
		goto ok;
	if (riid == IID_IX_aefe68_0088B330)
		goto ok;
	return 0x80004002;
ok:
	*ppv = this;
	AddRef();
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

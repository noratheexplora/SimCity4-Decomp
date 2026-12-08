extern "C" int memcmp(const void *, const void *, unsigned);
#pragma intrinsic(memcmp)
extern char kIIDDeviceA[16];
extern char kIIDDeviceB[16];
struct cNullDevice7 {
	virtual void v0();
	virtual unsigned long __stdcall AddRef();
	long __stdcall QueryInterface(const void *iid, void **out);
};
#pragma code_seg(".text$0088B330")
long __stdcall cNullDevice7::QueryInterface(const void *iid, void **out) {
	if (memcmp(iid, kIIDDeviceA, 16) == 0 || memcmp(iid, kIIDDeviceB, 16) == 0)
	{
		*out = this;
		AddRef();
		return 0;
	}
	return 0x80004002;
}
#pragma code_seg()

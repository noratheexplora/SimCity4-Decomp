// flags: o1
typedef unsigned int uint32_t;
struct cIGZUnknown_00927C2A
{
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cIGZLanguageManager_00927C2A : cIGZUnknown_00927C2A {};
struct cRZLanguageManager_00927C2A : cIGZLanguageManager_00927C2A
{
	bool QueryInterface(uint32_t iid, void **outPtr);
	uint32_t AddRef();
	uint32_t Release();
};
#pragma code_seg(".text$00927C2A")
bool cRZLanguageManager_00927C2A::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 0x1054B7D5)
	{
		*outPtr = static_cast<cIGZLanguageManager_00927C2A *>(this);
		AddRef();
		return true;
	}
	else if (iid == 1)
	{
		*outPtr = static_cast<cIGZUnknown_00927C2A *>(this);
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora

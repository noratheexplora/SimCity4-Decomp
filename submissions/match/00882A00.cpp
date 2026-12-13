typedef unsigned int uint32_t;
struct cIGZUnknown_00882A00
{
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct I0_00882A00 : cIGZUnknown_00882A00 {};
struct I4_00882A00 : cIGZUnknown_00882A00 {};
struct I8_00882A00 : cIGZUnknown_00882A00 {};
struct IC_00882A00 : cIGZUnknown_00882A00 {};
struct cRZRefCount_00882A00
{
	virtual ~cRZRefCount_00882A00();
	uint32_t AddRef();
	int count;
};
struct C_00882A00 : I0_00882A00, I4_00882A00, I8_00882A00, IC_00882A00, cRZRefCount_00882A00
{
	bool QueryInterface(uint32_t iid, void **outPtr);
	int x18;
	cIGZUnknown_00882A00 *m1c;
};
#pragma code_seg(".text$00882A00")
bool C_00882A00::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 0x669565FE:
		*outPtr = static_cast<I0_00882A00 *>(this);
		cRZRefCount_00882A00::AddRef();
		return true;
	case 0x09CD86F9:
		*outPtr = m1c;
		m1c->AddRef();
		return true;
	case 1:
		*outPtr = static_cast<IC_00882A00 *>(this);
		cRZRefCount_00882A00::AddRef();
		return true;
	case 0xA4554849:
		*outPtr = static_cast<IC_00882A00 *>(this);
		cRZRefCount_00882A00::AddRef();
		return true;
	case 0x87E2B87D:
		*outPtr = static_cast<I8_00882A00 *>(this);
		cRZRefCount_00882A00::AddRef();
		return true;
	case 0xE69BFE2A:
		*outPtr = static_cast<I4_00882A00 *>(this);
		cRZRefCount_00882A00::AddRef();
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora

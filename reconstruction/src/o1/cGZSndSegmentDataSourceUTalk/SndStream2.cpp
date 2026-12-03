// flags: o1
// More reference counting and interface look-up of the sound stream family
// (see w12_stm.cpp): the look-up shared by the 0x00AD76D8/0x00AD7B78/0x00AD7670
// classes (a switch in the original), and two Release methods that call
// virtual clean-up before deleting. Names are inferred.
#include "gzcom.h"

class cStmShared
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6();
	virtual void V7(); virtual void Close();
	virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12();
	virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16();
	virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20();
	virtual ~cStmShared();
protected:
	uint32_t refCount;
};

#pragma code_seg(".text$0096C390")
bool cStmShared::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 1:
	case 0x3AFD825F:
		*out = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0096C369")
uint32_t cStmShared::Release()
{
	if (refCount == 1)
	{
		refCount = 0;
		Close();
		delete this;
		return 0;
	}
	return --refCount;
}

// the second interface (+4) of the 0x00AD73F8 class: the dispatcher's own
// reference count and deleting destructor is slot 12
class cStm5D4CSecond
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6();
	virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
	virtual ~cStm5D4CSecond();
protected:
	uint32_t refCount;
};

#pragma code_seg(".text$0096A47C")
bool cStm5D4CSecond::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 1:
	case 0x3DF613A1:
		*out = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0096A465")
uint32_t cStm5D4CSecond::Release()
{
	if (refCount == 1)
	{
		delete this;
		return 0;
	}
	return --refCount;
}

// ---- 0x00AD74B8
class cStmE
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6();
	virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10();
	virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
	virtual bool V15();
	virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
	virtual void V20();
	virtual ~cStmE();
	bool HasObject18();
	bool HasObject60();
	bool Forward15(uint32_t unused);
	void DestroyThis();
protected:
	char pad4[0x18 - 4];
	void *object18;
	char pad1C[0x5c - 0x1c];
	uint32_t refCount;
	void *object60;
};

#pragma code_seg(".text$0096AC8C")
uint32_t cStmE::AddRef()
{
	return ++refCount;
}

#pragma code_seg(".text$0096AC93")
uint32_t cStmE::Release()
{
	if (refCount <= 1)
	{
		delete this;
		return 0;
	}
	return --refCount;
}

#pragma code_seg(".text$0096B1C3")
bool cStmE::HasObject18()
{
	return object18 != 0;
}

#pragma code_seg(".text$0096B1CC")
bool cStmE::HasObject60()
{
	return object60 != 0;
}

#pragma code_seg(".text$0096B1D5")
bool cStmE::Forward15(uint32_t)
{
	return V15();
}

#pragma code_seg(".text$0096B1B7")
void cStmE::DestroyThis()
{
	if (this)
		delete this;
}

#pragma code_seg()

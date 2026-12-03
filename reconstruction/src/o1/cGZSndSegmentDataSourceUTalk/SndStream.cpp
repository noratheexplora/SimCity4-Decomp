// flags: o1
// Small methods of the sound stream/buffer family created by the sound
// director 0xE9D3A40B (the classes behind vtables 0x00AD73D4, 0x00AD73F8,
// 0x00AD747C, 0x00AD74B8, 0x00AD7520, 0x00AD76D8 and 0x00AD7B78): reference
// counting, interface look-up and the trivial accessors. All class and
// member names are inferred; the classes declare only what the methods use.
#include <windows.h>
#include "gzcom.h"

// Release of the classes that delete themselves through virtual slot N

// ---- 0x00AD73D4: refcount at +4, scalar deleting destructor is slot 6
class cStmDC1F
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void V3();
	virtual void V4();
	virtual void V5();
	virtual ~cStmDC1F();
protected:
	uint32_t refCount;
};

#pragma code_seg(".text$00969BCD")
bool cStmDC1F::QueryInterface(uint32_t iid, void **out)
{
	if (iid == 1 || iid == 0x9B75709E)
	{
		*out = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00969E4D")
uint32_t cStmDC1F::Release()
{
	if (refCount == 1)
	{
		refCount = 0;
		delete this;
		return 0;
	}
	return --refCount;
}

// ---- 0x00AD747C: deleting destructor is slot 4
class cStmBB52
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void V3();
	virtual ~cStmBB52();
protected:
	uint32_t refCount;
};

#pragma code_seg(".text$0096A932")
bool cStmBB52::QueryInterface(uint32_t iid, void **out)
{
	if (iid == 1 || iid == 0xBB523BB2)
	{
		*out = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0096A957")
uint32_t cStmBB52::Release()
{
	if (refCount == 1)
	{
		refCount = 0;
		delete this;
		return 0;
	}
	return --refCount;
}

// ---- 0x00AD73F8: deleting destructor is slot 16; a second interface at +4?
class cStm5D4C
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6();
	virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10();
	virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
	virtual void V15();
	virtual ~cStm5D4C();
protected:
	uint32_t refCount;
};

#pragma code_seg(".text$00969EFA")
uint32_t cStm5D4C::Release()
{
	if (--refCount == 0)
	{
		delete this;
		return 0;
	}
	return refCount;
}

// ---- 0x00AD7520: a stream over a file; Release deletes through slot 21
class cStmFile
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6();
	virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10();
	virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
	virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18();
	virtual void V19(); virtual void V20();
	virtual ~cStmFile();
	bool IsFileOpen();
	uint32_t GetBytes();
	bool HasName();
	uint32_t GetCount();
	char *GetBuffer();
	bool CloseFile();
protected:
	uint32_t refCount;
	char padA[0x1c - 8];
	void *name;
	char padB[0xf24 - 0x20];
	HANDLE file;
	char padC[0xf64 - 0xf28];
	uint32_t count;
	char buffer[0xf7c - 0xf68];
	uint32_t bytes;
};

#pragma code_seg(".text$0096ADA8")
uint32_t cStmFile::Release()
{
	if (refCount <= 1)
	{
		delete this;
		return 0;
	}
	return --refCount;
}

#pragma code_seg(".text$0096B262")
bool cStmFile::IsFileOpen()
{
	return file != 0;
}

#pragma code_seg(".text$0096B26E")
uint32_t cStmFile::GetBytes()
{
	return bytes;
}

#pragma code_seg(".text$0096B275")
bool cStmFile::HasName()
{
	return name != 0;
}

#pragma code_seg(".text$0096B27E")
uint32_t cStmFile::GetCount()
{
	return count;
}

#pragma code_seg(".text$0096B285")
char *cStmFile::GetBuffer()
{
	return buffer;
}

#pragma code_seg(".text$0096ADBF")
bool cStmFile::CloseFile()
{
	bytes = 0;
	if (file)
	{
		CloseHandle(file);
		file = 0;
		return true;
	}
	return false;
}

// ---- 0x00AD76D8
class cStmA
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void V3(); virtual void V4();
	virtual bool SetTriple(const uint32_t *v);   // 5
	virtual bool GetTriple(uint32_t *v);         // 6
	virtual bool V7();
	virtual bool V8();
	virtual bool HasBuffer();                    // 9
	virtual void V10();
	virtual bool V11(void **a, uint32_t *b);
	virtual bool Unlock();                       // 12
	virtual bool IsLocked();                     // 13
	virtual void V14();
	virtual bool Forward();                      // 15
	virtual char *GetName();                     // 16
	virtual void V17();
	virtual bool SetFlag(bool value);            // 18
	virtual void V19(); virtual void V20();
	virtual ~cStmA();
protected:
	uint32_t refCount;
	uint32_t triple[3];
	char pad14[0x1c - 0x14];
	char name[0x14];
	char pad30[0x34 - 0x30];
	char *buffer34;
	uint32_t lockCount;
	char *buffer3C;
	char pad40[0x4c - 0x40];
	bool flag4C;
	bool flag4D;
};

#pragma code_seg(".text$0096C024")
bool cStmA::SetTriple(const uint32_t *v)
{
	triple[0] = v[0];
	triple[1] = v[1];
	triple[2] = v[2];
	return true;
}

#pragma code_seg(".text$0096C03E")
bool cStmA::GetTriple(uint32_t *v)
{
	v[0] = triple[0];
	v[1] = triple[1];
	v[2] = triple[2];
	return true;
}

#pragma code_seg(".text$0096C058")
bool cStmA::HasBuffer()
{
	return buffer3C != 0;
}

// (cStmA::GetName, 0x0096C061, is the same code as cSndSystem::GetSoundPath in w12_snd.cpp)

#pragma code_seg(".text$0096C065")
bool cStmA::IsLocked()
{
	return lockCount != 0;
}

#pragma code_seg(".text$0096C06E")
bool cStmA::Forward()
{
	return V7();
}

#pragma code_seg(".text$0096BEF8")
bool cStmA::SetFlag(bool value)
{
	flag4C = value;
	flag4D = true;
	return true;
}

#pragma code_seg(".text$0096BEDF")
bool cStmA::Unlock()
{
	if (--lockCount == 0)
	{
		delete buffer34;
		buffer34 = 0;
	}
	return true;
}

// ---- 0x00AD7B78
struct cStmC
{
	bool SetTriple(const uint32_t *v);   // 5
	bool GetTriple(uint32_t *v);         // 6
	bool Unlock();                       // 22
	bool GetFlag4C();
	uint32_t GetValue70();
	char *GetName();
	bool IsLocked();
	bool SetValue50(uint32_t v);
	bool SetFlag5C(bool value);

	char pad0[0x24];
	uint32_t triple[3];
	char pad30[0x38 - 0x30];
	char name[0x14];
	bool flag4C;
	char pad4D[3];
	uint32_t value50;
	char *buffer54;
	uint32_t lockCount;
	bool flag5C;
	bool flag5D;
	char pad5E[0x70 - 0x5E];
	uint32_t value70;
};

#pragma code_seg(".text$0096C43C")
bool cStmC::SetTriple(const uint32_t *v)
{
	triple[0] = v[0];
	triple[1] = v[1];
	triple[2] = v[2];
	return true;
}

#pragma code_seg(".text$0096C456")
bool cStmC::GetTriple(uint32_t *v)
{
	v[0] = triple[0];
	v[1] = triple[1];
	v[2] = triple[2];
	return true;
}

#pragma code_seg(".text$0096C470")
bool cStmC::GetFlag4C()
{
	return flag4C;
}

#pragma code_seg(".text$0096C474")
uint32_t cStmC::GetValue70()
{
	return value70;
}

#pragma code_seg(".text$0096C478")
char *cStmC::GetName()
{
	return name;
}

#pragma code_seg(".text$0096C47C")
bool cStmC::IsLocked()
{
	return lockCount != 0;
}

#pragma code_seg(".text$0096C3CB")
bool cStmC::SetValue50(uint32_t v)
{
	value50 = v;
	return true;
}

#pragma code_seg(".text$0096C409")
bool cStmC::SetFlag5C(bool value)
{
	flag5C = value;
	flag5D = true;
	return true;
}

#pragma code_seg(".text$0096C3B2")
bool cStmC::Unlock()
{
	if (--lockCount == 0)
	{
		delete buffer54;
		buffer54 = 0;
	}
	return true;
}

#pragma code_seg()

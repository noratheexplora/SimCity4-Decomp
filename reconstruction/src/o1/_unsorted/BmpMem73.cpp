// flags: o1
// In-memory image/stream helper class (inferred): a memory block (+0x40) with
// size (+0x44) and write position (+0x48), plus a BMP resource loader.
#include <string.h>
#include "gzcom.h"

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<2> { virtual void f(Idx<2>) = 0; virtual void g(Idx<3>) = 0; };

extern "C" __declspec(dllimport) void *__stdcall FindResourceA(void *, const char *, const char *);
extern "C" __declspec(dllimport) uint32_t __stdcall SizeofResource(void *, void *);
extern "C" __declspec(dllimport) void *__stdcall LoadResource(void *, void *);
extern "C" __declspec(dllimport) void *__stdcall LockResource(void *);

struct tSizeSrc : Fill<52>
{
	virtual uint32_t vSize() = 0;      // +0xD0
};

struct tObjA : Fill<5>
{
	virtual uint32_t TypeId() = 0;     // +0x14
	virtual bool Put(uint32_t a, void *b) = 0;   // +0x18
};

struct tObjB : Fill<7>
{
	virtual bool Put(uint32_t a, uint32_t b) = 0;   // +0x1C
};

struct tHelper : Fill<12>
{
	virtual uint32_t Value() = 0;      // +0x30
};

struct tObjS : cIGZUnknown
{
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual uint32_t TypeId() = 0;     // +0x14
	virtual bool Put(uint32_t a, void *b) = 0;   // +0x18
};

struct tObjT : cIGZUnknown
{
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual uint32_t TypeId() = 0;     // +0x14
	virtual void s6() = 0;
	virtual bool Put(uint32_t a, uint32_t b) = 0;   // +0x1C
};

struct tUnk
{
	virtual uint32_t QueryInterface(uint32_t iid, void **out) = 0;
};

struct tBmpMem
{
	void *vptr;
	tUnk *target;     // +4
	uint32_t f8;
	char pad[0x40 - 0x0C];
	uint8_t *data;           // +0x40
	uint32_t size;           // +0x44
	uint32_t pos;            // +0x48

	bool GetSize(uint32_t *out);
	bool LoadBitmapResource(void *module, uint16_t id);
	uint32_t SizeIfData();
	uint32_t GetSize2();
	bool Read(void *dst, uint32_t n);
	bool Skip(uint32_t n);
	void SetDims(const uint32_t *p);
	uint32_t QueryTarget(void **out);
	uint32_t QueryTargetIID(uint32_t iid, void **out);
	bool PutA(cIGZUnknown *s, uint32_t a);
	bool PutB(cIGZUnknown *s, uint32_t a);
};

#pragma code_seg(".text$0097CD36")
bool tBmpMem::GetSize(uint32_t *out)
{
	*out = ((tSizeSrc *)this)->vSize();
	return true;
}

#pragma code_seg(".text$0097CD7C")
bool tBmpMem::LoadBitmapResource(void *module, uint16_t id)
{
	void *res;
	if (data)
		return false;
	bool ok = false;
	res = FindResourceA(module, (const char *)id, (const char *)2);
	if (res)
	{
		size = SizeofResource(module, res);
		if (size)
		{
			res = LoadResource(module, res);
			if (res)
			{
				size += 14;
				uint8_t *d = (uint8_t *)operator new(size);
				data = d;
				if (d)
				{
					*(uint16_t *)d = 0x4D42;
					*(uint32_t *)(d + 2) = size;
					*(uint16_t *)(d + 6) = 0;
					*(uint16_t *)(d + 8) = 0;
					*(uint32_t *)(d + 10) = 0x36;
					void *p = LockResource(res);
					memcpy(data + 14, p, size - 14);
					ok = true;
				}
			}
		}
	}
	return ok;
}

#pragma code_seg(".text$0097CE38")
bool tBmpMem::Read(void *dst, uint32_t n)
{
	if (!data)
		return false;
	if (pos + n > size)
		return false;
	memcpy(dst, data + pos, n);
	pos += n;
	return true;
}

#pragma code_seg(".text$0097CF60")
void tBmpMem::SetDims(const uint32_t *p)
{
	*(uint32_t *)((char *)this + 4) = p[0];
	*(uint32_t *)((char *)this + 8) = p[1];
}

#pragma code_seg(".text$0097D00B")
uint32_t tBmpMem::QueryTargetIID(uint32_t iid, void **out)
{
	return target ? target->QueryInterface(iid, out) : 0;
}

#pragma code_seg(".text$0097CEB4")
bool tBmpMem::PutA(cIGZUnknown *s, uint32_t a)
{
	bool r = false;
	tObjS *obj;
	if (((tObjS *)s)->TypeId() == 0x62B9DA24 && s->QueryInterface(0x22B9DA52, (void **)&obj))
	{
		r = obj->Put(a, (char *)this + 0x14);
		obj->Release();
	}
	return r;
}


#pragma code_seg(".text$0097CF04")
bool tBmpMem::PutB(cIGZUnknown *s, uint32_t a)
{
	bool r = false;
	tObjT *obj = 0;
	if (((tObjT *)s)->TypeId() == 0x62B9DA24 && s->QueryInterface(0x22B9DA52, (void **)&obj))
	{
		r = obj->Put(a, ((tHelper *)((char *)this + 0x10))->Value());
		obj->Release();
	}
	return r;
}
#pragma code_seg()

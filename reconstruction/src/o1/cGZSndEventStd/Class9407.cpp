// flags: o1
// Sound property loader helpers (class names unknown; all names inferred).
#include "gzcom.h"
#include "cRZAutoRefCount.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define SLOT(name, off, ret, args) struct name : Fill<(off) / 4> { virtual ret m args = 0; };

// Release of a 0xC-byte ref-counted object: count at +8, virtual deleting destructor at slot 5.
struct cRCObj
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual ~cRCObj();
	int refs2;
	int refCount;
	uint32_t Release2();
};

struct cIB2 { virtual void b0() = 0; };
struct cQ2 : public cIGZUnknown, public cIB2
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void b0();
};

struct cITextSink { virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void Text(const char *p, uint32_t n) = 0; };
struct cTextFilter
{
	char pad[0x38];
	bool Characters(const char *p, uint32_t n);
};

#pragma code_seg(".text$0094070E")
uint32_t cRCObj::Release2()
{
	if (--refCount <= 0)
	{
		delete this;
		return 0;
	}
	return refCount;
}
#pragma code_seg(".text$00940722")
bool cQ2::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 0x4b6b9c9b:
		*out = static_cast<cIB2 *>(this);
		break;
	case 1:
	case 0xebe701f3:
		*out = this;
		break;
	default:
		return false;
	}
	AddRef();
	return true;
}
#pragma code_seg(".text$00940773")
bool cTextFilter::Characters(const char *p, uint32_t n)
{
	uint32_t i = 0;
	while (i < n)
	{
		char c = p[i];
		if (c < 9 || (c > 10 && c != 13 && c != 32))
		{
			((cITextSink *)(pad + 0x38))->Text(p, n);
			break;
		}
		i++;
	}
	return true;
}
#pragma code_seg()

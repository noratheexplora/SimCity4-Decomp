// flags: o1
// NEAR MISS: CreateBackend 0x00933C77 (the original builds the smart pointer in the third argument slot [ebp+0x10]; mine uses a local at [ebp-4]).
// Logger service pieces (inferred names): the two allocator-singleton getters,
// and methods of the log interface at +0x1C (vtable 0xAD20D0): ClearBackends
// (slot 5), CreateBackend (slot 7), Dump (slot 14).
#include <string.h>
#include <string>
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);
protected:
	uint32_t refCount;
};

typedef unsigned int u32;

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct cF99AllocI
{
	virtual void a0() = 0;
	virtual void a1() = 0;
	virtual void a2() = 0;
	virtual void a3() = 0;
	virtual void Free(void *p) = 0;
};

struct cF99SvcRef
{
	cF99AllocI *p;
	cF99SvcRef();     // 0x00411840
	~cF99SvcRef();    // 0x00411870
};

extern cF99AllocI *g_f99AllocA;   // 0x00B63308
extern cF99AllocI *g_f99AllocB;   // 0x00B6330C

#pragma code_seg(".text$00933C77")
bool cF99LogIfX::CreateBackend(const char *name, cIFxAd *sink, bool flag, cF99Be **out)
{
	cF99Ref<cF99Be> r((cF99Be *)new cF99BeD(name, sink, flag));
	cF99Be *p = r.p;
	if (!p)
		return false;
	Add(p->GetName(), p);
	if (out)
	{
		*out = p;
		p->AddRef();
	}
	return true;
}

#pragma code_seg()

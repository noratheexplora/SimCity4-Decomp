// flags: o1
// MATCH 00936176: orig 37 B, ours 37 B; byte-identical
// NM 009392C7: orig 63 B, ours 63 B; Next: al/ecx register assignment
// MATCH 00939D62: orig 63 B, ours 63 B; byte-identical
// MATCH 00939FBD: orig 63 B, ours 63 B; byte-identical
#include <new>
#include <list>
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();   // 0x0090E8A6
	cRZString SplitToken(const char *delim, int a, int b);   // 0x0090E98C
	cRZString Right(uint32_t count) const;   // 0x0090F4B3
	cRZString Mid(uint32_t pos, uint32_t count) const;   // 0x0090EA57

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

// string temporary whose destructor drops the vptr store (ctor 0x00408480)
struct sStrCD5 { virtual void V0(); std::string s; uint32_t rc; sStrCD5(const char *p); };

void *RbIncrement(void *node);   // 0x0040D4C0

struct cMapIterD5
{
	char pad0[8];
	void *end;       // +8
	char pad1[8];
	void *cur;       // +0x14
	bool Next(uint32_t *k, uint32_t *v);
};

#pragma code_seg(".text$009392C7")
bool cMapIterD5::Next(uint32_t *k, uint32_t *v)
{
	void *n = RbIncrement(cur);
	cur = n;
	if (k != 0 && v != 0)
	{
		bool ok = n != end;
		if (ok)
		{
			*k = *(uint32_t *)((char *)n + 0x10);
			*v = *(uint32_t *)((char *)n + 0x14);
		}
		return ok;
	}
	return false;
}

struct IFwD5
{
	virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4();
	virtual void GetService(uint32_t clsid, uint32_t iid, void *out);   // 5
};
IFwD5 *RZGetFramework171();   // 0x008793EC

struct cFwPtr2D5
{
	void *p;
	cFwPtr2D5 *Init();
};

#pragma code_seg(".text$00936176")
cFwPtr2D5 *cFwPtr2D5::Init()
{
	p = 0;
	IFwD5 *fw = RZGetFramework171();
	if (fw)
		fw->GetService(0xfbc9cd04, 0x7bba0cbd, this);
	return this;
}

struct Triple3D5 { uint32_t a, b, c; };
struct cKeyedCopyD5
{
	cKeyedCopyD5(const Triple3D5 *t);   // 0x00939750 (3B) / 0x009396D8 (3A)
	cKeyedCopyD5 *AssignFrom(const cKeyedCopyD5 *o);   // 0x00939FFC
	virtual bool QueryInterface(uint32_t iid, void **pp);
	char d[0x24];
};
struct cKeyedCopyAD5
{
	cKeyedCopyAD5(const Triple3D5 *t);   // 0x009396D8
	cKeyedCopyAD5 *AssignFrom(const cKeyedCopyAD5 *o);   // 0x00939FFC
	virtual bool QueryInterface(uint32_t iid, void **pp);
	char d[0x24];
};

struct cSubD5
{
	virtual void s0();
	bool CloneB(uint32_t iid, void **pp);
	bool CloneA(uint32_t iid, void **pp);
};

#pragma code_seg(".text$00939D62")
bool cSubD5::CloneB(uint32_t iid, void **pp)
{
	cKeyedCopyD5 *o = new cKeyedCopyD5((const Triple3D5 *)((char *)this + 4));
	o->AssignFrom((const cKeyedCopyD5 *)((char *)this - 0x18));
	return o->QueryInterface(iid, pp);
}

#pragma code_seg(".text$00939FBD")
bool cSubD5::CloneA(uint32_t iid, void **pp)
{
	cKeyedCopyAD5 *o = new cKeyedCopyAD5((const Triple3D5 *)((char *)this + 4));
	o->AssignFrom((const cKeyedCopyAD5 *)((char *)this - 0x18));
	return o->QueryInterface(iid, pp);
}
#pragma code_seg()

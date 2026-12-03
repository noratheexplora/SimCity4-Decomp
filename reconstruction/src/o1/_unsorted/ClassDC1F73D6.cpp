// flags: o1
// cClassDC1F73D6 (name inferred; vtable 0x00AD73D4, 7 slots, constructor
// 0x00969E08): keeps a list of numeric keys (parsed from strings) and the
// resource service (+8). Slot 3 (0x00969BF2) is not done here.
#include <string>
#include <list>
#include <algorithm>
#include "gzcom.h"

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString(const cIGZString &src);   // 0x0040AE00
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

unsigned long RZStringToULong(const char *s);   // 0x0090FE93

struct cResPtr
{
	cResPtr();    // 0x004496C0
	~cResPtr();   // 0x004495C0
	cIGZUnknown *p;
};
struct cResRef
{
	cResRef() : p(0) {}
	~cResRef()
	{
		if (p)
			p->Release();
	}
	cResRef &Assign(cIGZUnknown *q);   // 0x005447B0
	cIGZUnknown *p;
};

class cClassDC1F73D6
{
public:
	cClassDC1F73D6();   // 0x00969E08
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool S3(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
	virtual bool AddKey(uint32_t unused, const cIGZString &s);
	virtual void RemoveKey(uint32_t key);
	virtual ~cClassDC1F73D6();

	uint32_t refCount;          // +4
	cResRef res;                // +8
	std::list<uint32_t> keys;   // +0xC
};

#pragma code_seg(".text$00969E08")
cClassDC1F73D6::cClassDC1F73D6() : refCount(0)
{
	cResPtr r;
	res.Assign(r.p);
}

#pragma code_seg(".text$00969E68")
cClassDC1F73D6::~cClassDC1F73D6()
{
}

#pragma code_seg(".text$00969DD8")
void cClassDC1F73D6::RemoveKey(uint32_t key)
{
	std::list<uint32_t>::iterator it = keys.begin();
	std::list<uint32_t>::iterator end = keys.end();
	for (; it != end; ++it)
	{
		if (*it == key)
		{
			keys.erase(it);
			break;
		}
	}
}

#pragma code_seg(".text$00969EA3")
bool cClassDC1F73D6::AddKey(uint32_t unused, const cIGZString &s)
{
	RemoveKey(unused);
	cRZString str(s);
	uint32_t k = RZStringToULong(str.ToChar());
	keys.push_back(k);
	return true;
}

#pragma code_seg()

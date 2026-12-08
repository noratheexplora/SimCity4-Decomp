// flags: o1
// NEAR MISS (Slot3 0x943809, 267 vs 270 bytes): the original keeps the attribute count in ebx and the attribute pointer in edi
// with the entries pointer spilled into the count slot; here the count is spilled and the entries pointer takes ebx.
// cABA06EF4Impl::Slot3 (0x00943809, class model in f165_aba5.cpp): handles a start-element with its
// attribute list; copies the attributes into the entries map. Names inferred.
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);   // 0x00408480
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	const char *CStr();   // 0x009D7E63 (ToChar's code, called directly)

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

struct cSTmp   // a string temporary whose destructor is the implicit one (no vptr store)
{
	cSTmp();   // 0x00578390
	virtual void V0();
	std::string s;
	uint32_t rc;
};

struct cIniEntries48
{
	cIniEntries48();
	~cIniEntries48();
	cRZString &Index(const cRZString &key);   // 0x0081D700
	char d[0xC];
};
struct cStrBuf48 : public cRZString { };

class cIFaceB
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void Slot3() = 0;
};

class __declspec(novtable) cIPrimA
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool Slot3(uint32_t a, const char **attrs, uint32_t n, uint32_t d) = 0;
};

struct cRC48 { int32_t refCount; cRC48() : refCount(0) {} };
struct cPtr48 { cIGZUnknown *p; cPtr48() : p(0) {} ~cPtr48() { if (p) p->Release(); } };

class cABA06EF4Impl : public cIPrimA, public cIFaceB, public cRC48
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Slot3(uint32_t a, const char **attrs, uint32_t n, uint32_t d);
protected:
	cPtr48 owner;
	cIniEntries48 entries;
	cStrBuf48 name;
};

extern const char gAttrA[];   // 0x00A8FA18
extern const char gAttrB[];   // 0x00AAD920

#pragma code_seg(".text$00943809")
bool cABA06EF4Impl::Slot3(uint32_t a, const char **attrs, uint32_t n, uint32_t d)
{
	name.clear();
	cSTmp first;
	cSTmp second;
	if (n)
	{
		do
		{
			cRZString key(attrs[0]);
			cRZString val(attrs[1]);
			attrs += 2;
			if (strcmp(key.CStr(), gAttrA) == 0)
				*(cRZString *)&first = val;
			else if (strcmp(key.CStr(), gAttrB) == 0)
				*(cRZString *)&second = val;
			entries.Index(key) = val;
			n--;
			n--;
		} while (n);
	}
	return true;
}
#pragma code_seg()

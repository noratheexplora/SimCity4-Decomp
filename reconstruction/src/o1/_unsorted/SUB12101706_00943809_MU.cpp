// flags: o1
// cABA06EF4Impl_00943809::Slot3 (0x00943809, class model in f165_aba5.cpp): handles a start-element with its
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

struct cSTmp_00943809   // a string temporary whose destructor is the implicit one (no vptr store)
{
	cSTmp_00943809();   // 0x00578390
	virtual void V0_00943809();
	std::string s;
	uint32_t rc;
};

struct cIniEntries48_00943809
{
	cIniEntries48_00943809();
	~cIniEntries48_00943809();
	cRZString &Index(const cRZString &key);   // 0x0081D700
	char d[0xC];
};
struct cStrBuf48_00943809 : public cRZString { };

class cIFaceB_00943809
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void Slot3() = 0;
};

class __declspec(novtable) cIPrimA_00943809
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool Slot3(uint32_t a, const char **attrs, uint32_t n, uint32_t d) = 0;
};

struct cRC48_00943809 { int32_t refCount; cRC48_00943809() : refCount(0) {} };
struct cPtr48_00943809 { cIGZUnknown *p; cPtr48_00943809() : p(0) {} ~cPtr48_00943809() { if (p) p->Release(); } };

class cABA06EF4Impl_00943809 : public cIPrimA_00943809, public cIFaceB_00943809, public cRC48_00943809
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Slot3(uint32_t a, const char **attrs, uint32_t n, uint32_t d);
protected:
	cPtr48_00943809 owner;
	cIniEntries48_00943809 entries;
	cStrBuf48_00943809 name;
};

extern const char gAttrA_00943809[];   // 0x00A8FA18
extern const char gAttrB_00943809[];   // 0x00AAD920

#pragma code_seg(".text$00943809")
bool cABA06EF4Impl_00943809::Slot3(uint32_t a, const char **attrs, uint32_t n, uint32_t d)
{
	name.clear();
	cSTmp_00943809 first;
	cSTmp_00943809 second;
	uint32_t i = n;
	const char **p = attrs;
	while (i)
	{
		cRZString key(*p++);
		cRZString val(*p++);
		if (strcmp(key.CStr(), gAttrA_00943809) == 0)
			*(cRZString *)&first = val;
		else if (strcmp(key.CStr(), gAttrB_00943809) == 0)
			*(cRZString *)&second = val;
		entries.Index(key) = val;
		i -= 2;
	}
	return true;
}
#pragma code_seg()
// submitted: e7-a; model claude-fable-5-2

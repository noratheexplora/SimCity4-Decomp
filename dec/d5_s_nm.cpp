// flags: o1
// NM 00927E28: orig 86 B, ours 84 B; list erase-all + set walk; reg swap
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
	bool BeginsWith(const char *p, uint32_t n);   // 0x0090E443
	cRZString SplitToken(const char *delim);   // 0x0090E98C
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
struct ListNodeUD5 { ListNodeUD5 *next, *prev; uint32_t v; };
struct IterUD5 { ListNodeUD5 *n; IterUD5() {} IterUD5(const IterUD5 &o) : n(o.n) {} };
struct ListUD5
{
	ListNodeUD5 *head;
	IterUD5 erase(IterUD5 first, IterUD5 last);   // 0x00891BAD
	void push_back(const uint32_t &v);            // 0x00427640
};
struct cIdOwnerD5
{
	char pad[0x24];
	char *header;   // +0x24 (tree header)
	void GetAllIds(ListUD5 *out);
};

#pragma code_seg(".text$00927E28")
void cIdOwnerD5::GetAllIds(ListUD5 *out)
{
	IterUD5 first;
	IterUD5 last;
	first.n = out->head->next;
	last.n = out->head;
	out->erase(first, last);
	for (char *n = *(char **)(header + 8); n != header; n = (char *)RbIncrement(n))
	{
		uint32_t k = *(uint32_t *)(n + 0x10);
		out->push_back(k);
	}
}
#pragma code_seg()

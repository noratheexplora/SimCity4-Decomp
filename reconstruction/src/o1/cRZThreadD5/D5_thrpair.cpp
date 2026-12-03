// flags: o1
// MATCH 009209A5: orig 119 B, ours 119 B; byte-identical
// MATCH 00921D27: orig 34 B, ours 34 B; byte-identical
// MATCH 00921F7A: orig 33 B, ours 33 B; byte-identical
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
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();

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

#include <windows.h>
struct cThreadInfoD5
{
	char pad0[8];
	DWORD threadId;       // +8
	char pad1[8];
	std::string name;     // +0x14
};

class cRZThreadD5
{
public:
	virtual bool SetThreadName(const char *name);
	cThreadInfoD5 *info;
};

#pragma code_seg(".text$009209A5")
bool cRZThreadD5::SetThreadName(const char *name)
{
	cThreadInfoD5 *p = info;
	if (p->threadId != 0)
	{
	if (name != 0)
		p->name = name;
	else
		p->name.erase(0, (uint32_t)-1);
	struct { DWORD type; LPCSTR name; DWORD id; DWORD flags; } ti;
	ti.type = 0x1000;
	ti.name = p->name.c_str();
	ti.id = p->threadId;
	ti.flags = 0;
	__try
	{
		RaiseException(0x406D1388, 0, 4, (DWORD *)&ti);
	}
	__except (EXCEPTION_CONTINUE_EXECUTION)
	{
	}
	return true;
	}
	return false;
}

struct SecondD5
{
	SecondD5(const SecondD5 &o);   // 0x0091C9EC
	char data[0x28];
};

struct PairD5
{
	PairD5(const cRZString &a, const SecondD5 &b);
	PairD5(const PairD5 &o);   // 0x00921D49
	cRZString first;
	SecondD5 second;
};

void *RZSTLAlloc(unsigned int size);   // 0x0090CF54

#pragma code_seg(".text$00921D27")
PairD5::PairD5(const cRZString &a, const SecondD5 &b) : first(a, 0, (uint32_t)-1), second(b)
{
}

#pragma code_seg(".text$00921F7A")
void *__stdcall CreateNodeD5(const PairD5 &v)
{
	char *node = (char *)RZSTLAlloc(0x4c);
	new (node + 0x10) PairD5(v);
	return node;
}
#pragma code_seg()

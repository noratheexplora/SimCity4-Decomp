// flags: o1
// NEAR MISS: Parse 0x00938EC6 (original: one shared failure exit placed after the third scan, devirtualized Strlen calls; goto version puts the failure block after the first scan, helper version calls Strlen virtually)
// Parse three 8-digit hex numbers out of a string (0x00938EC6; inferred).
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
#include "gzcom.h"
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

uint32_t __cdecl RZHexToULong(const char *s);   // 0x0090FCEF

class cHex124
{
public:
	__forceinline bool Scan(cRZString &tmp, const char *p, uint32_t &i)
	{
		uint32_t n = 0;
		for (; i < tmp.cRZString::Strlen(); i++)
		{
			if (strchr("0123456789abcdefABCDEF", p[i]))
				n++;
			else
				n = 0;
			if (n == 8)
				return true;
		}
		return false;
	}
	bool Parse(const cRZString &s, uint32_t *out);   // 0x00938EC6
};

#pragma code_seg(".text$00938EC6")
bool cHex124::Parse(const cRZString &s, uint32_t *out)
{
	cRZString tmp(s);
	const char *p = tmp.c_str();
	uint32_t i = 0;
	if (!Scan(tmp, p, i))
		return false;
	uint32_t v1 = RZHexToULong(p + i - 7);
	if (!v1)
		return false;
	if (!Scan(tmp, p, i))
		return false;
	uint32_t v2 = RZHexToULong(p + i - 7);
	if (!v2)
		return false;
	if (!Scan(tmp, p, i))
		return false;
	uint32_t v3 = RZHexToULong(p + i - 7);
	if (!v3)
		return false;
	out[0] = v1;
	out[1] = v2;
	out[2] = v3;
	return true;
}
#pragma code_seg()
// submitted: e3-b; model claude-fable-5-2
// fixes-bug: draft called Strlen through the vtable (slot 7); the original calls 0x90E4B6 directly
// improves: 00938EC6

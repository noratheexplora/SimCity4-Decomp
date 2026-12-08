// flags: o1
// HTML colour parsing: named colours (the 16 HTML 4 names) and "#RRGGBB" to
// a BGRA dword. IsHexDigit is a register-convention helper of the original,
// so it lives in this file with its caller.
#include <string>
#include <stdlib.h>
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
	void MakeUpper();   // 0x0090EB8E (name inferred)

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

struct GColor
{
	unsigned char b, g, r, a;
};

// (library helpers of the string parsing code, called by address)
int Fn0090A820(const char *p, unsigned n);                 // 0x0090A820
int Fn0090FE93(const char *p);                             // 0x0090FE93 (atoi with 0x prefix)
int Fn0091073C(const char *p, unsigned n, int mode);       // 0x0091073C
int Fn009106A9(const char *p, unsigned n, int mode);       // 0x009106A9

struct GSizeSpec
{
	int isPercent;
	int value;
};



struct cStrTmp2
{
	cStrTmp2(const char *p, unsigned n);   // 0x0044ABE0 (the cRZString(const char *, uint32_t) constructor)
	void *vt;
	std::string str;
	unsigned rc;
};

#pragma code_seg(".text$0090A9CB")
bool EndsWithChar(const cRZString &s, char c)
{
	unsigned n = s.size();
	return n >= 1 && s.begin()[n - 1] == c;
}

#pragma code_seg(".text$0090A9EE")
void ParseSizeSpec(const cRZString &s, GSizeSpec *out)
{
	out->isPercent = 0;
	out->value = 0;
	if (EndsWithChar(s, '%'))
	{
		out->isPercent = 1;
		cStrTmp2 digits(s.begin(), s.size() - 1);
		out->value = Fn0090FE93(digits.str.c_str());
	}
	else
		out->value = Fn0090FE93(s.begin());
}

#pragma code_seg()

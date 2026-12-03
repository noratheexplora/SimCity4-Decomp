// flags: o1
#include <string.h>
#include <string>
#include <list>
#include <vector>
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
	void MakeUpper();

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
struct sPair2
{
	std::string a;
	std::string b;
};

struct sInts16
{
	int v[16];
};

// an entry of the browser's lookup tables (0x94 bytes; names inferred)
struct sEntry94
{
	sEntry94();                              // 0x008F883E
	~sEntry94();                             // 0x008F8875
	sEntry94(const sEntry94 &o);             // 0x008F87C6
	sEntry94 &operator=(const sEntry94 &o);  // 0x008F88C7

	std::string s0;
	std::vector<sPair2> v;
	std::string s1;
	std::string s2;
	std::string s3;
	std::string s4;
	int i48;
	int i4c;
	sInts16 arr;
	int i90;
};

#pragma code_seg(".text$008F883E")
sEntry94::sEntry94()
{
}

#pragma code_seg(".text$008F8875")
sEntry94::~sEntry94()
{
}

#pragma code_seg(".text$008F87C6")
sEntry94::sEntry94(const sEntry94 &o) : s0(o.s0), v(o.v), s1(o.s1), s2(o.s2), s3(o.s3), s4(o.s4), i48(o.i48), i4c(o.i4c), arr(o.arr), i90(o.i90)
{
}

#pragma code_seg(".text$008F88C7")
sEntry94 &sEntry94::operator=(const sEntry94 &o)
{
	s0 = o.s0;
	v = o.v;
	s1 = o.s1;
	s2 = o.s2;
	s3 = o.s3;
	s4 = o.s4;
	i48 = o.i48;
	i4c = o.i4c;
	for (int k = 0; k < 16; k++)
		arr.v[k] = o.arr.v[k];
	i90 = o.i90;
	return *this;
}

#pragma code_seg()

// flags: o1
// NM 009425A2: orig 713 B, ours 713 B; same size; done-block placed earlier by cl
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

#include <ctype.h>
#include <string.h>
int __cdecl SpecAtoi(const char *s);   // 0x0090FE93
unsigned int StringHashKey(const char *s, bool b);   // 0x00932F76
void *RbIncrement(void *node);   // 0x0040D4C0

struct cSndStringValueD5
{
	cSndStringValueD5(const cIGZString &s);   // 0x009407F4
	virtual ~cSndStringValueD5();              // 0x0094002A
	char d[0x10];
};
struct tSndValueUD5 { virtual void v0(); uint32_t val; };
struct tSndValueFD5 { virtual void v0(); float val; };
struct cVarStrRawD5
{
	cVarStrRawD5(const cIGZString *s);   // 0x00915CDE
	float AsFloat();                      // 0x0091567A
	~cVarStrRawD5();                      // 0x00915EB5
	char d[0x14];
};
struct cPropSinkD5
{
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void Set(const uint32_t *key, const void *value);   // 3
};
struct cPropMapD5
{
	char *header;
	uint32_t d[2];
	void Clear();   // 0x0081D170
};

struct cPropAdderD5
{
	char pad0[0xc];
	cPropSinkD5 *sink;      // +0xC
	cPropMapD5 map;         // +0x10
	cRZString defVal;       // +0x1C
	bool AddProperty(const char *type);
};

#pragma code_seg(".text$009425A2")
bool cPropAdderD5::AddProperty(const char *type)
{
	cRZString value(defVal, 0, (uint32_t)-1);
	cRZString name;
	char *n = *(char **)(map.header + 8);
	for (; n != map.header; n = (char *)RbIncrement(n))
	{
		cRZString *key = (cRZString *)(n + 0x10);
		if (strcmp(key->ToChar(), "Name") == 0)
			name = *(cRZString *)(n + 0x24);
		else if (strcmp(key->ToChar(), "Value") == 0)
			value = *(cRZString *)(n + 0x24);
	}
	if (strcmp(type, "PropertyStringString") == 0)
		goto done;
	if (strcmp(type, "PropertyUint32String") == 0)
	{
		if (name.Strlen() != 0 || value.Strlen() != 0)
		{
			cSndStringValueD5 sv(value);
			uint32_t h = StringHashKey(name.ToChar(), false) | 0xff000000;
			sink->Set(&h, &sv);
		}
		goto done;
	}
	if (strcmp(type, "PropertyUint32Uint32") == 0)
	{
		const char *s = value.ToChar();
		if (value.Strlen() == 0 || !isdigit(*s))
			return false;
		if (name.Strlen() != 0 || value.Strlen() != 0)
		{
			tSndValueUD5 v;
			v.val = SpecAtoi(value.ToChar());
			uint32_t h = StringHashKey(name.ToChar(), false) | 0xff000000;
			sink->Set(&h, &v);
		}
		goto done;
	}
	if (strcmp(type, "PropertyUint32Float32") == 0)
	{
		const char *s = value.ToChar();
		if (value.Strlen() == 0 || !isdigit(*s))
			return false;
		if (name.Strlen() != 0 || value.Strlen() != 0)
		{
			cVarStrRawD5 vr(&value);
			float f = vr.AsFloat();
			uint32_t h = StringHashKey(name.ToChar(), false) | 0xff000000;
			tSndValueFD5 v;
			v.val = f;
			sink->Set(&h, &v);
		}
	}
done:
	map.Clear();
	return true;
}
#pragma code_seg()

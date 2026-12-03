// flags: o1
// MATCH 00943112: orig 497 B, ours 497 B; byte-identical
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

struct RefHD5
{
	void *p;
	RefHD5 &Assign(void *np);   // 0x005447B0
	__forceinline RefHD5 &operator=(const RefHD5 &o) { if (&o != this) Assign(o.p); return *this; }
};
struct AutoRefD5
{
	void *p;
	AutoRefD5 &operator=(void *np);   // 0x0094909A
	__forceinline AutoRefD5 &operator=(const AutoRefD5 &o) { if (&o != this) *this = o.p; return *this; }
};
struct Vec78D5 { char d[4]; Vec78D5 &operator=(const Vec78D5 &o); };   // 0x009434EC
struct Vec98D5 { char d[4]; Vec98D5 &operator=(const Vec98D5 &o); };   // 0x009435B4
struct VecA0D5 { uint32_t d[3]; VecA0D5 &operator=(const VecA0D5 &o); };   // 0x00943376
struct VecB4D5 { uint32_t d[3]; VecB4D5 &operator=(const VecB4D5 &o); };   // 0x00943303
struct RecC8D5 { uint32_t d[14]; RecC8D5 &operator=(const RecC8D5 &o); };   // 0x009436BF

struct cTrackRecD5
{
	char pad0[0x20];
	cRZString name;       // +0x20
	RefHD5 h34;
	uint32_t m38, m3c, m40, m44, m48, m4c, m50, m54;
	uint8_t b58;
	uint32_t m5c;
	uint8_t b60;
	uint32_t m64, m68, m6c, m70, m74;
	Vec78D5 v78;
	RefHD5 h7c, h80, h84, h88, h8c, h90, h94;
	Vec98D5 v98;
	uint8_t b9c, b9d, b9e;
	VecA0D5 va0;
	AutoRefD5 aac, ab0;
	VecB4D5 vb4;
	uint32_t mc0;
	uint8_t bc4;
	RecC8D5 rc8;
	uint8_t b100;
	cTrackRecD5 &Assign(const cTrackRecD5 &o);
};

#pragma code_seg(".text$00943112")
cTrackRecD5 &cTrackRecD5::Assign(const cTrackRecD5 &o)
{
	name = o.name;
	h34 = o.h34;
	m38 = o.m38; m3c = o.m3c; m40 = o.m40; m44 = o.m44; m48 = o.m48; m4c = o.m4c; m50 = o.m50; m54 = o.m54;
	b58 = o.b58;
	m5c = o.m5c;
	b60 = o.b60;
	m64 = o.m64; m68 = o.m68; m6c = o.m6c; m70 = o.m70; m74 = o.m74;
	v78 = o.v78;
	h7c = o.h7c; h80 = o.h80; h84 = o.h84; h88 = o.h88; h8c = o.h8c; h90 = o.h90; h94 = o.h94;
	v98 = o.v98;
	b9c = o.b9c; b9d = o.b9d; b9e = o.b9e;
	va0 = o.va0;
	aac = o.aac;
	ab0 = o.ab0;
	vb4 = o.vb4;
	mc0 = o.mc0;
	bc4 = o.bc4;
	rc8 = o.rc8;
	b100 = o.b100;
	return *this;
}
#pragma code_seg()

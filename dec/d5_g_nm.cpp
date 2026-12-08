// flags: o1
// NM 00937159: orig 637 B, ours 616 B; SndConfig slot4 map loops
// NM 0093756A: orig 581 B, ours 576 B; SndConfig load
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

int __cdecl SpecAtoi(const char *s);   // 0x0090FE93
void *RbIncrement(void *node);   // 0x0040D4C0
extern const char *gKeyB633A0;   // 0x00B633A0

struct M34D5
{
	M34D5();    // 0x00671890
	~M34D5();   // 0x00671290
	char *header;
	char d[8];
};

struct IdMapD5
{
	void *end;   // header
	char d[12];
	void *Find(const uint32_t *key);   // 0x00426AA0
};

struct cSndIniD5
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual bool GetString(const cRZString &section, const cRZString &key, cRZString &out);   // 6
	virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual void EnumEntries(const cRZString &section, void *cb, M34D5 *out);   // 13
	void Fn9362C9(uint32_t id, const cRZString &s);   // 0x009362C9
	void Fn936707(uint32_t id, const cRZString &s);   // 0x00936707
	void Fn93657D(uint32_t id, const cRZString &s);   // 0x0093657D
	void Fn9374A4();
	void Fn936D7B();
	void Fn9369F6();
	void Fn936B57();
	void Fn936BCC();
	bool Fn9373D6();
};

void Fn9368C0();   // 0x009368C0 (entry callback)

struct cFinderPtrD5
{
	struct cFinderD5 *p;
	cFinderPtrD5();    // 0x004EDFD0
	~cFinderPtrD5();   // 0x004EDF00
};
struct cFinderD5
{
	virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5();
	virtual void f6(); virtual void f7();
	virtual void SetDefault2D(int id);   // 8
	virtual void f9();
	virtual void SetDefault3D(int id);   // 10
};
struct cSvcPtr91D5
{
	struct cSvc91D5 *p;
	cSvcPtr91D5();    // 0x004302E0
	~cSvcPtr91D5();   // 0x00430310
};
struct cSvc91D5
{
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
	virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
	virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
	virtual void AddSource(const cRZString &s, int id);   // 23
};

struct cSndConfigD5
{
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual bool Slot4();
	virtual bool Load();
	uint32_t pad4;
	IdMapD5 idMap;   // +8
	bool flag;       // +0x14 (overlaps idMap tail in the original)
	cSndIniD5 *Ini() { return (cSndIniD5 *)((char *)this - 0x3c); }
};

struct sStrCD5b { virtual void V0(); std::string s; uint32_t rc; sStrCD5b(const char *p); };

#pragma code_seg(".text$00937159")
bool cSndConfigD5::Slot4()
{
	sStrCD5b section("Config");
	cRZString value;
	cSndIniD5 *ini = Ini();
	if (ini->GetString(*(cRZString *)&section, *(cRZString *)&gKeyB633A0, value))
	{
		sStrCD5b t("true");
		flag = (value == *(cRZString *)&t) != 0;
	}
	M34D5 mapA;
	section = sStrCD5b("DBSegments");
	ini->EnumEntries(*(cRZString *)&section, (void *)Fn9368C0, &mapA);
	section = sStrCD5b("DBSegmentDirectoryFiles");
	M34D5 mapB;
	ini->EnumEntries(*(cRZString *)&section, (void *)Fn9368C0, &mapB);
	for (char *it = *(char **)(mapA.header + 8); it != mapA.header; it = (char *)RbIncrement(it))
	{
		uint32_t id = *(uint32_t *)(it + 0x10);
		if (idMap.Find(&id) == idMap.end)
		{
			cRZString s(*(cRZString *)(it + 0x14), 0, (uint32_t)-1);
			ini->Fn9362C9(id, s);
		}
	}
	for (char *it = *(char **)(mapB.header + 8); it != mapB.header; it = (char *)RbIncrement(it))
	{
		uint32_t id = *(uint32_t *)(it + 0x10);
		if (idMap.Find(&id) == idMap.end)
		{
			cRZString s(*(cRZString *)(it + 0x14), 0, (uint32_t)-1);
			ini->Fn936707(id, s);
		}
	}
	for (char *it = *(char **)(mapA.header + 8); it != mapA.header; it = (char *)RbIncrement(it))
	{
		uint32_t id = *(uint32_t *)(it + 0x10);
		if (idMap.Find(&id) == idMap.end)
		{
			cRZString s(*(cRZString *)(it + 0x14), 0, (uint32_t)-1);
			ini->Fn93657D(id, s);
		}
	}
	return true;
}

#pragma code_seg(".text$0093756A")
bool cSndConfigD5::Load()
{
	cFinderPtrD5 finder;
	cSndIniD5 *ini = Ini();
	if (finder.p)
	{
		sStrCD5b section("Config");
		sStrCD5b key("DefaultSndDataSourcePlayer2DClassId");
		cRZString value;
		if (ini->GetString(*(cRZString *)&section, *(cRZString *)&key, value))
			finder.p->SetDefault2D(SpecAtoi(value.ToChar()));
		key = sStrCD5b("DefaultSndDataSourcePlayer3DClassId");
		if (ini->GetString(*(cRZString *)&section, *(cRZString *)&key, value))
			finder.p->SetDefault3D(SpecAtoi(value.ToChar()));
	}
	cSvcPtr91D5 svc;
	if (svc.p)
	{
		M34D5 m;
		sStrCD5b sec2("SndFileDefaultDataSourceClassIds");
		ini->EnumEntries(*(cRZString *)&sec2, (void *)Fn9368C0, &m);
		for (char *it = *(char **)(m.header + 8); it != m.header; it = (char *)RbIncrement(it))
		{
			cRZString s(*(cRZString *)(it + 0x14), 0, (uint32_t)-1);
			cRZString first(s.SplitToken(","), 0, (uint32_t)-1);
			svc.p->AddSource(s, SpecAtoi(first.ToChar()));
		}
	}
	ini->Fn9374A4();
	Slot4();
	ini->Fn936D7B();
	ini->Fn9369F6();
	ini->Fn936B57();
	ini->Fn936BCC();
	return ini->Fn9373D6();
}
#pragma code_seg()

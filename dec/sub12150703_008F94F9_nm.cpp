// flags: o1
// Methods of a browser-side manager class (vtable 0x00ACCF68; names inferred,
// layout: +8 refcount, +0xC flag, +0x14 lock, +0x1C vector<sEntry94>, +0x28 path).
#include <string>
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

class cRZCriticalSection
{
public:
	cRZCriticalSection();
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);
	~cRZCriticalSectionHolder() { cs.Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection &cs;
};

extern "C" long __cdecl time(long *t);
bool RZStringsDiffer(const cRZString *a, const cRZString *b);   // 0x00454BB0
bool RZFileExists(const cIGZString &path);                      // 0x00919E96
class cRZFile
{
public:
	static bool Remove(const cIGZString &path);                 // 0x0091A1A6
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
struct sEntry94
{
	sEntry94();
	~sEntry94();
	sEntry94(const sEntry94 &o);
	sEntry94 &operator=(const sEntry94 &o);   // 0x008F88C7

	std::string s0;
	std::vector<sPair2> v;
	std::string s1;
	std::string s2;
	std::string s3;
	std::string s4;
	int i48;
	uint32_t i4c;
	sInts16 arr;
	int i90;
};

struct cBrowserString
{
	uint8_t data[0x14];
	cBrowserString(const char *s);   // 0x00408480 (cRZString's)
	~cBrowserString();               // 0x00414250
};

struct cURL
{
	char data[0xC0];
	cURL(int a);    // 0x00821C60
	~cURL();        // 0x008128A0
};

// NM 008F94F9 cRZCookieManager::ParseCookieText: splits the cookie text in e->s0 on ';' into name=value pairs, reads the known keywords into the entry and fills the default domain and path from the request URL
struct cURLd18 { char data[0xc0]; cURLd18(); ~cURLd18(); void Assign(const cURLd18 *u, int flag); int GetPort(); cRZString *GetHost(); cRZString *GetPath(); };   // 0x8216E0 / 0x8128A0 / 0x821FC0 / 0x8216D0 / 0x823860 / 0x8238D0
unsigned SplitD18(const std::string *src, std::string *out, int max, int trim, char delim, int flag);   // 0x819290 (cdecl)
int __cdecl CmpNoCaseD18(const char *a, const char *b);    // 0xA04487 (CRT _stricmp)
long ParseDateD18(const cRZString *s);                      // 0x818BD0 (cdecl)
void RZStringToStdD18(cRZString *in, std::string *out);     // 0x90F31B (cdecl)
void RZCharToRZStringD18(const std::string &in, cRZString &out);   // 0x90FBE5 (cdecl)
extern "C" int __cdecl atoi(const char *s);
extern const char gKwPath[], gKwDomain[], gKwName[], gKwValue[], gKwSecure[], gKwMaxAge[], gKwDiscard[], gKwExpires[], gKwMaxAge2[], gKwPorts[], gKwSep1[], gKwSep2[];   // 0xACCF5C .. 0xACCF0C
struct cBd18 {
	char pad[0x14];
	cRZCriticalSection cs;
	bool Parse(sEntry94 *e, cURLd18 *url);   // 0x8F94F9
};

#pragma code_seg(".text$008F94F9")
bool cBd18::Parse(sEntry94 *e, cURLd18 *url)
{
	cRZCriticalSectionHolder hold(cs);
	std::string parts[40];
	sPair2 kv;
	cURLd18 base;
	long now = time(0);
	if (url)
		base.Assign(url, 1);
	std::vector<sPair2> &pairs = e->v;
	pairs.erase(pairs.begin(), pairs.end());
	e->s1.erase(0, (size_t)-1);
	e->s2.erase(0, (size_t)-1);
	e->s3.erase(0, (size_t)-1);
	e->s4.erase(0, (size_t)-1);
	e->i48 = 0;
	e->i4c = 2;
	e->arr.v[0] = 0;
	e->i90 = 0;
	unsigned n = SplitD18(&e->s0, parts, 40, 1, ';', 1);
	for (unsigned i = 0; i < n; i++) {
		size_t eq = parts[i].find("=", 0);
		if (eq < parts[i].size()) {
			kv.a.assign(parts[i].data(), eq);
			kv.b.assign(parts[i].data() + eq + 1, parts[i].size() - eq - 1);
		} else {
			kv.a = parts[i];
			kv.b.erase(0, (size_t)-1);
		}
		pairs.push_back(kv);
	}
	unsigned cnt = pairs.size();
	for (unsigned i = 0; i < cnt; i++) {
		std::string &val = pairs[i].b;
		const char *key = pairs[i].a.c_str();
		if (!CmpNoCaseD18(key, gKwPath)) {
			e->s1 = val;
		} else if (!CmpNoCaseD18(key, gKwDomain)) {
			e->s2 = val;
		} else if (!CmpNoCaseD18(key, gKwName)) {
			e->s3 = val;
			if (e->s3.size() && e->s3[0] != '.')
				e->s3.insert((size_t)0, (size_t)1, '.');
		} else if (!CmpNoCaseD18(key, gKwValue)) {
			e->s4 = val;
		} else if (!CmpNoCaseD18(key, gKwSecure)) {
			e->i90 = 1;
		} else if (!CmpNoCaseD18(key, gKwMaxAge)) {
			e->i48 = atoi(val.c_str());
		} else if (!CmpNoCaseD18(key, gKwDiscard)) {
			e->i4c = 1;
		} else if (!CmpNoCaseD18(key, gKwExpires)) {
			cRZString date;
			RZCharToRZStringD18(val, date);
			e->i4c = ParseDateD18(&date);
			if (e->i4c == 0)
				e->i4c = now + 86400;
		} else if (!CmpNoCaseD18(key, gKwMaxAge2)) {
			e->i4c = atoi(val.c_str()) + now;
		} else if (!CmpNoCaseD18(key, gKwPorts)) {
			std::string toks[16];
			unsigned m = SplitD18(&val, toks, 16, 0, ',', 1);
			if (m) {
				unsigned j;
				for (j = 0; j < m - 1; j++)
					e->arr.v[j] = atoi(toks[j].c_str());
				e->arr.v[j] = 0;
			} else {
				int port = 80;
				if (url && base.GetPort())
					port = base.GetPort();
				e->arr.v[1] = 0;
				e->arr.v[0] = port;
			}
		}
	}
	if (e->s3.size() == 0) {
		if (url) {
			cRZString *host = base.GetHost();
			RZStringToStdD18(host, &e->s3);
			if (e->s3.size() && e->s3[0] != '.')
				while (e->s3.size() && e->s3[0] != '.')
					e->s3.erase(0, 1);
		}
		if (e->s3.size()) {
			e->s0 += gKwSep1;
			e->s0 += e->s3;
		}
	}
	if (e->s4.size() == 0) {
		if (url)
		{
			cRZString *path = base.GetPath();
			RZStringToStdD18(path, &e->s4);
		}
		else
			e->s4.assign(1, '/');
		if (e->s4.size()) {
			e->s0 += gKwSep2;
			e->s0 += e->s4;
		}
	}
	return true;
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 008F94F9

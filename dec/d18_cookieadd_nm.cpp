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

// NM 008FA054 cB::AddEntry(entry, url): empty-vector entries are routed through two virtual hooks (slots 0x38, 0x20); otherwise validates the cookie domain against the URL host, replaces an existing entry, and appends unless already expired; draft, flow approximate
struct cURLd18 { char data[0xc0]; cURLd18(const cURLd18 *u); ~cURLd18(); cRZString *GetHost(); cRZString *GetPath(); };   // 0x821C60 / 0x8128A0 / 0x8238D0 / 0x823860
void RZStringToStdD18(cRZString *in, std::string *out);     // 0x90F31B (cdecl)
struct cVecD18 { sEntry94 *b, *e; void Erase(sEntry94 *p); void PushBack(const sEntry94 *x); };   // 0x8F99CA / 0x8F9FF2
struct cBd18b {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual bool Hook20(sEntry94 *e, cURLd18 *u);     // 8 (0x20)
	virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual void Hook38(sEntry94 *e, cURLd18 *u);     // 14 (0x38)
	char pad[0x14 - 4];
	cRZCriticalSection cs;     // +0x14
	cVecD18 entries;           // +0x1C
	char pad2[0x10 - 0xc - 4];
	bool AddEntry(sEntry94 *e, cURLd18 *u);           // 0x8FA054
	unsigned Find(sEntry94 *e);                       // 0x8F6D93
	bool DomainOk(int port, sEntry94 *e);             // 0x8F6813
	void Trim(int n, int z);                          // 0x8F9A92
};
#pragma code_seg(".text$008FA054")
bool cBd18b::AddEntry(sEntry94 *e, cURLd18 *u)
{
	cRZCriticalSectionHolder hold(cs);
	bool ok;
	if (e->v.begin() == e->v.end()) {
		if (e->s0.size() != 0) {
			sEntry94 tmp;
			tmp.s0 = e->s0;
			Hook38(&tmp, u);
			ok = Hook20(&tmp, u);
			return ok;
		}
		return false;
	}
	if (u) {
		cURLd18 base(u);
		std::string host;
		RZStringToStdD18(base.GetHost(), &host);
		if (e->s2.size() != 0 && host.compare(0, std::string::npos, e->s2.data(), e->s2.size()) != 0) {
			std::string path;
			RZStringToStdD18(base.GetPath(), &path);
			std::string &d = e->s1;
			if (d.size() < 3 || (d.size() != 0 && d[d.size() - 1] == 0x2e))
				return false;
			size_t dot = d.find((char)0x2e, 0);
			if (dot >= d.size())
				return false;
			if (d[0] == 0x2e) {
				dot = d.find((char)0x2e, 1);
				if (dot >= d.size())
					return false;
			}
			if (d.size() == 0)
				return false;
			size_t p2 = path.find(d.c_str(), 0, d.size());
			if (p2 >= path.size() || p2 != path.size() - d.size())
				return false;
			size_t q = host.find((char)0x2e, 0);
			int port = 80;
			if (q < p2) {
				if (!base.GetHost()) port = 80;
				if (!DomainOk(port, e))
					return false;
			} else {
				return false;
			}
		}
	}
	unsigned idx = Find(e);
	if (idx < (unsigned)(entries.e - entries.b))
		entries.Erase(entries.b + idx);
	long now = time(0);
	if ((unsigned)e->i4c > (unsigned)now || e->i4c == 2) {
		if ((unsigned)(entries.e - entries.b) >= *(unsigned *)((char *)this + 0x10))
			Trim(4, 0);
		entries.PushBack(e);
		return true;
	}
	return false;
}
#pragma code_seg()

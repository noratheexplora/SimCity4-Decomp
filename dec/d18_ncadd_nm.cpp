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
bool RZIsPathSeparator(char c);                     // 0x005F8FE0
bool RZIsValidDirectory(const cRZString &dir);      // 0x0091B6CA
bool MakeDirectory91B738(const cRZString &dir);     // 0x0091B738

extern "C" long __cdecl time(long *t);

struct sCacheBuf
{
	char *data;
	unsigned size;
	unsigned short refs;
	unsigned Release();   // 0x008FC3C3
};

struct sCacheHash
{
	unsigned operator()(const cRZString &s) const;   // 0x008FC450
};

struct sCacheEq
{
	bool operator()(const cRZString &a, const cRZString &b) const;   // 0x0063C020
};

class cRZFile
{
public:
	static bool Remove(const cIGZString &path);     // 0x0091A1A6
protected:
	static bool FileExists(const cIGZString &path); // 0x00919E96
	friend class cNetCache;
};

// value of the cache's hash table (0x30 bytes; names inferred)
struct sCacheEntry
{
	sCacheEntry(const sCacheEntry &o);             // 0x008FC92D
	sCacheEntry &operator=(const sCacheEntry &o);  // 0x008FCD0A

	cRZString name;
	sCacheBuf *buf;
	int a18, a1c, a20, a24, a28, a2c;
};

#include <hash_map>
typedef std::hash_map<cRZString, sCacheEntry, sCacheHash, sCacheEq> tCacheMap;

// the browser's disk cache ("Maxis Network Cache\"; vtable 0x00ACD418, names inferred)
class cNetCache
{
public:
	virtual ~cNetCache();                               // slot 0
	virtual bool Init();                                // slot 1
	virtual bool Shutdown();                            // slot 2   0x008FD3D9
	virtual void V3();
	virtual unsigned Release();                         // slot 4   0x008FC3EF
	virtual bool GetCacheDir(cRZString &out);           // slot 5   0x008FCC18
	virtual bool SetCacheDir(const cRZString &dir);     // slot 6   0x008FCC2A
	virtual bool GetCacheName(cRZString &out);          // slot 7   0x008FCC87
	virtual bool SetCacheName(const cRZString &name);   // slot 8   0x008FCC99
	virtual void V9();
	virtual void V10();
	virtual void V11();
	virtual bool IsFresh(const cRZString &key);         // slot 12  0x008FD0DC
	virtual bool HasData(const cRZString &key);         // slot 13  0x008FD145
	virtual bool HasName(const cRZString &key);         // slot 14  0x008FD1B4
	virtual void V15();
	virtual void V16();
	virtual bool GetEntryPtr(const cRZString &key, sCacheEntry **out);   // slot 17  0x008FC5B3
	virtual bool Lookup(const cRZString &key, sCacheEntry *out);         // slot 18  0x008FD227

	bool RemoveFile(const sCacheEntry &e);   // 0x008FC669
	void FlushIndex();    // 0x008FC9B1
	void ClearAll();      // 0x008FD2CC

	char pad04;           // +4 (initialized flag)
	unsigned refs;        // +8
	cRZString dir;        // +0xC
	cRZString name;       // +0x20
	tCacheMap map;        // +0x34

};

// NM 008FD76C cNetCache::AddFile(key, path, inCacheDir, flag, ttl): drops any existing entry for the key, copies the file into the cache directory when it lives elsewhere, registers a new entry (times, ttl, flags) in the hash map; draft, flow approximate
bool RZStringsDiffer(const cRZString *a, const cRZString *b);   // 0x454BB0
void RZPathFileNameD18(const cIGZString *path, cRZString *out, int flag);    // 0x91A93D (cdecl)
void RZPathDirectoryD18(const cIGZString *path, cRZString *out);              // 0x91A847 (cdecl)
bool RZCopyFileD18(const cIGZString *src, const cIGZString *dst, int overwrite);   // 0x91A2F9 (cdecl)
struct sNewEntryD18 { char b[0x30]; ~sNewEntryD18(); };
class cNetCache2 : public cNetCache
{
public:
	virtual bool Fn68(const cRZString &key, cRZString &out);    // slot 26 (0x68) approximate
	bool AddFile(cRZString *key, cRZString *path, bool inCache, bool flag, int ttl);   // 0x8FD76C
	void Tick();                    // 0x8FD258
	void *FindIndex(cRZString *name);       // 0x8FC887
	void MakeEntry(sNewEntryD18 *out, cRZString *key, cRZString *name);   // 0x8FCB5D
	void InsertEntry(void *out, sNewEntryD18 *e);    // 0x8FD705
	int a50, a54, a58;
};
#pragma code_seg(".text$008FD76C")
bool cNetCache2::AddFile(cRZString *key, cRZString *path, bool inCache, bool flag, int ttl)
{
	if (key->empty())
		return false;
	++a54;
	++a58;
	if (a58 > 0x28)
		Tick();
	tCacheMap::iterator it = map.find(*key);
	if (it != map.end()) {
		sCacheEntry *old = &it->second;
		if (old->buf)
			old->buf->Release();
		RemoveFile(*old);
		map.erase(it);
	}
	cRZString dest;
	RZPathFileNameD18(path, &dest, 1);
	if (ttl == -1)
		ttl = a50;
	long now = time(0);
	int expiry = ttl < 0 ? 0x7fffffff : (int)now + ttl;
	if (!inCache) {
		cRZString d2;
		cRZString cur(dir, 0, (unsigned)-1);
		RZPathDirectoryD18(path, &d2);
		d2.MakeLower();
		cur.MakeLower();
		if (RZStringsDiffer(&d2, &cur))
			inCache = true;
	}
	bool ok;
	if (inCache && Fn68(*key, dest)) {
		cRZString full(dir, 0, (unsigned)-1);
		full.append(dest);
		ok = RZCopyFileD18(path, &full, true);
		if (!ok)
			return false;
	}
	ok = false;
	if (FindIndex(&dest) != 0 && FindIndex(&dest) != (void *)-1) {
		sNewEntryD18 e;
		MakeEntry(&e, key, &dest);
		char tmp[16];
		InsertEntry(tmp, &e);
		ok = true;
	}
	(void)flag; (void)expiry;
	return ok;
}
#pragma code_seg()

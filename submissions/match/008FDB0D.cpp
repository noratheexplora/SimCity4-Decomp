// flags: o1
// The browser disk cache's index reader callback (see src/o1/NetCache.cpp; names inferred).
#include <string.h>
#include <string>
#include <list>
#include <vector>
#include "gzcom.h"
#include "cIGZString.h"
// The default constructor (0x578390) and the substring constructor (0x408BE0) are defined in the class: the
// original leaves out the vtable store in the destructors of the line and of the entry's name, which are
// only passed to these, to operator= and to the two cache functions below (all in this file).
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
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
	friend void CacheEnumCB(cRZString *key, cRZString *value, void *context);
};

// value of the cache's hash table (0x30 bytes; names inferred)
struct sCacheEntry
{
	sCacheEntry() {}
	// (body of the integrated 0x008FC92D)
	sCacheEntry(const sCacheEntry &o) : name(o.name), buf(o.buf), a18(o.a18), a1c(o.a1c), a20(o.a20), a24(o.a24), a28(o.a28), a2c(o.a2c) {}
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

	// (body of the integrated 0x008FC669)
	bool RemoveFile(const sCacheEntry &e)
	{
		if (e.name.size() != 0)
		{
			cRZString full(dir + e.name);
			cRZFile::Remove(full);
			return true;
		}
		return false;
	}
	void FlushIndex();    // 0x008FC9B1
	void ClearAll();      // 0x008FD2CC

	char pad04;           // +4 (initialized flag)
	unsigned refs;        // +8
	cRZString dir;        // +0xC
	cRZString name;       // +0x20
	tCacheMap map;        // +0x34

};

extern "C" int __cdecl atoi(const char *s);

// Callback of the cache's index reader. The value is one line "key,name,size,?,?,date,date,expiry" (the
// eight comma separated fields are cut off from the right). An entry that is still valid and whose file
// exists is added to the cache's map; the file of an entry that is too large or has expired is removed.
#pragma code_seg(".text$008FDB0D")
void CacheEnumCB(cRZString *key, cRZString *value, void *context)
{
	if (value->size() == 0)
		return;
	cRZString line(*value);
	cRZString fields[8];
	int field = 7;
	for (int i = line.size() - 1; i >= 0 && field > 0; --i)
	{
		if (line[i] == ',')
		{
			fields[field].assign(&line[i + 1], line.size() - i - 1);
			line.erase(i, line.size() - i);
			--field;
		}
	}
	if (field == 0)
	{
		cNetCache *cache = static_cast<cNetCache *>(context);
		sCacheEntry entry;
		fields[0] = line;
		entry.name = fields[1];
		entry.buf = 0;
		entry.a18 = atoi(fields[2].c_str());
		entry.a1c = atoi(fields[3].c_str());
		entry.a20 = atoi(fields[4].c_str());
		entry.a24 = atoi(fields[5].c_str());
		entry.a28 = atoi(fields[6].c_str());
		entry.a2c = atoi(fields[7].c_str());
		if ((unsigned)entry.a18 <= 4000000)
		{
			unsigned now = time(0);
			if ((unsigned)entry.a24 > now)
				entry.a24 = now;
			if ((unsigned)entry.a28 > now)
				entry.a28 = now;
			if ((unsigned)entry.a2c > now)
			{
				cRZString path(cache->dir + entry.name);
				if (cRZFile::FileExists(path))
					cache->map.insert(tCacheMap::value_type(fields[0], entry));
			}
			else
				cache->RemoveFile(entry);
		}
		else
			cache->RemoveFile(entry);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

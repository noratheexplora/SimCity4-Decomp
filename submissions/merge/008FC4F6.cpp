// flags: o1
// Bucket table growth of the network file cache map (key hash 0x8FC450).
#include <string>
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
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
#include <hash_map>
struct sCacheHash
{
	unsigned operator()(const cRZString &s) const;
};
#pragma code_seg(".text$008FC450")
unsigned sCacheHash::operator()(const cRZString &s) const   // 0x008FC450
{
	unsigned h = 0;
	unsigned i = 0;
	unsigned n = s.size();
	for (; i < n; ++i)
		h = (h << 1) ^ s[i];
	return h;
}
#pragma code_seg()
struct sCacheEq
{
	bool operator()(const cRZString &a, const cRZString &b) const;   // 0x0063C020
};
struct sCacheBuf;
// value of the cache's hash table (0x30 bytes; names as in the integrated NetCache.cpp)
struct sCacheEntry
{
	sCacheEntry(const sCacheEntry &o);   // 0x008FC92D
	cRZString name;
	sCacheBuf *buf;
	int a18, a1c, a20, a24, a28, a2c;
};
typedef std::hash_map<cRZString, sCacheEntry, sCacheHash, sCacheEq> tCacheMap;
template <int N> struct cUse { void Run(tCacheMap *map, const tCacheMap::value_type &v) { map->insert(v); } };
template struct cUse<0>;
// @place 008FC4F6 ?resize@?$hashtable@U?$pair@$$CBVcRZString@@UsCacheEntry@@@_STL@@VcRZString@@UsCacheHash@@U?$_Select1st@U?$pair@$$CBVcRZString@@UsCacheEntry@@@_STL@@@2@UsCacheEq@@V?$allocator@U?$pair@$$CBVcRZString@@UsCacheEntry@@@_STL@@@2@@_STL@@QAEXI@Z
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/o1/NetworkFileCache/NetCache.cpp
// merge-vas: 008FC4F6

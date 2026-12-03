// Texture-cache-like host: a hash_map keyed by a 64-bit id (hash = low + high), a deque of
// 12-byte records, a VirtualAlloc'ed block, and a one-entry lookup cache (names inferred).
#include <hash_map>
#include <deque>
typedef unsigned int u32;
typedef unsigned __int64 u64;

struct sMapped { u32 a, b, c; };
struct sHash64
{
	unsigned int operator()(u64 k) const { return (u32)(k >> 32) + (u32)k; }
};
typedef std::hash_map<u64, sMapped, sHash64> sMap;
struct s12 { void *p; u32 a, b; };
typedef std::deque<s12> DQ12;

extern "C" __declspec(dllimport) int __stdcall VirtualFree(void *p, u32 size, u32 type);

class cHost2
{
public:
	~cHost2();
	u32 Lookup(u64 k, u32 *out);
	sMap map;       // +0x00
	DQ12 q;         // +0x14
	void *block;    // +0x3c
	u32 cur;        // +0x40
	u32 pad2[3];
	u64 cacheKey;    // +0x50
	sMapped *cached; // +0x58
};

#pragma code_seg(".text$008EBC60")
u32 cHost2::Lookup(u64 k, u32 *out)
{
	if (cacheKey != k || !cached)
	{
		sMap::iterator it = map.find(k);
		if (it == map.end())
			return 0;
		cacheKey = k;
		cached = &it->second;
	}
	cached->b = cur;
	*out = cached->c;
	return cached->a;
}

#pragma code_seg(".text$008EBDF0")
cHost2::~cHost2()
{
	VirtualFree(block, 0, 0x8000);
}
#pragma code_seg()

// flags: o1
// Glyph-cache holder of the font object and its scale setter (inferred names).
#include <new>
#include "gzcom.h"

struct cGlyphHash
{
	char data[0x14];
	void clear();     // 0x0097C1A2
	~cGlyphHash();    // 0x0099784E
};

struct cGlyphCache
{
	char *buffer;          // +0x00
	uint32_t f4, f8, fc, f10, f14;
	cGlyphHash table;      // +0x18
	__declspec(noinline) void Reset();   // 0x008982BA
	~cGlyphCache();                     // 0x0089892E
};

#pragma code_seg(".text$008982BA")
void cGlyphCache::Reset()
{
	delete[] buffer;
	buffer = 0;
	f4 = 0;
	f8 = 0;
	fc = 0;
	f10 = 0;
	f14 = 0;
	table.clear();
}

#pragma code_seg(".text$0089892E")
cGlyphCache::~cGlyphCache()
{
	Reset();
}

struct cScaledFont
{
	char pad[0x70];
	float scale;                       // +0x70
	char pad2[0x104 - 0x74];
	cGlyphCache cacheA;                // +0x104
	cGlyphCache cacheB;                // +0x130
	void SetScale(float v, int unused);
};

#pragma code_seg(".text$0089865F")
void cScaledFont::SetScale(float v, int unused)
{
	if (v < 0.1f)
		v = 0.1f;
	if (v > 10.0f)
		v = 10.0f;
	if (scale != v)
	{
		scale = v;
		cacheA.Reset();
		cacheB.Reset();
	}
}
#pragma code_seg()

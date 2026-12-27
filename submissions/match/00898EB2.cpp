// flags: o1
// The glyph of a character by its PostScript name; found glyphs are kept in a map.
#include <map>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

int __cdecl T2K_FindName(void *t2k, const char *name, int *err);      // 0x0089F4F3
uint16_t __cdecl T2K_GetGlyphIndex(void *t2k, int ch, int *err);      // 0x0089F4B2
int __cdecl sprintf(char *buf, const char *fmt, ...);                 // 0x009F06B2

typedef std::map<uint16_t, uint32_t> GlyphMap;      // find 0x0089762F, insert_unique 0x00897E7C (our emitted copy differs from it by two bytes)

extern GlyphMap gGlyphNames;     // 0xB5C41C
extern int gGlyphNamesReady;     // 0xB5C420
extern const char gGlyphFmt[];   // 0xAC56D8

class cGZFontFace
{
public:
	void InitGlyphNames();   // 0x008988F1
	uint32_t LookupGlyph(uint32_t id);

	void *pad_0x00;
	void *pad_0x04;
	void *t2k;              // +8
	char pad_0x0c[0x28 - 0xc];
	GlyphMap cache;         // +0x28
};

#pragma code_seg(".text$00898EB2")
uint32_t cGZFontFace::LookupGlyph(uint32_t id)
{
	int err = 0;
	GlyphMap::iterator it = cache.find(id);
	if (it != cache.end())
		return it->second;
	if (!gGlyphNamesReady)
		InitGlyphNames();
	GlyphMap::iterator name = gGlyphNames.find(id);
	if (name != gGlyphNames.end())
	{
		const char *gname = (const char *)name->second;
		int ch = T2K_FindName(t2k, gname, &err);
		if (ch)
		{
			uint32_t glyph = T2K_GetGlyphIndex(t2k, ch, &err);
			if (glyph)
			{
				cache.insert(GlyphMap::value_type(id, glyph));
				return glyph;
			}
		}
	}
	char code[16];
	sprintf(code, gGlyphFmt, id & 0xffff);
	int ch = T2K_FindName(t2k, code, &err);
	if (ch)
	{
		uint32_t glyph = T2K_GetGlyphIndex(t2k, ch, &err);
		if (glyph)
		{
			cache.insert(GlyphMap::value_type(id, glyph));
			return glyph;
		}
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

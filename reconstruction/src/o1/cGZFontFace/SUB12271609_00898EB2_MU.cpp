// flags: o1
// The glyph of a character by its PostScript name; found glyphs are kept in a map.
#include <map>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

int __cdecl T2K_FindName_00898EB2(void *t2k, const char *name, int *err);      // 0x0089F4F3
uint16_t __cdecl T2K_GetGlyphIndex_00898EB2(void *t2k, int ch, int *err);      // 0x0089F4B2
int __cdecl sprintf(char *buf, const char *fmt, ...);                 // 0x009F06B2

typedef std::map<uint16_t, uint32_t> GlyphMap_00898EB2;      // find 0x0089762F, insert_unique 0x00897E7C (our emitted copy differs from it by two bytes)

extern GlyphMap_00898EB2 gGlyphNames_00898EB2;     // 0xB5C41C
extern int gGlyphNamesReady_00898EB2;     // 0xB5C420
extern const char gGlyphFmt_00898EB2[];   // 0xAC56D8

class cGZFontFace_00898EB2
{
public:
	void InitGlyphNames_00898EB2();   // 0x008988F1
	uint32_t LookupGlyph(uint32_t id);

	void *pad_0x00;
	void *pad_0x04;
	void *t2k;              // +8
	char pad_0x0c[0x28 - 0xc];
	GlyphMap_00898EB2 cache;         // +0x28
};

#pragma code_seg(".text$00898EB2")
uint32_t cGZFontFace_00898EB2::LookupGlyph(uint32_t id)
{
	int err = 0;
	GlyphMap_00898EB2::iterator it = cache.find(id);
	if (it != cache.end())
		return it->second;
	if (!gGlyphNamesReady_00898EB2)
		InitGlyphNames_00898EB2();
	GlyphMap_00898EB2::iterator name = gGlyphNames_00898EB2.find(id);
	if (name != gGlyphNames_00898EB2.end())
	{
		const char *gname = (const char *)name->second;
		int ch = T2K_FindName_00898EB2(t2k, gname, &err);
		if (ch)
		{
			uint32_t glyph = T2K_GetGlyphIndex_00898EB2(t2k, ch, &err);
			if (glyph)
			{
				cache.insert(GlyphMap_00898EB2::value_type(id, glyph));
				return glyph;
			}
		}
	}
	char glyphName[16];
	sprintf(glyphName, gGlyphFmt_00898EB2, id & 0xffff);
	int ch = T2K_FindName_00898EB2(t2k, glyphName, &err);
	if (ch)
	{
		uint32_t glyph = T2K_GetGlyphIndex_00898EB2(t2k, ch, &err);
		if (glyph)
		{
			cache.insert(GlyphMap_00898EB2::value_type(id, glyph));
			return glyph;
		}
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

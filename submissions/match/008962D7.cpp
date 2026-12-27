// flags: o1
#include <hash_map>

typedef unsigned long uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
typedef short int16_t;

void *G20NewArray(unsigned n);   // 0x005E55E0
void G20DeleteArray(void *p);    // 0x005E5620

struct T2K
{
	char pad_0x00[0x5c];
	int isFixedPitch;         // +0x5c
	char pad_0x60[0x6c - 0x60];
	int yAscender;            // +0x6c
	char pad_0x70[0x7c - 0x70];
	int yLineGap;             // +0x7c
	int fixedAdvance;         // +0x80
	char pad_0x84[0xd0 - 0x84];
	int xAdvance;             // +0xd0
	char pad_0xd4[0xe0 - 0xd4];
	int fTop26Dot6;           // +0xe0
	int fLeft26Dot6;          // +0xe4
	char pad_0xe8[0x10c - 0xe8];
	uint32_t width;           // +0x10c
	uint32_t height;          // +0x110
	uint32_t rowBytes;        // +0x114
	uint8_t *baseAddr;        // +0x118
};

unsigned short T2K_GetGlyphIndex(T2K *t, unsigned short ch, int *errCode);   // 0x0089F4B2
void T2K_RenderGlyph(T2K *t, long code, char xFrac, char yFrac, unsigned char grey, unsigned short cmd, int *errCode);   // 0x0089F23B
void T2K_PurgeMemory(T2K *t, int level, int *errCode);   // 0x0089E29E

class cIGZString;
class cIGZFontRenderer;
struct cRZRect;
struct cRZPoint;

struct CachedBitmapDataDetail
{
	void SetSize(int w, int h) { right = w; bottom = h; }
	int left;           // +0x00
	int top;            // +0x04
	int right;          // +0x08
	int bottom;         // +0x0c
	int16_t originX;    // +0x10
	int16_t originY;    // +0x12
	int16_t advance;    // +0x14
	CachedBitmapDataDetail() : left(0), top(0), right(0), bottom(0), originX(0), originY(0), advance(0) {}
};



typedef std::hash_map<uint32_t, CachedBitmapDataDetail> GlyphMap;   // insert_unique 0x008986BF
typedef GlyphMap::value_type GlyphEntry;

struct CachedBitmapData
{
	int unk_0x00;
	uint8_t *bits;      // +0x04
	uint32_t width;     // +0x08
	uint32_t height;    // +0x0c
	uint32_t pitch;     // +0x10
	uint32_t used;      // +0x14
	GlyphMap glyphs;    // +0x18
};

class cGZFontFace
{
public:
	uint32_t LookupGlyph(uint32_t id);   // 0x00898EB2

	char pad_0x00[8];
	T2K *t2k;              // +0x08
	char pad_0x0c[0x20 - 0x0c];
	uint16_t renderCmd;    // +0x20
	char pad_0x22[2];
	int encoding;          // +0x24
};

class cGZFont
{
public:
	virtual bool QueryInterface(unsigned long id, void **out);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual void GetName(cIGZString &name) const;
	virtual unsigned long GetStyle() const;                 // +0x1c: cl puts the later overload first
	virtual bool GetStyle(long mask) const;                 // +0x18
	virtual void SetStyle(long mask, bool on);              // +0x20
	virtual unsigned long GetType() const;
	virtual unsigned long GetSize() const;
	virtual bool SetSize(unsigned long size);
	virtual unsigned long GetFontColor() const;             // +0x30
	virtual unsigned long GetFontBackgroundColor() const;
	virtual void SetFontColor(unsigned long color, unsigned long background);
	virtual long GetAntialiasing();
	virtual void SetAntialiasing(long mode);                // +0x40
	virtual float GetAntialiasingGammaCorrection();
	virtual void SetAntialiasingGammaCorrection(float gamma);
	virtual float GetAntialiasingSharpness();
	virtual void SetAntialiasingSharpness(float sharpness); // +0x50
	virtual void GetFilePath(cIGZString &path) const;
	virtual void SetFilePath(const cIGZString &path);
	virtual bool GetCodePage(long &codePage) const;
	virtual bool SetCodePage(long codePage);                // +0x60
	virtual bool IsCodePageAvailable(long codePage);
	virtual bool IsCharEncodingAvailable(long encoding);
	virtual bool IsCharAvailable(void *text, unsigned long bytes);
	virtual bool PreloadChars(void *text, unsigned long count);   // +0x70
	virtual void GetScaling(float &x, float &y) const;
	virtual void SetScaling(float x, float y);
	virtual void GetAdvanceScaling(float &x, float &y) const;
	virtual void SetAdvanceScaling(float x, float y);       // +0x80
	virtual void GetSpacingAdjustment(long &advance, long &line) const;
	virtual void SetSpacingAdjustment(long advance, long line);
	virtual long GetLineHeight();
	virtual long CharWidth(const void *ch, unsigned long bytes);  // +0x90
	virtual long CharHeight(const void *ch, unsigned long bytes);
	virtual long GetSizeAboveBaseline();
	virtual long GetSizeBelowBaseline();
	virtual long GetAdvanceWidth(const void *ch, unsigned long bytes);   // +0xa0
	virtual unsigned long CalculateWordsToFitInWidth(const void *text, unsigned long count, unsigned long width, unsigned long *used, int wordWrapMode);
	virtual unsigned long CalculateCharsToFitInWidth(const void *text, unsigned long count, unsigned long width, unsigned long *used);
	virtual unsigned long CalculateNumberOfLines(const void *text, unsigned long count, unsigned long width);
	virtual unsigned long CalculateWidthOfLines(const void *text, unsigned long count, unsigned long lines);   // +0xb0
	virtual void CalculateTextArea(const void *text, unsigned long count, cRZRect &area, bool, bool);          // +0xb8
	virtual void CalculateTextArea(const void *text, unsigned long count, cRZRect &area, long, long, long);    // +0xb4, 6 arguments, types not known
	virtual void TextArea(const void *text, unsigned long count, cRZRect &area);
	virtual unsigned long GetStringWidth(const void *text, unsigned long count);   // +0xc0
	virtual unsigned long GetStringVisibleWidth(const void *text, unsigned long count, unsigned long &width);
	virtual void FormatForEllipsis(cIGZString &out, const cIGZString &text, const cRZRect &area, bool);
	virtual bool DrawTextLine(void *surface, long x, long y, const void *text, unsigned long count, unsigned long color, unsigned long background, const cRZRect *clip, cRZPoint *pen);
	virtual bool DrawTextParagraph(void *surface, const cRZRect &area, const void *text, unsigned long count, long flags, unsigned long color, unsigned long background, const cRZRect *clip, cRZPoint *pen);   // +0xd0
	virtual cIGZFontRenderer *GetRenderer() const;
	virtual void SetRenderer(cIGZFontRenderer *renderer);
	virtual bool LockSurfaceForFontUse(void *surface);
	virtual bool UnlockSurfaceForFontUse(void *surface);    // +0xe0
	virtual ~cGZFont();
	virtual long GetXOffset(const void *ch, unsigned long bytes);
	virtual CachedBitmapData *GetAppropriateCachedBitmapData();
	virtual CachedBitmapDataDetail *GetCharData(unsigned long ch);   // +0xf0
	virtual CachedBitmapDataDetail *AddCharData(unsigned long ch, CachedBitmapData *page);
	virtual bool CopyGlyphToSourceData(CachedBitmapData *page, CachedBitmapDataDetail *glyph, long x, long y,
		const unsigned char *src, unsigned long width, unsigned long rows, unsigned long pitch, unsigned long format);
	virtual bool ReallocateSourceData(CachedBitmapData *page, unsigned long width, unsigned long height);   // +0xfc

	char pad_0x04[0x3c - 4];
	uint32_t height;        // +0x3c
	char pad_0x40[0x4c - 0x40];
	int antialiasing;       // +0x4c
	char pad_0x50[0x70 - 0x50];
	float advanceScale;     // +0x70
	char pad_0x74[0xe8 - 0x74];
	uint32_t defaultGlyph;  // +0xe8
	cGZFontFace *face;      // +0xec
};

#pragma code_seg(".text$008962D7")
static __declspec(noinline) uint8_t *MakeBorderMask(int width, int height)
{
	uint8_t *mask = (uint8_t *)G20NewArray(width * height);
	for (int x = 0; x < width; x++)
	{
		for (int y = 0; y < height; y++)
		{
			uint8_t *p = &mask[x + y * width];
			if (x == 0 || y == 0 || x == width - 1 || y == height - 1)
				*p = 0xff;
			else
				*p = 0;
		}
	}
	return mask;
}
#pragma code_seg()


// cGZFont::AddCharData (vtable slot 61): renders a character into the cached bitmap page and records its place;
// a character without a glyph gets a square box of half the font height; two zero width characters get no pixels and no advance.
#pragma code_seg(".text$00898FDC")
CachedBitmapDataDetail *cGZFont::AddCharData(uint32_t ch, CachedBitmapData *page)
{
	CachedBitmapDataDetail *result = 0;
	int err = 1;
	uint32_t glyph = 0;
	cGZFontFace *file = face;
	if (file && file->t2k)
	{
		if (ch < 0x80 || (file->encoding != 2 && file->encoding != 3))
		{
			glyph = T2K_GetGlyphIndex(file->t2k, ch, &err);
			if (err)
				glyph = 0;
		}
		if (!glyph && ch >= 0x20 && (file->encoding == 2 || file->encoding == 3))
			glyph = file->LookupGlyph(ch);
		if (!glyph)
			glyph = defaultGlyph;
		if (glyph)
		{
			bool blank = false;
			bool grey = antialiasing != 1;
			uint32_t format = grey ? 0x100 : 2;
			T2K_RenderGlyph(file->t2k, glyph, 0, 0, grey ? 3 : 0, file->renderCmd, &err);
			if (!err)
			{
				if (!file->t2k->baseAddr)
					blank = true;
				GlyphEntry entry(ch, CachedBitmapDataDetail());
				if (blank)
				{
					entry.second.SetSize(0, 0);
				}
				else
				{
					entry.second.SetSize(file->t2k->width, file->t2k->height);
				}
				entry.second.left = page->used;
				entry.second.top = 0;
				entry.second.right += page->used;
				entry.second.originX = file->t2k->fLeft26Dot6 / 64;
				entry.second.originY = (file->t2k->yLineGap + file->t2k->yAscender) / 0x10000 - file->t2k->fTop26Dot6 / 64;
				int advance = file->t2k->isFixedPitch ? file->t2k->fixedAdvance : file->t2k->xAdvance;
				if (advanceScale == 1.0f)
					entry.second.advance = advance / 0x10000;
				else if (advanceScale > 0.98f && advanceScale < 1.0f)
				{
					if (ch == 0x20)
					{
						entry.second.advance = (int16_t)(advance * advanceScale * (1.0f / 65536.0f));
						if (entry.second.advance + 1 > advance / 0x10000)
							entry.second.advance--;
					}
					else
						entry.second.advance = advance / 0x10000;
				}
				else
					entry.second.advance = (int16_t)(advance * advanceScale * (1.0f / 65536.0f));
				if (ch == 0x200b || ch == 0xfeff)
					entry.second.advance = 0;

				if (blank)
					CopyGlyphToSourceData(page, &entry.second, page->used, 0, 0, 0, 0, 0, 2);
				else
					CopyGlyphToSourceData(page, &entry.second, page->used, 0, file->t2k->baseAddr,
						file->t2k->width, file->t2k->height, file->t2k->rowBytes, format);
				page->glyphs.insert(entry);
				result = GetCharData(ch);
				T2K_PurgeMemory(file->t2k, 1, &err);
			}
		}
	}
	if (err || !glyph)
	{
		GlyphEntry entry(ch, CachedBitmapDataDetail());
		entry.second.bottom = height >> 1;
		entry.second.left = page->used;
		entry.second.right = entry.second.left + (height >> 1);
		entry.second.top = 0;
		entry.second.originX = 0;
		entry.second.originY = 0;
		entry.second.advance = (int16_t)((entry.second.right - entry.second.left) * advanceScale);
		bool blank = false;
		if (ch == 0x200b || ch == 0xfeff)
		{
			entry.second.advance = 0;
			blank = true;
		}
		if (blank)
		{
			CopyGlyphToSourceData(page, &entry.second, entry.second.left, 0, 0, 0, 0, 0, 2);
		}
		else
		{
			uint8_t *mask = MakeBorderMask(entry.second.right - entry.second.left, entry.second.bottom);
			CopyGlyphToSourceData(page, &entry.second, entry.second.left, entry.second.top, mask,
				entry.second.right - entry.second.left, entry.second.bottom - entry.second.top,
				entry.second.right - entry.second.left, 0x100);
			G20DeleteArray(mask);
		}
		page->glyphs.insert(entry);
		result = GetCharData(ch);
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

// flags: o1
// cGZFont::IsCodePageAvailable (vtable slot 25): a code page counts as available when the font has a glyph for each
// of its one or two sample characters; code pages 8 and 16 are always available.
#include <vector>

typedef unsigned long uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct T2K;
int T2K_HasGlyph(T2K *t, long code, unsigned long flags, int *errCode);   // 0x0089F538

class cIGZString;
class cIGZFontRenderer;
struct cRZRect;
struct cRZPoint;
struct CachedBitmapData;
struct CachedBitmapDataDetail;

class cGZFontFace
{
public:
	char pad_0x00[8];
	T2K *t2k;              // +0x08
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

	char pad_0x04[0xec - 4];
	cGZFontFace *face;      // +0xec
};

#pragma code_seg(".text$00898A5A")
bool cGZFont::IsCodePageAvailable(long codePage)
{
	bool result = false;
	std::vector<int> characters;
	if (codePage == 0)
		characters.push_back(0x61);
	else if (codePage == 8 || codePage == 16)
		result = true;
	else
	{
		switch (codePage)
		{
		case 874:
			characters.push_back(0xe01);
			characters.push_back(0xe2c);
			break;
		case 932:
			characters.push_back(0x3061);
			characters.push_back(0x30a4);
			break;
		case 936:
			characters.push_back(0x70a7);
			characters.push_back(0x7535);
			break;
		case 949:
			characters.push_back(0xc2b9);
			characters.push_back(0xc9d1);
			break;
		case 950:
			characters.push_back(0x6f54);
			characters.push_back(0x70b5);
			break;
		case 1250:
			characters.push_back(0x142);
			break;
		case 1251:
			characters.push_back(0x401);
			break;
		case 1252:
			characters.push_back(0x61);
			break;
		case 1253:
			characters.push_back(0x370);
			characters.push_back(0x393);
			break;
		case 1254:
			characters.push_back(0x11e);
			break;
		case 1255:
			characters.push_back(0x5d0);
			characters.push_back(0x5e2);
			break;
		case 1256:
			characters.push_back(0x621);
			characters.push_back(0x641);
			break;
		case 1257:
			characters.push_back(0x160);
			break;
		}
	}
	if (!result)
	{
		result = true;
		int count = characters.size();
		for (int i = 0; i < count; i++)
		{
			int character = characters[i];
			int err;
			if (!T2K_HasGlyph(face->t2k, character, 0, &err))
			{
				result = false;
				break;
			}
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

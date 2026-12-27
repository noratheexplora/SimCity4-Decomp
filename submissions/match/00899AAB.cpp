// flags: o1
// cGZFont::cGZFont (0x00899AAB)
#include <vector>
#include <list>
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

void *operator new(size_t size);   // 0x005E55E0

class cGZFontFace
{
public:
	cGZFontFace();   // 0x00897FED

	char pad_0x00[0x34];
};

class cIGZString;
class cIGZFontRenderer;
struct cRZRect;
struct cRZPoint;
struct CachedBitmapDataDetail;

class CachedBitmapData
{
public:
	CachedBitmapData();   // 0x00899A89

	char pad_0x00[0x2c];
};

// one positioned glyph of a text line, 0x24 bytes (see DrawTextLine 0x0089A099)
struct GlyphQuad
{
	int left, top, right, bottom;
	const uint8_t *source;
	int pitch;
	int width, height;
	uint32_t character;
};

class cGZFont
{
public:
	cGZFont();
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

	bool ready;                                // +0x04
	int refCount;                              // +0x08
	cRZString path;                            // +0x0c
	cRZString name;                            // +0x20
	uint32_t type;                             // +0x34, 2 for a fixed pitch font
	uint32_t size;                             // +0x38
	uint32_t height;                           // +0x3c, line gap + ascender - descender
	uint32_t style;                            // +0x40
	uint32_t fontColor;                        // +0x44
	uint32_t fontBackgroundColor;              // +0x48
	uint32_t antialiasing;                     // +0x4c
	uint32_t noBackgroundAntialiasing;         // +0x50, used by DrawTextLine without a background colour
	float gammaCorrection;                     // +0x54
	float sharpness;                           // +0x58
	std::vector<uint8_t> remap;                // +0x5c, freed by the destructor 0x0089893F, read by 0x00897748
	float scaleX;                              // +0x68
	float scaleY;                              // +0x6c
	float advanceScale;                        // +0x70
	int advanceSpacing;                        // +0x74
	int lineSpacing;                           // +0x78
	uint32_t codePage;                         // +0x7c
	int lockCount;                             // +0x80
	int ascent;                                // +0x84
	int lineGap;                               // +0x88
	cIGZFontRenderer *renderer;                // +0x8c
	std::vector<uint16_t> textBuffers[6];      // +0x90
	std::vector<uint32_t> indices;             // +0xd8, see MakeSubstitutedString 0x00899665
	uint32_t defaultCharacter;                 // +0xe4
	uint32_t defaultGlyph;                     // +0xe8
	cGZFontFace *face;                         // +0xec
	std::vector<GlyphQuad> quads;              // +0xf0
	uint32_t *palette;                         // +0xfc
	std::list<uint32_t *> palettes;            // +0x100
	CachedBitmapData field_0x104;
	CachedBitmapData field_0x130;
};

#pragma code_seg(".text$00899AAB")
cGZFont::cGZFont()
	: ready(false), refCount(0),
	  type(0), size(16), height(16), style(0),
	  fontColor(0), fontBackgroundColor(0), antialiasing(1), noBackgroundAntialiasing(2),
	  gammaCorrection(1.0f), sharpness(0.0f),
	  scaleX(1.0f), scaleY(1.0f), advanceScale(1.0f),
	  advanceSpacing(0), lineSpacing(0),
	  codePage(0), lockCount(0), ascent(0), lineGap(0), renderer(0),
	  defaultCharacter(' '), defaultGlyph(0), face(0), palette(0)
{
	face = new cGZFontFace;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

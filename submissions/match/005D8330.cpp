// codegen-only: plain form tested (587 B, extra vtable stores). The root interface has no vtable stores in this object.
#define GZ_UNKNOWN_NOVTABLE
#include <list>
#include <map>
#include <string>
namespace _STL
{
// codegen-only: bodiless trait as in 0041E4B0.cpp, plain form tested (the string copies are expanded in place). The
// game's string range constructor (0x00408420) copies char by char, not with memmove as this STLport configuration does.
template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret(); };
}
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it); plain form tested (587 B).
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};

// a copy of cRZString.h on that interface
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();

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
#include "cRZAutoRefCount.h"

class cIGZFont : public cIGZUnknown
{
};
class cIGZFontSystem : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cIGZFont *GetFont(uint32_t fontID); // 0x14
};
cIGZFontSystem *GetFontSystem(); // 0x913C72

// a pooled texture; its methods are not virtual
class cPooledTexture
{
public:
	uint32_t Release(); // 0x8090E0
};

struct tTextSize { int32_t width, height; };
struct tTextRect
{
	float left, top, right, bottom;
	tTextRect(float l, float t, float r, float b) : left(l), top(t), right(r), bottom(b) {}
};
bool CreateTextureFromText(const char *text, cPooledTexture **texture, cIGZFont *font, tTextSize *size, tTextRect *textRect,
	bool compressed); // 0x80AB90

class cIGZMessage : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual uint32_t GetType(); // 0x10
};
class cIGZMessageTarget
{
public:
	virtual bool DoMessage(cIGZMessage *message);
};

// the text of a glyph and the font that draws it
struct tGlyphKey
{
	cRZString text;
	uint32_t fontID;
};
struct tGlyphKeyLess
{
	bool operator()(const tGlyphKey &a, const tGlyphKey &b) const;
};
class cSC4GlyphTexture
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x30 - 4];
	cRZAutoRefCount<cPooledTexture> texture; // 0x30
};
struct tCachedStringTexture
{
	cPooledTexture *texture;
	cIGZUnknown *info;
	int32_t size;
	bool used;
};

class cISC4GlyphTextureManager
{
public:
	virtual void vfn_0x00();
};
class cRZSystemService
{
public:
	virtual void vfn_0x00();
	char pad_0x04[0x18];
};

class cSC4GlyphTextureManager : public cISC4GlyphTextureManager, public cRZSystemService, public cIGZMessageTarget
{
public:
	virtual bool DoMessage(cIGZMessage *message);

private:
	uint32_t refCount;                                                  // 0x24
	bool initialized;                                                   // 0x28
	std::map<tGlyphKey, cSC4GlyphTexture *, tGlyphKeyLess> glyphs;      // 0x2c
	std::list<tCachedStringTexture> cachedStrings;                      // 0x38
	int32_t cacheLimit;                                                 // 0x3c
	int32_t cacheSize;                                                  // 0x40
	uint32_t lastTick;                                                  // 0x44
	int32_t cacheCount;                                                 // 0x48
};
extern void *DAT_00b43cd4;

#pragma code_seg(".text$005D8330")
// The device was reset: drops the cached string textures and draws every glyph texture again.
bool cSC4GlyphTextureManager::DoMessage(cIGZMessage *message)
{
	if (message->GetType() == 0x8acaa95f)
	{
		std::list<tCachedStringTexture>::iterator last = cachedStrings.end();
		for (std::list<tCachedStringTexture>::iterator it = cachedStrings.begin(); it != last; ++it)
		{
			it->texture->Release();
			it->info->Release();
		}
		cachedStrings.clear();
		cacheSize = 0;
		cacheCount = 0;
		if (!DAT_00b43cd4)
			return true;
		std::map<tGlyphKey, cSC4GlyphTexture *, tGlyphKeyLess>::iterator lastGlyph = glyphs.end();
		for (std::map<tGlyphKey, cSC4GlyphTexture *, tGlyphKeyLess>::iterator glyph = glyphs.begin(); glyph != lastGlyph; ++glyph)
		{
			tGlyphKey key(glyph->first);
			cSC4GlyphTexture *glyphTexture = glyph->second;
			cRZAutoRefCount<cIGZFont> font(GetFontSystem()->GetFont(key.fontID));
			cRZString text(key.text);
			tTextSize size;
			tTextRect textRect(0.0f, 0.0f, 1.0f, 1.0f);
			CreateTextureFromText(text.ToChar(), (cPooledTexture **)glyphTexture->texture.AsPPVoid(), font, &size, &textRect, true);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

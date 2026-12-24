// codegen-only: the root interface has no vtable stores in this function either.
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
namespace _STL
{
// codegen-only: bodiless trait as in 0041E4B0.cpp and 005D8330.cpp. The game's string range constructor (0x00408420)
// copies char by char, and the original calls it here; without the trait the copy is expanded in place.
template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret(); };
}
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only the
// cRZString vtable (no interface vtable store before it); plain form tested (1054 B, rel 0.578).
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

// The default, the length and the substring constructor are defined in the class: the original expands all three here.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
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
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();   // 0x0090E8A6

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

// replaces the #tokens# in a text
class cSCStringDetokenizer
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual bool Detokenize(const cIGZString &source, cIGZString &result);   // 0x34
	virtual bool ConvertToken(cRZString &token, cRZString &value);           // 0x38 (0x00600C20)
};

#pragma code_seg(".text$00600810")
// Copies source to result with every #token# replaced; "##" stands for a plain '#'.
// Returns false if a token has no value.
bool cSCStringDetokenizer::Detokenize(const cIGZString &source, cIGZString &result)
{
	bool converted = true;
	cRZString text(source.Data(), source.Strlen());
	cRZString expanded;
	// Start of the text that is not copied yet; also takes the end of the current token. The original keeps both in
	// one register, which holds the zero from before the strings are built.
	uint32_t start = 0;
	uint32_t position = text.find('#');
	if (position < text.size())
	{
		// "##" becomes a zero byte, turned back into '#' at the end
		uint32_t escape = text.find("##");
		while (escape < text.size())
		{
			text.erase(escape, 1);
			text[escape] = 0;
			escape = text.find("##");
		}
		while (position < text.size())
		{
			expanded.append(text, start, position - start);
			start = text.find('#', position + 1);
			if (start >= text.size())
			{
				expanded.append(text, position, text.size() - position);
				start = text.size();
				break;
			}
			{
				cRZString token(text, position + 1, start - position - 1);
				cRZString value;
				token.Trim();
				if (!ConvertToken(token, value))
					converted = false;
				expanded.append(value);
			}
			start++;
			position = text.find('#', start);
		}
		if (start < text.size())
			expanded.append(text, start, text.size() - start);
		for (uint32_t i = 0, size = expanded.size(); i < size; i++)
		{
			if (expanded[i] == 0)
				expanded[i] = '#';
		}
		result.Copy(expanded);
	}
	else if (&source != &result)
		result.Copy(source);
	return converted;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00600810

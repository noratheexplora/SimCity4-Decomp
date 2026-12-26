// flags: o1
#include <stddef.h>
#include <string.h>
#include <string>
#include <vector>
#include "gzcom.h"
#include "cIGZString.h"
// codegen-only: a copy of cRZString.h with the constructor from a character range inline as well (its COMDAT
// copy is at 0x0044ABE0); with it and the two callees below cl sees that the string's address does not
// escape and drops the destructor's vtable store. Each callee body tested alone: without it the store stays.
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
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}   // out-of-line COMDAT copy at 0x0044ABE0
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

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<1> { virtual void f(Idx<1>) = 0; };
template <class B, int N> struct IdxOn {};
template <class B, int N> struct FillOn : FillOn<B, N - 1> { virtual void f(IdxOn<B, N>) = 0; };
template <class B> struct FillOn<B, 0> : B {};

class cIGZWin;

// (the window base as far as the text edit uses it: 0xD8 bytes)
struct cGZWinSlot67 : Fill<67> { virtual bool vfn_0x10C_win(bool flag) = 0; };   // slot 67 (its result allows the layout update)
struct cGZWinSlot92 : FillOn<cGZWinSlot67, 24> { virtual void InvalidateSelf() = 0; };                    // slot 92
struct cGZWinSlot144 : FillOn<cGZWinSlot92, 51>
{
	virtual bool SendMsg(cIGZWin *target, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;   // slot 144
};
struct cGZWin : FillOn<cGZWinSlot144, 7>
{
	uint8_t pad_0x04[0x4C - 0x04];
	cIGZWin *parent;                 // +0x4C
	uint8_t pad_0x50[0xD8 - 0x50];
};

class cIGZWinTextEditSlot51 : public Fill<51>
{
public:
	virtual uint32_t InsertText(const char *source, uint32_t length, uint32_t position) = 0;   // slot 51
};
class cIGZWinTextEdit : public FillOn<cIGZWinTextEditSlot51, 9>
{
public:
	virtual void GetLineAndColumnFromIndex(uint32_t &line, uint32_t &column, uint32_t index) = 0;   // slot 61
	virtual void vfn_0xF8() = 0;
	virtual void vfn_0xFC() = 0;
	virtual void vfn_0x100() = 0;
	virtual void vfn_0x104() = 0;
	virtual void vfn_0x108() = 0;
	virtual void vfn_0x10C() = 0;
	virtual void vfn_0x110() = 0;
	virtual void vfn_0x114() = 0;
	virtual void IncrementInsertionPosition(int32_t characterCount) = 0;   // slot 70 (name inferred)
};

class cGZWinTextEdit : public cGZWin, public cIGZWinTextEdit
{
public:
	virtual void vfn_0x260() = 0;    // slot 152
	virtual void vfn_0x264() = 0;
	virtual void vfn_0x268() = 0;
	virtual bool vfn_0x26C(uint32_t reason) = 0;   // slot 155: 0 characters dropped, 1 text too long

	virtual uint32_t InsertText(const char *source, uint32_t length, uint32_t position);   // 0x009BF5B7

	uint32_t RemoveUnsupportedCharacters(cRZString &str);                                             // 0x009BF578
	uint32_t FixBadCharacterComposition(cRZString &str, const cRZString &before, uint32_t position);   // 0x009BE614
	void RebuildLines(uint32_t startLine);   // 0x009BF3E0
	uint32_t StripNewlines(char *str, uint32_t *length);   // 0x009BF335
	void EnsureFirstLine();                    // 0x009BE9ED
	void UpdateScrollbars(bool full);        // 0x009BDCD1
	void RefreshView();                      // 0x009BE945

protected:
	cRZString text;                  // +0xDC
	uint8_t pad_0xF0[0x108 - 0xF0];
	std::vector<uint32_t> lines;     // +0x108
	uint32_t selLine;                // +0x114
	uint32_t selColumn;              // +0x118
	uint32_t selIndex;               // +0x11C
	uint32_t anchorLine;             // +0x120
	uint32_t anchorColumn;           // +0x124
	uint32_t editFlags;              // +0x128
	int32_t characterSet;            // +0x12C
	uint8_t pad_0x130[0x1D0 - 0x130];
	uint32_t maxLength;              // +0x1D0
};

uint32_t __cdecl RZCharCount(const char *p, uint32_t length, int32_t characterSet);   // 0x009107D8
uint32_t __cdecl RZNextCharLength(const char *p, uint32_t remaining, int32_t characterSet);   // 0x009106A9
uint16_t __cdecl RZDecodeChar(const char *p, uint32_t *length, int32_t characterSet);           // 0x009115F0
uint16_t __cdecl RZDecodePreviousChar(const char *p, uint32_t *length, int32_t characterSet);   // 0x0091163F
int __cdecl RZThaiBreakType(uint32_t c1, uint32_t c2, uint32_t c3);                             // 0x00911A40

// codegen-only: the bodies of the two callees that take the string, visible as in the original's source file
// (see the string class above). This one is integrated at 0x009BF578.
inline uint32_t cGZWinTextEdit::RemoveUnsupportedCharacters(cRZString &str)
{
	uint32_t length = str.size();
	uint32_t removed = StripNewlines(str.begin(), &length);
	if (length != str.size())
		str.resize(length, 0);
	return removed;
}

// (written from the code at 0x009BE614: same body as the near draft of that function, rel 0.013)
inline uint32_t cGZWinTextEdit::FixBadCharacterComposition(cRZString &str, const cRZString &before, uint32_t position)
{
	uint32_t removed = 0;
	uint32_t index = 0;
	uint32_t length = position;
	uint16_t previous = RZDecodePreviousChar(before.begin() + position, &length, characterSet);
	while (index < str.size())
	{
		uint32_t length = str.size() - index;
		uint16_t character = RZDecodeChar(str.begin() + index, &length, characterSet);
		if (length > 0)
		{
			if (!RZThaiBreakType(character, previous, 0))
			{
				removed += length;
				str.erase(index, length);
			}
			else
			{
				index += length;
				previous = character;
			}
		}
		else
		{
			length = str.size() - index;
			removed += length;
			str.erase(index, length);
		}
	}
	return removed;
}

// index of the first line break, or -1 (expanded in the original; a plain function stays a call)
__forceinline int32_t FindNewline(const char *str, uint32_t length)
{
	for (const char *p = str; p < str + length; p++)
		if (*p == '\n')
			return p - str;
	return -1;
}

#pragma code_seg(".text$009BF5B7")
uint32_t cGZWinTextEdit::InsertText(const char *source, uint32_t length, uint32_t position)
{
	if (position > text.size())
		position = text.size();
	cRZString filtered(source, length);
	uint32_t removed = RemoveUnsupportedCharacters(filtered);
	if (FixBadCharacterComposition(filtered, text, position) + removed)
		vfn_0x26C(0);
	uint32_t newLength = filtered.size();
	if (newLength)
	{
		if (text.size() + newLength > maxLength)
		{
			if (characterSet != 8 && characterSet != 100)
				newLength = maxLength - text.size();
			else
			{
				uint32_t end = 0;
				while (text.size() + end < maxLength)
					end += RZNextCharLength(source + end, newLength, characterSet);
				newLength = end;
			}
			vfn_0x26C(1);
		}
		if (lines.empty())
			EnsureFirstLine();
		text.insert(position, filtered.data(), newLength);
		uint32_t characterCount = RZCharCount(filtered.data(), newLength, characterSet);
		IncrementInsertionPosition(characterCount);
		if (vfn_0x10C_win(true))
		{
			if ((editFlags & 2) || position < text.size() || FindNewline(filtered.data(), newLength) >= 0)
			{
				uint32_t column;
				GetLineAndColumnFromIndex(position, column, position);
				RebuildLines(position - 1);
				GetLineAndColumnFromIndex(selLine, selColumn, selIndex);
				UpdateScrollbars(true);
			}
			RefreshView();
		}
	}
	return newLength;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

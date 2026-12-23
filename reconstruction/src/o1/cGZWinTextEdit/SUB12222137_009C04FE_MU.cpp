// flags: o1
#include <string.h>
#include <string>
#include <vector>
#include "gzcom.h"
#include "cIGZString.h"
// codegen-only: a copy of cRZString.h with the constructor from a character range inline as well (its COMDAT
// copy is at 0x0044ABE0); with it and the two callees below cl sees that the string's address does not
// escape and drops the destructor's vtable store. Plain header and declared-only callees tested: the store stays.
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

template <int N> struct Idx_009C04FE {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_009C04FE<N>) = 0; };
template <> struct Fill<1> { virtual void f(Idx_009C04FE<1>) = 0; };
template <class B, int N> struct IdxOn_009C04FE {};
template <class B, int N> struct FillOn_009C04FE : FillOn_009C04FE<B, N - 1> { virtual void f(IdxOn_009C04FE<B, N>) = 0; };
template <class B> struct FillOn_009C04FE<B, 0> : B {};

class cIGZWin;

// (the window base as far as the text edit uses it: 0xD8 bytes)
struct cGZWinSlot92_009C04FE : Fill<92> { virtual void InvalidateSelf() = 0; };                    // slot 92
struct cGZWinSlot144_009C04FE : FillOn_009C04FE<cGZWinSlot92_009C04FE, 51>
{
	virtual bool SendMsg(cIGZWin *target, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;   // slot 144
};
struct cGZWin : FillOn_009C04FE<cGZWinSlot144_009C04FE, 7>
{
	uint8_t pad_0x04[0x4C - 0x04];
	cIGZWin *parent;                 // +0x4C
	uint8_t pad_0x50[0xD8 - 0x50];
};

class cIGZWinTextEdit_009C04FE : public Fill<49>
{
public:
	virtual bool SetText(const char *source, uint32_t length, bool notify) = 0;   // slot 49
};

// (one step of the undo or redo history; element type not known)
struct cTextEditStepVector_009C04FE
{
	void *start, *finish, *endOfStorage;
	void *erase(void *first, void *last);   // 0x009C04CB
	void clear() { erase(start, finish); }
};

class cGZWinTextEdit_009C04FE : public cGZWin, public cIGZWinTextEdit_009C04FE
{
public:
	virtual void vfn_0x260_009C04FE() = 0;    // slot 152
	virtual void vfn_0x264_009C04FE() = 0;
	virtual void vfn_0x268_009C04FE() = 0;
	virtual bool OnTextRejected_009C04FE(uint32_t reason) = 0;   // slot 155: 0 characters dropped, 1 text too long

	virtual bool SetText(const char *source, uint32_t length, bool notify);

	uint32_t RemoveUnsupportedCharacters(cRZString &str);                                             // 0x009BF578
	uint32_t FixBadCharacterComposition(cRZString &str, const cRZString &before, uint32_t position);   // 0x009BE614
	void RebuildLines_009C04FE(uint32_t startLine);   // 0x009BF3E0
	uint32_t StripNewlines_009C04FE(char *str, uint32_t *length);   // 0x009BF335
	void UpdateScrollbars_009C04FE(bool full);        // 0x009BDCD1
	bool LayoutScrollbars_009C04FE();                 // 0x009BE7AF
	void Method9BF98B_009C04FE();                     // 0x009BF98B

protected:
	cRZString text;                  // +0xDC
	uint8_t pad_0xF0[0x114 - 0xF0];
	uint32_t selLine;                // +0x114
	uint32_t selColumn;              // +0x118
	uint32_t selIndex;               // +0x11C
	uint32_t anchorLine;             // +0x120
	uint32_t anchorColumn;           // +0x124
	uint32_t editFlags;              // +0x128
	int32_t characterSet;            // +0x12C
	uint8_t pad_0x130[0x188 - 0x130];
	cTextEditStepVector_009C04FE undoSteps;   // +0x188
	cTextEditStepVector_009C04FE redoSteps;   // +0x194
	uint8_t pad_0x1A0[0x1D0 - 0x1A0];
	uint32_t maxLength;              // +0x1D0
};

uint32_t __cdecl RZNextCharLength_009C04FE(const char *p, uint32_t remaining, int32_t characterSet);   // 0x009106A9
uint16_t __cdecl RZDecodeChar_009C04FE(const char *p, uint32_t *length, int32_t characterSet);           // 0x009115F0
uint16_t __cdecl RZDecodePreviousChar_009C04FE(const char *p, uint32_t *length, int32_t characterSet);   // 0x0091163F
int __cdecl RZThaiBreakType_009C04FE(uint32_t c1, uint32_t c2, uint32_t c3);                             // 0x00911A40

// codegen-only: the bodies of the two callees that take the string, visible as in the original's source file
// (see the string class above). This one is integrated at 0x009BF578.
inline uint32_t cGZWinTextEdit_009C04FE::RemoveUnsupportedCharacters(cRZString &str)
{
	uint32_t length = str.size();
	uint32_t removed = StripNewlines_009C04FE(str.begin(), &length);
	if (length != str.size())
		str.resize(length, 0);
	return removed;
}

// (written from the code at 0x009BE614, not byte-verified)
inline uint32_t cGZWinTextEdit_009C04FE::FixBadCharacterComposition(cRZString &str, const cRZString &before, uint32_t position)
{
	uint32_t removed = 0;
	uint32_t index = 0;
	uint32_t length = position;
	uint16_t previous = RZDecodePreviousChar_009C04FE(before.begin() + position, &length, characterSet);
	while (index < str.size())
	{
		uint32_t length = str.size() - index;
		uint16_t character = RZDecodeChar_009C04FE(str.begin() + index, &length, characterSet);
		if (length > 0)
		{
			if (!RZThaiBreakType_009C04FE(character, previous, 0))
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


#pragma code_seg(".text$009C04FE")
bool cGZWinTextEdit_009C04FE::SetText(const char *source, uint32_t length, bool notify)
{
	const char *str = source ? source : "";
	uint32_t count = length;
	if (!count)
		count = strlen(str);
	text.erase(0, (uint32_t)-1);
	cRZString filtered_009C04FE(str, count);
	uint32_t removed = RemoveUnsupportedCharacters(filtered_009C04FE);
	if (FixBadCharacterComposition(filtered_009C04FE, text, 0) + removed)
		OnTextRejected_009C04FE(0);
	uint32_t newLength = filtered_009C04FE.size();
	if (newLength)
	{
		if (newLength > maxLength)
		{
			if (characterSet != 8 && characterSet != 100)
				newLength = maxLength;
			else
			{
				uint32_t end = 0;
				while (end < maxLength)
					end += RZNextCharLength_009C04FE(source + end, newLength - end, characterSet);
				newLength = end;
			}
			OnTextRejected_009C04FE(1);
		}
		text.assign(filtered_009C04FE.data(), newLength);
		RebuildLines_009C04FE(0);
		UpdateScrollbars_009C04FE(true);
		selIndex = 0;
		selLine = 0;
		selColumn = 0;
		anchorColumn = 0;
		anchorLine = 0;
		LayoutScrollbars_009C04FE();
		InvalidateSelf();
	}
	else
	{
		Method9BF98B_009C04FE();
		InvalidateSelf();
	}
	undoSteps.clear();
	redoSteps.clear();
	if (notify)
		SendMsg(parent, 0x9B1552D8, reinterpret_cast<uint32_t>(static_cast<cIGZWinTextEdit_009C04FE *>(this)), 0, 0);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

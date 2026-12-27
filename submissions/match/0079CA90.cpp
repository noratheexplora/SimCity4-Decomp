// cSC4WinIMECandidateList::SetupWindow: fills the grid with the candidates of the input method (number and text), sizes it
// and keeps the window inside its parent. Twin of the matched cGZWinIMECandidateList::SetupWindow (0x0099556F).
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <algorithm>
#include <string>
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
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


// codegen-only: as cRZString.h, with the default constructor inline, because it is expanded in this function.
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
	cRZString(const std::string &src);   // out-of-line copy at 0x00408B90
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



uint32_t RZTextToString(const void *text, uint32_t length, int encoding, cIGZString *dest);

// As in the matched twin 0x0099556F: the binary computes width + 26 before height + 24 and before this + 4.
struct cSize
{
	int width, height;
	cSize(int width_, int height_) : width(width_), height(height_) {}
};

struct cRZRect
{
	int left;
	int top;
	int right;
	int bottom;

	int Height() const { return bottom - top; }
};

class cIGZWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0();
	virtual int GetW();   // +0xA4
	virtual int GetH();   // +0xA8
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC();
	virtual const cRZRect &GetArea();   // +0xC0
	virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0();
	virtual bool SetSize(int width, int height);   // +0xD4
	virtual void vfn_0xD8();
	virtual bool SetArea(int left, int top, int right, int bottom);   // +0xDC
	virtual bool GZWinMoveTo(int x, int y);   // +0xE0
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0();
	virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110();
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120();
	virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C(); virtual void vfn_0x140();
	virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C(); virtual void vfn_0x160();
	virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C();
	virtual void InvalidateSelfAndParents();   // +0x170
};

class cIGZWinGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual cIGZWin *AsIGZWin();   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual bool SetCellGutters(int left, int top, int right, int bottom);   // +0x68
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void SetSelection(int column, int row);   // +0xAC
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4();
	virtual bool GetCellUsedRange(cRZRect &range);   // +0xC8
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100();
	virtual void SetColumnWidth(int firstColumn, int count, int width);   // +0x104
	virtual bool SetDefaultRowHeight(int height);   // +0x108
	virtual void vfn_0x10C(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12C(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void vfn_0x13C(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14C(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual void vfn_0x15C(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual bool SetCellColors(int column, int row, int which, uint32_t color);   // +0x16C
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17C();
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18C();
	virtual void vfn_0x190();
	virtual void DeleteRows(int firstRow, int count, int flags);   // +0x194
	virtual void vfn_0x198(); virtual void vfn_0x19C(); virtual void vfn_0x1A0();
	virtual void MakeCellVisible(int column, int row);   // +0x1A4
	virtual void vfn_0x1A8(); virtual void vfn_0x1AC(); virtual void vfn_0x1B0(); virtual void vfn_0x1B4();
	virtual void vfn_0x1B8(); virtual void vfn_0x1BC();
	virtual bool SetCellTextValue(int column, int row, const char *text, uint32_t length, int flags, bool redraw);   // +0x1C0
};

class cIGZFont
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90();
	virtual int CharHeight(const void *text, uint32_t length);   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual int GetStringWidth(const void *text, uint32_t length);   // +0xC0
};

struct cGZIMECandidateListData
{
	const unsigned short **mCandidates;
	uint32_t mCount;
	int mSelection;
};

class cIGZWinIMECandidateList
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40();
	virtual void SetupWindow(cGZIMECandidateListData *data);   // +0x44
};

class cGZWin : public cIGZWin
{
public:
	uint8_t pad_0x04[0x44];
	cIGZWin *mParentWin;   // +0x4C of the list
	uint8_t pad_0x4C[0xFC];
};

class cSC4WinIMECandidateList : public cIGZWinIMECandidateList, public cGZWin
{
public:
	virtual void SetupWindow(cGZIMECandidateListData *data);

	// +0x14C and +0x150 are members of the base cGZWinIMECandidateList (its GetFont 0x009949E4 reads +0x150), flattened here
	cIGZWinGrid *mGrid;   // +0x14C
	cIGZFont *mFont;      // +0x150
	uint32_t mDefaultFontColor;  // +0x154, MakeFillColor(0x30, 0x3e, 0x59) in Init
	uint32_t mCellColor;  // +0x158, MakeFillColor(0xff, 0xff, 0xff) in Init (0x0079C800)
};

#pragma code_seg(".text$0079CA90")
void cSC4WinIMECandidateList::SetupWindow(cGZIMECandidateListData *data)
{
	int rowHeight = mFont->CharHeight(0, 0);
	cRZRect usedRange;
	mGrid->GetCellUsedRange(usedRange);
	if (usedRange.Height())
		mGrid->DeleteRows(0, usedRange.Height(), 3);
	mGrid->SetDefaultRowHeight(rowHeight);
	mGrid->SetColumnWidth(1, 1, 0);
	mGrid->SetColumnWidth(3, 1, 2);

	int numberWidth = 17;
	int textWidth = 18;
	for (int i = 0; i < data->mCount; i++)
	{
		cRZString text;
		text.Sprintf("%d", i % 9 + 1);
		mGrid->SetCellTextValue(0, i, text.data(), text.size(), 1, false);
		int width = mFont->GetStringWidth(text.data(), text.size()) + 2;
		if (numberWidth < width)
			numberWidth = width;

		std::basic_string<unsigned short> candidate(data->mCandidates[i]);
		RZTextToString(candidate.data(), candidate.size(), 0x10, &text);
		mGrid->SetCellTextValue(2, i, text.data(), text.size(), 1, false);
		width = mFont->GetStringWidth(text.data(), text.size()) + 2;
		if (textWidth < width)
			textWidth = width;

		mGrid->SetCellColors(0, i, 4, mCellColor);
		mGrid->SetCellColors(2, i, 5, mCellColor);
	}
	numberWidth += 4;
	textWidth += 4;

	int gutter = rowHeight / 8;
	uint32_t rows = std::min(data->mCount, 9u);
	int textColumn = textWidth + gutter * 2;
	int gridWidth = textColumn + numberWidth + 2;
	int gridHeight = (rowHeight + gutter * 2) * rows;
	mGrid->SetCellGutters(gutter, gutter, gutter, gutter);
	mGrid->SetColumnWidth(0, 1, numberWidth + gutter * 2);
	mGrid->SetColumnWidth(2, 1, textColumn);
	mGrid->AsIGZWin()->SetSize(gridWidth, gridHeight);
	mGrid->AsIGZWin()->GZWinMoveTo(12, 12);
	mGrid->SetSelection(0, data->mSelection);
	mGrid->MakeCellVisible(0, data->mSelection);

	cSize windowSize(gridWidth + 26, gridHeight + 24);
	SetSize(windowSize.width, windowSize.height);
	cSize parentSize(mParentWin->GetW(), mParentWin->GetH());
	cRZRect area = GetArea();
	bool moved = false;
	if (area.left <= 0)
	{
		area.left = 1;
		moved = true;
	}
	if (area.top <= 0)
	{
		area.top = 1;
		moved = true;
	}
	if (area.right >= parentSize.width)
	{
		int offset = parentSize.width - area.right - 1;
		area.left += offset;
		area.right += offset;
		moved = true;
	}
	if (area.bottom >= parentSize.height)
	{
		int offset = parentSize.height - area.bottom - 1;
		area.top += offset;
		area.bottom += offset;
		moved = true;
	}
	if (moved)
		SetArea(area.left, area.top, area.right, area.bottom);
	InvalidateSelfAndParents();
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6

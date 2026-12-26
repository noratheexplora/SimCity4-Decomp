// codegen-only: plain form tested alone (rel 0.116, extra vtable stores). The root interface has no vtable stores in this object.
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"

#include "cRZAutoRefCount.h"

// As cIGZString.h.
// codegen-only: novtable, because the original constructors store only the cRZString vtable; plain form tested alone (rel 0.116).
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

// As cRZString.h, with the default constructor and the one from a string inline: both are expanded in this function.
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
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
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



// Markup of the ticker lines (0x00B4DD94 and following; the text is what the static constructors pass).
extern const cRZString kNeutralFont_00b4dd94;      // <FONT COLOR="#3f4967"
extern const cRZString kGoodFont_00b4dda8;         // <FONT COLOR="#095a22"
extern const cRZString kBadFont_00b4ddbc;          // <FONT COLOR="#b00000"
extern const cRZString kUrgentFont_00b4ddd0;       // <BLINK><FONT COLOR="#f70a0b"
extern const cRZString kTitleEnd_00b4ddf8;         // </B></FONT>
extern const cRZString kUrgentTitleEnd_00b4de20;   // </B></FONT></BLINK>
extern const cRZString kTitleFace_00b4de34;        //  FACE="StocletITC TT" SIZE=3><B>
extern const cRZString kSmallTitleFace_00b4de48;   //  FACE="StocletITC TT" SIZE=2><B>

class cIGZLanguageManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int GetCurrentLanguage();   // +0x1c
};
cIGZLanguageManager *RZGetLanguageManager();   // 0x00913D7A

class cISC4NewsItem : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual int GetType();                 // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual bool IsFlagSet(uint32_t flag); // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual cIGZString *GetTitle();        // +0x48
	virtual void vfn_0x4c();
	virtual cIGZString *GetText();         // +0x50
};

class cISC4NewsTextCtrl : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void AddItem(const cRZString &openIcon, const cRZString &closedIcon, const cRZString &openText, const cRZString &closedText,
		bool open, cISC4NewsItem *item, const cRZString &linkIcon, bool plain, uint32_t backgroundID);   // +0x10
	virtual void Update(bool redraw);              // +0x14
	virtual void SetBackground(uint32_t imageID);  // +0x18
	virtual void Clear();                          // +0x1c
};

class cSC4NewsTickerWinProc
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	void DisplayNewsFlipperLine(cISC4NewsItem *item);

private:
	int pad_0x04[(0x3c - 4) / 4];
	cRZAutoRefCount<cISC4NewsTextCtrl> mFlipperText;   // +0x3c
};

#pragma code_seg(".text$00773980")
void cSC4NewsTickerWinProc::DisplayNewsFlipperLine(cISC4NewsItem *item)
{
	if (item)
	{
		int type = item->GetType();
		cRZString titleFont;
		cRZString titleEnd(kTitleEnd_00b4ddf8);
		switch (type)
		{
		case 0:
			titleEnd = kUrgentTitleEnd_00b4de20;
			titleFont = kUrgentFont_00b4ddd0;
			break;
		case 1:
			titleFont = kBadFont_00b4ddbc;
			break;
		case 3:
			titleFont = kNeutralFont_00b4dd94;
			break;
		case 5:
			titleFont = kGoodFont_00b4dda8;
			break;
		default:
			titleFont = kNeutralFont_00b4dd94;
			break;
		}
		int language = RZGetLanguageManager()->GetCurrentLanguage();
		cRZString title;
		if (language == 15)
			title = titleFont + kSmallTitleFace_00b4de48 + cRZString(*item->GetTitle()) + titleEnd;
		else
			title = titleFont + kTitleFace_00b4de34 + cRZString(*item->GetTitle()) + titleEnd;
		mFlipperText->AddItem(cRZString(), cRZString(), title, title, false, item, cRZString(""), false, 0x14416265);
	}
	else
	{
		cRZString titleFont(kNeutralFont_00b4dd94);
		cRZString titleEnd(kTitleEnd_00b4ddf8);
		int language = RZGetLanguageManager()->GetCurrentLanguage();
		cRZString title;
		if (language == 15)
			title = titleFont + kSmallTitleFace_00b4de48 + cRZString(" ") + titleEnd;
		else
			title = titleFont + kTitleFace_00b4de34 + cRZString(" ") + titleEnd;
		mFlipperText->AddItem(cRZString(), cRZString(), title, title, false, 0, cRZString(""), false, 0x14416265);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

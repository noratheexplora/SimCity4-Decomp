// cSC4TimeDisplayMiniWindowWinProc::UpdateTimeDisplay
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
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


// codegen-only: as cRZString.h, with the constructors from a string and from cIGZString inline, because they
// are expanded in this function.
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
#include "cRZAutoRefCount.h"

extern unsigned int gTimeZoneOffset;                  // 0xB18BA8
// cRZTime: seconds since the epoch. Test_417730 is IsDaylightSavingTime; the inline members have out-of-line copies
// at 0x417840 (local time), 0x417870 (hour) and 0x4178B0 (minute).
struct d26Date_00417730
{
	uint32_t t;
	d26Date_00417730();                               // 0x470B50: the current time
	d26Date_00417730(uint32_t seconds) : t(seconds) {}
	long Test_417730();
	uint32_t GetLocal()
	{	// (its own block: the temporaries of GetHour and GetMinute reuse the stack slot of now)
		d26Date_00417730 local(t - gTimeZoneOffset);
		if (local.Test_417730())
			local.t += 3600;
		return local.t;
	}
	uint32_t GetHour() { return GetLocal() % 86400 / 3600; }
	uint32_t GetMinute() { return GetLocal() % 3600 / 60; }
};
typedef d26Date_00417730 cRZTime;
class cIGZLanguageUtility
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void MakeTimeString(unsigned int hour, unsigned int minute, int second, cIGZString &text);
};
class cIGZLanguageManager
{
public:
	virtual void vfn_0x00(); virtual unsigned int AddRef(); virtual unsigned int Release(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual cIGZLanguageUtility *GetLanguageUtility(int language);
};
class cIGZWinText
{
public:
	virtual void vfn_0x00(); virtual unsigned int AddRef(); virtual unsigned int Release(); virtual void vfn_0x0c();
	virtual void SetCaption(const cIGZString &text);
};
class cSC4TimeDisplayMiniWindowWinProc
{
public:
	char pad_0x00[0x10];                                       // TODO(layout): bases
	cRZAutoRefCount<cIGZWinText> mTextWindow;                  // +0x10
	cRZAutoRefCount<cIGZLanguageManager> mLanguageManager;     // +0x14
	char pad_0x18[0x18];                                       // TODO(layout): not used here
	cRZTime mShownTime;                                   // +0x30
	void UpdateTimeDisplay();
};
extern int g_d26_B18BAC_00417730;
uint32_t *__cdecl d26Date_417600_00417730(uint32_t *out, uint32_t year);
uint32_t *__cdecl d26Date_4176E0_00417730(uint32_t *out, uint32_t year);
struct Tm8_00417730 { int x, y; Tm8_00417730(uint32_t days, int z); uint32_t Year(); };
#pragma code_seg(".text$00417730")
long d26Date_00417730::Test_417730()
{
    if (!g_d26_B18BAC_00417730)
        return 0;
    uint32_t d = t / 86400;
    uint32_t y = Tm8_00417730(d, 0).Year();
    uint32_t a;
    if (t >= *d26Date_417600_00417730(&a, y)) {
        uint32_t b;
        if (t < *d26Date_4176E0_00417730(&b, y))
            return 1;
    }
    return 0;
}
#pragma code_seg()
#pragma code_seg(".text$0078C3F0")
void cSC4TimeDisplayMiniWindowWinProc::UpdateTimeDisplay()
{
	{	// (its own block: the temporaries of GetHour and GetMinute reuse the stack slot of now)
		cRZTime now;
		if (mShownTime.t == now.t)
			return;
		mShownTime = now;
	}
	cRZString text;
	mLanguageManager->GetLanguageUtility(0)->MakeTimeString(mShownTime.GetHour(), mShownTime.GetMinute(), -1, text);
	mTextWindow->SetCaption(text);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/SUB12101000_00417730_MU.cpp
// merge-vas: 0078C3F0

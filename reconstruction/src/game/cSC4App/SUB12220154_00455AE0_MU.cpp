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


// codegen-only: as cRZString.h, with the default constructor inline, because it is expanded
// in this function.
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


class cSLString_00455AE0 : public cRZString
{
public:
	cSLString_00455AE0(uint32_t group, uint32_t instance, bool load);   // 0x00603580
	virtual ~cSLString_00455AE0() {}
	uint32_t key[3];
};

class cSC4WaitCursor_00455AE0   // TODO(layout): 4 bytes, only its constructor and destructor are used
{
public:
	cSC4WaitCursor_00455AE0(int param1, int param2, int param3, int param4);   // 0x005F9320
	~cSC4WaitCursor_00455AE0();                                                // 0x005F9360
	int field_0x00;
};

void ShowMessage_00455AE0(const cRZString &title_00455AE0, const cRZString &text);                     // 0x0078DD80
void GetFileNameFromPath_00455AE0(const cRZString &path, cRZString &fileName, bool extension);   // 0x0091A93D

#define SLOT_00455AE0(n) virtual void vfn_##n();
#define SLOT4_00455AE0(n) SLOT_00455AE0(n##0) SLOT_00455AE0(n##4) SLOT_00455AE0(n##8) SLOT_00455AE0(n##c)
class cSC4City_00455AE0
{
public:
	SLOT4_00455AE0(0x0) SLOT4_00455AE0(0x1) SLOT_00455AE0(0x20) SLOT_00455AE0(0x24)
	virtual bool GetSavePath(cRZString &path);   // +0x28
	SLOT_00455AE0(0x2c)
	SLOT4_00455AE0(0x3) SLOT4_00455AE0(0x4) SLOT4_00455AE0(0x5) SLOT4_00455AE0(0x6) SLOT4_00455AE0(0x7) SLOT4_00455AE0(0x8) SLOT4_00455AE0(0x9) SLOT4_00455AE0(0xa) SLOT4_00455AE0(0xb)
	SLOT4_00455AE0(0xc) SLOT4_00455AE0(0xd) SLOT4_00455AE0(0xe) SLOT4_00455AE0(0xf) SLOT4_00455AE0(0x10) SLOT4_00455AE0(0x11) SLOT4_00455AE0(0x12) SLOT4_00455AE0(0x13)
	SLOT4_00455AE0(0x14) SLOT4_00455AE0(0x15) SLOT4_00455AE0(0x16) SLOT4_00455AE0(0x17) SLOT4_00455AE0(0x18) SLOT4_00455AE0(0x19) SLOT_00455AE0(0x1a0)
	virtual bool vfn_0x1a4();
};

class cSC4App_00455AE0
{
public:
	SLOT4_00455AE0(0x0) SLOT4_00455AE0(0x1) SLOT4_00455AE0(0x2) SLOT_00455AE0(0x30) SLOT_00455AE0(0x34) SLOT_00455AE0(0x38)
	virtual bool SaveCity_00455AE0(const cRZString &path, bool param2);   // +0x3c
	bool RequestSaveCity(bool showResult, bool param2);
	char pad_0x04[0x4c];
	cSC4City_00455AE0 *city;   // +0x50
};
#undef SLOT4
#undef SLOT
#pragma code_seg(".text$00455AE0")
bool cSC4App_00455AE0::RequestSaveCity(bool showResult, bool param2)
{
	bool saved = false;
	cSC4WaitCursor_00455AE0 cursor(0, 1, 1, 1);
	if (city)
	{
		if (city->vfn_0x1a4())
		{
			cSLString_00455AE0 title_00455AE0(0x6a231eaa, 0xaa666afd, true);
			cSLString_00455AE0 text(0x6a231eaa, 0xca666b15, true);
			ShowMessage_00455AE0(title_00455AE0, text);
			return false;
		}
		cRZString path;
		city->GetSavePath(path);
		if (!path.empty())
		{
			saved = SaveCity_00455AE0(path, param2);
			city->GetSavePath(path);
			cRZString fileName;
			GetFileNameFromPath_00455AE0(path, fileName, true);
			if (saved)
			{
				if (showResult)
				{
					cSLString_00455AE0 title_00455AE0(0x6a231eaa, 0x2a56cda8, true);
					cSLString_00455AE0 text(0x6a231eaa, 0x2a56ce36, true);
					text += " (" + fileName + ")";
					ShowMessage_00455AE0(title_00455AE0, text);
				}
			}
			else
			{
				cSLString_00455AE0 title_00455AE0(0x6a231eaa, 0x2a56cda8, true);
				cSLString_00455AE0 text(0x6a231eaa, 0x4a56ce71, true);
				text += " (" + fileName + ")";
				ShowMessage_00455AE0(title_00455AE0, text);
			}
		}
	}
	return saved;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

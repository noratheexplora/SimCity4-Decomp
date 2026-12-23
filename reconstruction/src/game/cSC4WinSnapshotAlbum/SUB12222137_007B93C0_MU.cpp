// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it). Plain cRZString.h / cIGZString tested in this file: 0.382.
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
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();
	cRZString SplitToken(const char *separators);   // 0x90E98C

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

class cRZTime_007B93C0;
class cIGZDate_007B93C0;
class cGZDate_007B93C0;

// cRZDate_007B93C0 and cGZDate_007B93C0 as in GZDate.cpp
class cRZDate_007B93C0
{
public:
	cRZDate_007B93C0();
	cRZDate_007B93C0(uint32_t dateCode_007B93C0) : dateCode_007B93C0(dateCode_007B93C0) {}
	uint32_t DayOfMonth() const;   // 0x912BEB
	uint32_t Month() const;        // 0x91286F
	uint32_t Year() const;         // 0x9128A3
	virtual void NameOfDayString_007B93C0(cRZString &out, uint32_t format) const;
	virtual void NameOfMonthString_007B93C0(cRZString &out, uint32_t format) const;
	virtual void DateString_007B93C0(cRZString &out, uint32_t format) const;
protected:
	uint32_t dateCode_007B93C0;
};

class cIGZDate_007B93C0 : public cIGZUnknown
{
public:
	virtual void Set(uint32_t day, uint32_t year) = 0;
	virtual void Set(uint32_t month, uint32_t day, uint32_t year) = 0;
	virtual void Set(const cRZTime_007B93C0 &time) = 0;
	virtual void Set(uint32_t dateCode_007B93C0) = 0;
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year) = 0;
	virtual void Copy(const cIGZDate_007B93C0 &src) = 0;
	virtual void Clone_007B93C0(cIGZDate_007B93C0 **out) = 0;
	virtual bool Between_007B93C0(const cIGZDate_007B93C0 &lower, const cIGZDate_007B93C0 &upper) const = 0;
	virtual int CompareTo(const cIGZDate_007B93C0 &other) const = 0;
	virtual uint32_t WeekDay_007B93C0() const = 0;
	virtual uint32_t Year() const = 0;
	virtual uint32_t DayOfYear_007B93C0() const = 0;
	virtual uint32_t DayOfMonth() const = 0;
	virtual uint32_t FirstDayOfMonth_007B93C0() const = 0;
	virtual uint32_t FirstDayOfMonth_007B93C0(uint32_t month) const = 0;
	virtual uint32_t Hash() const = 0;
	virtual bool IsValid() const = 0;
	virtual int Leap_007B93C0() const = 0;
	virtual void MaxDate_007B93C0(const cIGZDate_007B93C0 &other, cIGZDate_007B93C0 &result) const = 0;
	virtual void MinDate_007B93C0(const cIGZDate_007B93C0 &other, cIGZDate_007B93C0 &result) const = 0;
	virtual uint32_t Month() const = 0;
	virtual void Previous_007B93C0(uint32_t dayOfWeek, cIGZDate_007B93C0 &result) const = 0;
	virtual uint32_t YearLastTwoDigits_007B93C0() const = 0;
	virtual uint32_t DayNumber_007B93C0() const = 0;
	virtual bool operator<(const cIGZDate_007B93C0 &other) const = 0;
	virtual bool operator<=(const cIGZDate_007B93C0 &other) const = 0;
	virtual bool operator>(const cIGZDate_007B93C0 &other) const = 0;
	virtual bool operator>=(const cIGZDate_007B93C0 &other) const = 0;
	virtual bool operator==(const cIGZDate_007B93C0 &other) const = 0;
	virtual bool operator!=(const cIGZDate_007B93C0 &other) const = 0;
	virtual int32_t operator-(const cIGZDate_007B93C0 &other) const = 0;
	virtual int32_t operator+(const cIGZDate_007B93C0 &other) const = 0;
	virtual int32_t operator-(int32_t days) const = 0;
	virtual int32_t operator+(int32_t days) const = 0;
	virtual cIGZDate_007B93C0 &operator++() = 0;
	virtual cIGZDate_007B93C0 &operator--() = 0;
	virtual cIGZDate_007B93C0 &operator+=(int32_t days) = 0;
	virtual cIGZDate_007B93C0 &operator-=(int32_t days) = 0;
	virtual void DateString_007B93C0(cIGZString &out, uint32_t format) const = 0;
	virtual bool DayWithinMonth_007B93C0(uint32_t month, uint32_t day, uint32_t year) = 0;
	virtual uint32_t DaysInYear_007B93C0(uint32_t year) = 0;
	virtual uint32_t Jday_007B93C0(uint32_t month, uint32_t day, uint32_t year) = 0;
	virtual int LeapYear_007B93C0(uint32_t year) = 0;
};

class cGZDate_007B93C0 : public cRZDate_007B93C0, public cIGZDate_007B93C0
{
public:
	cGZDate_007B93C0();
	cGZDate_007B93C0(const cIGZDate_007B93C0 &d);
	cGZDate_007B93C0(const cGZDate_007B93C0 &d);
	cGZDate_007B93C0(const cRZDate_007B93C0 &d);
	cGZDate_007B93C0(uint32_t month, uint32_t day, uint32_t year);
	cGZDate_007B93C0(uint32_t dateCode_007B93C0);
	virtual ~cGZDate_007B93C0();   // 0x9128BF

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void Set(uint32_t day, uint32_t year);
	virtual void Set(uint32_t month, uint32_t day, uint32_t year);
	virtual void Set(const cRZTime_007B93C0 &time);
	virtual void Set(uint32_t dateCode_007B93C0);
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year);
	virtual void Copy(const cIGZDate_007B93C0 &src);
	virtual void Clone_007B93C0(cIGZDate_007B93C0 **out);
	virtual bool Between_007B93C0(const cIGZDate_007B93C0 &lower, const cIGZDate_007B93C0 &upper) const;
	virtual int CompareTo(const cIGZDate_007B93C0 &other) const;
	virtual uint32_t WeekDay_007B93C0() const;
	virtual uint32_t Year() const;
	virtual uint32_t DayOfYear_007B93C0() const;
	virtual uint32_t DayOfMonth() const;
	virtual uint32_t FirstDayOfMonth_007B93C0() const;
	virtual uint32_t FirstDayOfMonth_007B93C0(uint32_t month) const;
	virtual uint32_t Hash() const;
	virtual bool IsValid() const;
	virtual int Leap_007B93C0() const;
	virtual void MaxDate_007B93C0(const cIGZDate_007B93C0 &other, cIGZDate_007B93C0 &result) const;
	virtual void MinDate_007B93C0(const cIGZDate_007B93C0 &other, cIGZDate_007B93C0 &result) const;
	virtual uint32_t Month() const;
	virtual void Previous_007B93C0(uint32_t dayOfWeek, cIGZDate_007B93C0 &result) const;
	virtual uint32_t YearLastTwoDigits_007B93C0() const;
	virtual uint32_t DayNumber_007B93C0() const;
	virtual bool operator<(const cIGZDate_007B93C0 &other) const;
	virtual bool operator<=(const cIGZDate_007B93C0 &other) const;
	virtual bool operator>(const cIGZDate_007B93C0 &other) const;
	virtual bool operator>=(const cIGZDate_007B93C0 &other) const;
	virtual bool operator==(const cIGZDate_007B93C0 &other) const;
	virtual bool operator!=(const cIGZDate_007B93C0 &other) const;
	virtual int32_t operator-(const cIGZDate_007B93C0 &other) const;
	virtual int32_t operator+(const cIGZDate_007B93C0 &other) const;
	virtual int32_t operator-(int32_t days) const;
	virtual int32_t operator+(int32_t days) const;
	virtual cIGZDate_007B93C0 &operator++();
	virtual cIGZDate_007B93C0 &operator--();
	virtual cIGZDate_007B93C0 &operator+=(int32_t days);
	virtual cIGZDate_007B93C0 &operator-=(int32_t days);
	virtual void DateString_007B93C0(cIGZString &out, uint32_t format) const;
	virtual bool DayWithinMonth_007B93C0(uint32_t month, uint32_t day, uint32_t year);
	virtual uint32_t DaysInYear_007B93C0(uint32_t year);
	virtual uint32_t Jday_007B93C0(uint32_t month, uint32_t day, uint32_t year);
	virtual int LeapYear_007B93C0(uint32_t year);

	virtual cGZDate_007B93C0 operator++(int);
	virtual cGZDate_007B93C0 operator--(int);

protected:
	uint32_t refCount;
};

class cRZFile
{
public:
	cRZFile(const cIGZString &path);   // 0x918C00
	~cRZFile();                        // 0x918C70
	bool Open(uint32_t accessFlags, uint32_t createMode, uint32_t shareFlags);   // 0x919B00
	bool ReadWithCount(void *data, uint32_t &byteCount);   // 0x9192A9
	bool Close();                      // 0x9188A5
private:
	char pad_0x00[0x80];
};

class cISC4LanguageUtility_007B93C0
{
public:
	virtual void vfn_0x00_007B93C0(); virtual void vfn_0x04_007B93C0(); virtual void vfn_0x08_007B93C0(); virtual void vfn_0x0C_007B93C0();
	virtual void vfn_0x10_007B93C0(); virtual void vfn_0x14_007B93C0(); virtual void vfn_0x18_007B93C0(); virtual void vfn_0x1C_007B93C0();
	virtual void vfn_0x20_007B93C0(); virtual void vfn_0x24_007B93C0();
	virtual bool MakeDateString(uint32_t month, uint32_t day, uint32_t year, cIGZString &out, uint32_t format);   // +0x28
};
class cIGZLanguageManager_007B93C0
{
public:
	virtual void vfn_0x00_007B93C0(); virtual void vfn_0x04_007B93C0(); virtual void vfn_0x08_007B93C0(); virtual void vfn_0x0C_007B93C0();
	virtual void vfn_0x10_007B93C0(); virtual void vfn_0x14_007B93C0(); virtual void vfn_0x18_007B93C0(); virtual void vfn_0x1C_007B93C0();
	virtual void vfn_0x20_007B93C0(); virtual void vfn_0x24_007B93C0(); virtual void vfn_0x28_007B93C0(); virtual void vfn_0x2C_007B93C0();
	virtual void vfn_0x30_007B93C0(); virtual void vfn_0x34_007B93C0(); virtual void vfn_0x38_007B93C0(); virtual void vfn_0x3C_007B93C0();
	virtual void vfn_0x40_007B93C0(); virtual void vfn_0x44_007B93C0(); virtual void vfn_0x48_007B93C0(); virtual void vfn_0x4C_007B93C0();
	virtual void vfn_0x50_007B93C0(); virtual void vfn_0x54_007B93C0(); virtual void vfn_0x58_007B93C0(); virtual void vfn_0x5C_007B93C0();
	virtual void vfn_0x60_007B93C0(); virtual void vfn_0x64_007B93C0(); virtual void vfn_0x68_007B93C0(); virtual void vfn_0x6C_007B93C0();
	virtual void vfn_0x70_007B93C0(); virtual void vfn_0x74_007B93C0(); virtual void vfn_0x78_007B93C0(); virtual void vfn_0x7C_007B93C0();
	virtual void vfn_0x80_007B93C0(); virtual void vfn_0x84_007B93C0(); virtual void vfn_0x88_007B93C0(); virtual void vfn_0x8C_007B93C0();
	virtual void vfn_0x90_007B93C0(); virtual void vfn_0x94_007B93C0();
	virtual cISC4LanguageUtility_007B93C0 *GetLanguageUtility(uint32_t language);   // +0x98
};

extern "C" int __cdecl atoi(const char *text);
cIGZLanguageManager_007B93C0 *RZGetLanguageManager_007B93C0();                                               // 0x913D7A
bool RZPathStem_007B93C0(const cIGZString &path, cIGZString &out, bool withExtension);              // 0x91A93D
bool UnObfuscateData_007B93C0(const cRZString &in, cRZString &out);                                 // 0x7B7F20
bool SC4LoadString_007B93C0(cIGZString &out, uint32_t group, uint32_t instance, const char *fallback);   // 0x603040
void SC4MakeMoneyString_007B93C0(__int64 amount, cIGZString &out);                                  // 0x5F9AB0
void GetSimStartDate_007B93C0(cIGZDate_007B93C0 &date);                                                      // 0x7020C0
extern const char *gInformationFileVersion_00B0DBF8_007B93C0;

class cSC4WinSnapshotAlbum_007B93C0
{
public:
	bool GetInformationOfStandardFile(const cRZString &path, cRZString &information);
	void GetInformationPath_007B93C0(const cRZString &path, cRZString &informationPath);            // 0x7B9140
};

#pragma code_seg(".text$007B93C0")
bool cSC4WinSnapshotAlbum_007B93C0::GetInformationOfStandardFile(const cRZString &path, cRZString &information)
{
	cRZString informationPath;
	bool found = false;
	GetInformationPath_007B93C0(path, informationPath);
	information.clear();
	cRZFile file(informationPath);
	if (file.Open(1, 2, 1))
	{
		uint32_t byteCount = 0x200;
		cRZString data;
		char buffer[0x200];
		while (file.ReadWithCount(buffer, byteCount) && byteCount != 0)
		{
			data.append(buffer, byteCount);
			byteCount = 0x200;
		}
		file.Close();
		UnObfuscateData_007B93C0(data, data);

		cRZString version, line2, cityName, mayorName, dateNumber, line6, population, funds, line9, line10, line11;
		version = data.SplitToken("\n");
		line2 = data.SplitToken("\n");
		cityName = data.SplitToken("\n");
		mayorName = data.SplitToken("\n");
		dateNumber = data.SplitToken("\n");
		line6 = data.SplitToken("\n");
		population = data.SplitToken("\n");
		funds = data.SplitToken("\n");
		line9 = data.SplitToken("\n");
		line10 = data.SplitToken("\n");
		line11 = data.SplitToken("\n");
		if (version.compare(gInformationFileVersion_00B0DBF8_007B93C0) == 0)
		{
			cISC4LanguageUtility_007B93C0 *language = RZGetLanguageManager_007B93C0()->GetLanguageUtility(0);
			cRZString line;
			cRZString format;
			SC4LoadString_007B93C0(format, 0x6A231EAA, 0xEA946EFE, 0);
			line.Sprintf(format.c_str(), cityName.c_str());
			information.append(line);
			information.push_back('\n');

			SC4LoadString_007B93C0(format, 0x6A231EAA, 0xEA946EFD, 0);
			line.Sprintf(format.c_str(), mayorName.c_str());
			information.append(line);
			information.push_back('\n');

			SC4LoadString_007B93C0(format, 0x6A231EAA, 0xEA946EFC, 0);
			cRZDate_007B93C0 date(atoi(dateNumber.c_str()));
			cGZDate_007B93C0 startDate;
			cRZString dateText;
			GetSimStartDate_007B93C0(startDate);
			int years = date.Year() - startDate.Year();
			while (years > 10000)
				years -= 10000;
			language->MakeDateString(date.Month(), date.DayOfMonth(), years, dateText, 0);
			line.Sprintf(format.c_str(), dateText.c_str());
			information.append(line);
			information.push_back('\n');

			SC4LoadString_007B93C0(format, 0x6A231EAA, 0xEA946EFB, 0);
			line.Sprintf(format.c_str(), population.c_str());
			information.append(line);
			information.push_back('\n');

			SC4LoadString_007B93C0(format, 0x6A231EAA, 0xEA946EFA, 0);
			int amount = atoi(funds.c_str());   // read before the output argument is pushed
			SC4MakeMoneyString_007B93C0(amount, funds);
			line.Sprintf(format.c_str(), funds.c_str());
			information.append(line);
			information.push_back('\n');
		}
		found = true;
	}

	cRZString fileName;
	RZPathStem_007B93C0(path, fileName, true);
	information.push_back('\n');
	information.append(fileName);
	information.push_back('\n');
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

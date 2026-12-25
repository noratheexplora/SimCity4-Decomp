// Snapshot album: adds a picture of the city with its texts to the album of the current city.
// codegen-only: no vtable store for the string interfaces, both plain forms were tested in this file
#define GZ_UNKNOWN_NOVTABLE
#include <string>
#include <vector>
#include "gzcom.h"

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
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}   // (game code inlines it)
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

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

class cRZTime
{
public:
	uint32_t Seconds() const;
	uint32_t mTime;
};

class cRZDate
{
public:
	cRZDate();
	virtual ~cRZDate();
protected:
	uint32_t dateCode;
};

class cIGZDate : public cIGZUnknown
{
public:
	virtual void Set(uint32_t day, uint32_t year) = 0;
	virtual void Set(uint32_t month, uint32_t day, uint32_t year) = 0;
	virtual void Set(const cRZTime &time) = 0;
	virtual void Set(uint32_t dateCode) = 0;
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year) = 0;
	virtual void Copy(const cIGZDate &src) = 0;
	virtual void Clone(cIGZDate **out) = 0;
	virtual bool Between(const cIGZDate &lower, const cIGZDate &upper) const = 0;
	virtual int CompareTo(const cIGZDate &other) const = 0;
	virtual uint32_t WeekDay() const = 0;
	virtual uint32_t Year() const = 0;
	virtual uint32_t DayOfYear() const = 0;
	virtual uint32_t DayOfMonth() const = 0;
	virtual uint32_t FirstDayOfMonth() const = 0;
	virtual uint32_t FirstDayOfMonth(uint32_t month) const = 0;
	virtual uint32_t Hash() const = 0;
	virtual bool IsValid() const = 0;
	virtual int Leap() const = 0;
	virtual void MaxDate(const cIGZDate &other, cIGZDate &result) const = 0;
	virtual void MinDate(const cIGZDate &other, cIGZDate &result) const = 0;
	virtual uint32_t Month() const = 0;
	virtual void Previous(uint32_t dayOfWeek, cIGZDate &result) const = 0;
	virtual uint32_t YearLastTwoDigits() const = 0;
	virtual uint32_t DayNumber() const = 0;
	virtual bool operator<(const cIGZDate &other) const = 0;
	virtual bool operator<=(const cIGZDate &other) const = 0;
	virtual bool operator>(const cIGZDate &other) const = 0;
	virtual bool operator>=(const cIGZDate &other) const = 0;
	virtual bool operator==(const cIGZDate &other) const = 0;
	virtual bool operator!=(const cIGZDate &other) const = 0;
	virtual int32_t operator-(const cIGZDate &other) const = 0;
	virtual int32_t operator+(const cIGZDate &other) const = 0;
	virtual int32_t operator-(int32_t days) const = 0;
	virtual int32_t operator+(int32_t days) const = 0;
	virtual cIGZDate &operator++() = 0;
	virtual cIGZDate &operator--() = 0;
	virtual cIGZDate &operator+=(int32_t days) = 0;
	virtual cIGZDate &operator-=(int32_t days) = 0;
	virtual void DateString(cIGZString &out, uint32_t format) const = 0;
	virtual bool DayWithinMonth(uint32_t month, uint32_t day, uint32_t year) = 0;
	virtual uint32_t DaysInYear(uint32_t year) = 0;
	virtual uint32_t Jday(uint32_t month, uint32_t day, uint32_t year) = 0;
	virtual int LeapYear(uint32_t year) = 0;
};

class cGZDate : public cRZDate, public cIGZDate
{
public:
	cGZDate();
	cGZDate(const cIGZDate &d);
	cGZDate(const cGZDate &d);
	cGZDate(const cRZDate &d);
	cGZDate(uint32_t month, uint32_t day, uint32_t year);
	cGZDate(uint32_t dateCode);
	virtual ~cGZDate();   // 0x009128BF

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void Set(uint32_t day, uint32_t year);
	virtual void Set(uint32_t month, uint32_t day, uint32_t year);
	virtual void Set(const cRZTime &time);
	virtual void Set(uint32_t dateCode);
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year);
	virtual void Copy(const cIGZDate &src);
	virtual void Clone(cIGZDate **out);
	virtual bool Between(const cIGZDate &lower, const cIGZDate &upper) const;
	virtual int CompareTo(const cIGZDate &other) const;
	virtual uint32_t WeekDay() const;
	virtual uint32_t Year() const;
	virtual uint32_t DayOfYear() const;
	virtual uint32_t DayOfMonth() const;
	virtual uint32_t FirstDayOfMonth() const;
	virtual uint32_t FirstDayOfMonth(uint32_t month) const;
	virtual uint32_t Hash() const;
	virtual bool IsValid() const;
	virtual int Leap() const;
	virtual void MaxDate(const cIGZDate &other, cIGZDate &result) const;
	virtual void MinDate(const cIGZDate &other, cIGZDate &result) const;
	virtual uint32_t Month() const;
	virtual void Previous(uint32_t dayOfWeek, cIGZDate &result) const;
	virtual uint32_t YearLastTwoDigits() const;
	virtual uint32_t DayNumber() const;
	virtual bool operator<(const cIGZDate &other) const;
	virtual bool operator<=(const cIGZDate &other) const;
	virtual bool operator>(const cIGZDate &other) const;
	virtual bool operator>=(const cIGZDate &other) const;
	virtual bool operator==(const cIGZDate &other) const;
	virtual bool operator!=(const cIGZDate &other) const;
	virtual int32_t operator-(const cIGZDate &other) const;
	virtual int32_t operator+(const cIGZDate &other) const;
	virtual int32_t operator-(int32_t days) const;
	virtual int32_t operator+(int32_t days) const;
	virtual cIGZDate &operator++();
	virtual cIGZDate &operator--();
	virtual cIGZDate &operator+=(int32_t days);
	virtual cIGZDate &operator-=(int32_t days);
	virtual void DateString(cIGZString &out, uint32_t format) const;
	virtual bool DayWithinMonth(uint32_t month, uint32_t day, uint32_t year);
	virtual uint32_t DaysInYear(uint32_t year);
	virtual uint32_t Jday(uint32_t month, uint32_t day, uint32_t year);
	virtual int LeapYear(uint32_t year);

	virtual cGZDate operator++(int);
	virtual cGZDate operator--(int);

protected:
	uint32_t refCount;
};

class cFileVersionInfo
{
public:
	cFileVersionInfo();            // 0x008915C1
	virtual ~cFileVersionInfo();   // 0x008915EC
	bool GetUserNameString(cRZString *name, const cRZString *defaultName);   // 0x008919B1, does not use this

	cRZString path;
	uint32_t field_0x18;
	char *buffer;
	uint16_t *info;
};

class cIGZLanguageUtility : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual bool MakeDateString(uint32_t month, uint32_t day, uint32_t year, cIGZString &text, uint32_t format);   // 0x28
};
class cIGZLanguageManager : public cIGZUnknown
{
public:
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
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual cIGZLanguageUtility *GetLanguageUtility(uint32_t language);   // 0x98
};
cIGZLanguageManager *RZGetLanguageManager();   // 0x00913D7A

class cISC4BudgetSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual __int64 GetTotalFunds();   // 0x18
};
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual uint32_t GetCityID();   // 0x14
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void GetCityName(cRZString &name);   // 0x30
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void GetMayorName(cRZString &name);   // 0x40
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual cISC4BudgetSimulator *GetBudgetSimulator();   // 0xd0
};
class cISC4Simulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void GetStartDate(cIGZDate &date);   // 0x14
	virtual void vfn_0x18();
	virtual cIGZDate *GetSimDate();   // 0x1c
};
class cISC4ResidentialSimulator : public cIGZUnknown
{
public:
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
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual int32_t GetPopulation();   // 0x40
};
class cISC4MayorRating : public cIGZUnknown
{
public:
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
	virtual int32_t GetRating(uint32_t kind, int32_t *value);   // 0x34
};
class cISC4View3DWin : public cIGZUnknown
{
public:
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
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual bool PickTerrain(int32_t x, int32_t y, float *position, bool flag);   // 0x90
};
struct cSC4ViewState
{
	void GetZoomAndRotation(uint32_t *zoom, uint32_t *rotation);   // 0x007F66A0

	uint8_t pad_0x00[0x28];
	int32_t width;    // +0x28
	int32_t height;   // +0x2c
};
extern cISC4City *gCity;                                 // 0x00B43CEC
extern cISC4Simulator *gSimulator;                       // 0x00B43D5C
extern cISC4ResidentialSimulator *gResidentialSimulator; // 0x00B43DA4
extern cISC4MayorRating *gMayorRating;                   // 0x00B43CAC
extern cSC4ViewState *gViewState;                        // 0x00B43DD8
extern cISC4View3DWin *gView3DWin;                       // 0x00B43DC4
extern const char *DAT_00b0dbf8;                         // "SanityCheck"


class cISC4Region : public cIGZUnknown
{
public:
	virtual const cIGZString &GetName();   // 0x0c
};
class cISC4RegionManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual cISC4Region *GetCurrentRegion();   // 0x20
};
class cISC4App : public cIGZUnknown
{
public:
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
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual cISC4RegionManager *GetRegionManager();   // 0x88
};
extern cISC4App *gApp;   // 0x00B43C94

class cRZFile
{
public:
	cRZFile(const cRZString &path);   // 0x918C00
	~cRZFile();                       // 0x918C70
	bool Open(uint32_t accessFlags, uint32_t createMode, uint32_t shareFlags);   // 0x919B00
	bool SetLength(uint32_t length);              // 0x9188F1
	int32_t SeekToPosition(int32_t position);     // 0x918374
	bool Write(const void *data, uint32_t size);  // 0x9183AD
	bool Close();                                 // 0x9188A5
private:
	char pad_0x00[0x80];
};
bool RZFileRemove(const cIGZString &path);                                        // 0x91A1A6
bool RZFileCopy(const cIGZString &source, const cIGZString &dest, bool overwrite);   // 0x91A2F9
bool RZPathDirectory(const cIGZString &path, cIGZString &directory);              // 0x91A847
bool RZPathStem(const cIGZString &path, cIGZString &stem, bool withExtension);    // 0x91A93D
void SC4SanitizeFileName(const cIGZString &name, cIGZString &result);             // 0x5F9BF0
void SC4LimitStringLength(const cIGZString &source, cIGZString &result, uint32_t length);   // 0x5F8970
extern const char *DAT_00b0dbf0;   // format of the album directory name

class cSC4WinSnapshotAlbum
{
public:
	// 0x7B8330, visible for the same reason (its own copy is submissions/match/007B8330.cpp)
	static bool MakeSnapshotDescription(cRZString &text)
	{
		cRZString mark;
		cRZString userName;
		cRZString cityName;
		cRZString mayorName;
		cRZString dayNumber;
		cRZString dateText;
		cRZString population;
		cRZString funds;
		cRZString rating;
		cRZString viewText;
		cRZString unused;   // (built and freed, not used)

		text.clear();
		cISC4City *city = gCity;
		if (city)
		{
			mark = DAT_00b0dbf8;
			cFileVersionInfo version;
			version.GetUserNameString(&userName, 0);
			city->GetCityName(cityName);
			city->GetMayorName(mayorName);

			cISC4Simulator *simulator = gSimulator;
			if (simulator)
			{
				cIGZDate *today = simulator->GetSimDate();
				cIGZLanguageUtility *language = RZGetLanguageManager()->GetLanguageUtility(0);
				dayNumber.Sprintf("%d", today->DayNumber());
				cGZDate start;
				simulator->GetStartDate(start);
				int32_t year = today->Year() - start.Year();
				while (year > 10000)
					year -= 10000;
				language->MakeDateString(today->Month(), today->DayOfMonth(), year, dateText, 0);
			}
			cISC4ResidentialSimulator *residential = gResidentialSimulator;
			if (residential)
				population.Sprintf("%d", residential->GetPopulation());

			cISC4BudgetSimulator *budget = city->GetBudgetSimulator();
			if (budget)
				funds.Sprintf("%I64d", budget->GetTotalFunds());

			cISC4MayorRating *mayorRating = gMayorRating;
			if (mayorRating)
			{
				int32_t value = 0;
				value = mayorRating->GetRating(0, &value);
				rating.Sprintf("%d", value);
			}

			cSC4ViewState *view = gViewState;
			if (view)
			{
				int32_t cellX = 0;
				int32_t cellZ = 0;
				uint32_t zoom, rotation;
				view->GetZoomAndRotation(&zoom, &rotation);
				cISC4View3DWin *window = gView3DWin;
				if (window)
				{
					float position[3];
					window->PickTerrain(view->width / 2, view->height / 2, position, false);
					cellX = (int32_t)(position[0] * 0.0625f);
					cellZ = (int32_t)(position[2] * 0.0625f);
				}
				viewText.Sprintf("%u,%u,%u,%u", zoom, rotation, cellX, cellZ);
			}

			text += mark;
			text += '\n';
			text += userName;
			text += '\n';
			text += cityName;
			text += '\n';
			text += mayorName;
			text += '\n';
			text += dayNumber;
			text += '\n';
			text += dateText;
			text += '\n';
			text += population;
			text += '\n';
			text += funds;
			text += '\n';
			text += rating;
			text += '\n';
			text += viewText;
			text += '\n';
			return true;
		}
		return false;
	}

	// codegen-only: the bodies of AddGraphic and of the three members it hands the two texts to are visible here.
	// The original does not treat the title and description strings of AddSnapshot as escaped (no zero stores and no
	// vtable store of the destructor); with any one of the four only declared it does (tested one by one, rel 0.074 to 0.176). Their own copies are 0x7BD3D0, 0x7BA030, 0x7BA300 and
	// 0x7B7F20; not byte-verified in this file.
	bool AddGraphic(const cRZString &source, const cRZString &title, const cRZString &description, const cIGZString &cityName, uint32_t cityID, bool deleteSource)
	{
		cRZString city;
		SC4SanitizeFileName(cityName, city);
		SC4LimitStringLength(city, city, 0x30);
		if (AlbumExists(city, cityID) || CreateAlbum(city, cityID))
		{
			bool result = false;
			cRZString sourceDirectory;
			cRZString currentDirectory;
			cRZString albumName;
			cRZString albumDirectory;
			cRZString path;
			cRZString fileName;
			RZPathDirectory(source, sourceDirectory);
			currentDirectory = mAlbumRoot + mCurrentAlbum;
			albumName.Sprintf(DAT_00b0dbf0, city.c_str(), cityID);
			albumName += '\\';
			albumDirectory = mAlbumRoot + albumName;
			if (sourceDirectory == albumDirectory)
			{
				RZPathStem(source, fileName, true);
				path = source;
				result = true;
			}
			else if (MakeUniqueFileName(albumDirectory, fileName))
			{
				path = albumDirectory;
				path += fileName;
				if (RZFileCopy(source, path, true))
				{
					if (deleteSource)
						RZFileRemove(source);
					result = true;
				}
			}
			if (result)
			{
				if (title.empty())
					SaveInformation(path, fileName);
				else
					SaveInformation(path, title);
				if (!description.empty())
					SaveDescription(path, description);
				GoToAlbum(city, cityID, true);
				RefreshGraphicList(0);
				GoToGraphic(fileName);
			}
			return result;
		}
		if (deleteSource)
			RZFileRemove(source);
		return false;
	}

private:
	static bool ObfuscateData(const cRZString &source, cRZString &result)   // 0x7B7F20
	{
		std::string data(source);
		for (uint32_t i = 0; i < data.size(); i++)
			data[i] ^= 0x7b;
		static_cast<std::string &>(result) = data;
		return true;
	}
	bool SaveInformation(const cRZString &path, const cRZString &information)   // 0x7BA030
	{
		cRZString informationPath;
		cRZString data;
		GetInformationPath(path, informationPath);
		ObfuscateData(information, data);
		cRZFile file(informationPath);
		if (file.Open(2, 3, 1))
		{
			file.SetLength(0);
			file.SeekToPosition(0);
			file.Write(data.begin(), data.size());
			file.Close();
			return true;
		}
		return false;
	}
	bool SaveDescription(const cRZString &path, const cRZString &description)   // 0x7BA300
	{
		cRZString descriptionPath;
		GetDescriptionPath(path, descriptionPath);
		if (description.size())
		{
			cRZFile file(descriptionPath);
			if (file.Open(2, 3, 1))
			{
				file.SetLength(0);
				file.SeekToPosition(0);
				file.Write(description.begin(), description.size());
				file.Close();
			}
			else
				return false;
		}
		else
			RZFileRemove(descriptionPath);
		return true;
	}
	bool AlbumExists(cRZString &city, uint32_t cityID);                         // 0x7B7990
	bool CreateAlbum(cRZString &city, uint32_t cityID);                         // 0x7BB320
	bool MakeUniqueFileName(cRZString &directory, cRZString &name);             // 0x7B7F90
	void GetInformationPath(const cRZString &path, cRZString &informationPath);   // 0x7B9140
	void GetDescriptionPath(const cRZString &path, cRZString &descriptionPath);   // 0x7B9280
	bool GoToAlbum(const cRZString &name, uint32_t cityID, bool create);        // 0x7BD200
	bool RefreshGraphicList(bool *changed);                                     // 0x7BBD70
	bool GoToGraphic(const cRZString &name);                                    // 0x7BA780

	char pad_0x00[0x40];
	cRZString mAlbumRoot;             // 0x40
	std::vector<cRZString> mAlbums;   // 0x54
	cRZString mCurrentAlbum;          // 0x60
};

#pragma code_seg(".text$007BD9A0")
bool __stdcall AddSnapshot(cSC4WinSnapshotAlbum *album, const cRZString &source, bool deleteSource)
{
	cRZString description;
	cRZString title;
	cRZString cityName;
	cSC4WinSnapshotAlbum::MakeSnapshotDescription(title);
	cISC4City *city = gCity;
	uint32_t cityID;
	if (city)
	{
		city->GetCityName(cityName);
		cityID = city->GetCityID();
	}
	else
	{
		static_cast<cIGZString &>(cityName) = gApp->GetRegionManager()->GetCurrentRegion()->GetName();
		cityID = 0x10000000;
	}
	return album->AddGraphic(source, title, description, cityName, cityID, deleteSource);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

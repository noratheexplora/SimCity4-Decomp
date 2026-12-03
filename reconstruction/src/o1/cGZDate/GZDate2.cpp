// flags: o1
// cRZDate::DateString and cGZDate::DateString (declarations as in GZDate.cpp).
#include "gzcom.h"
#include "cRZString.h"

extern "C" int __cdecl _strnicmp(const char *a, const char *b, unsigned int n);



class cGZDate;
class cIGZDate;

class cRZTime
{
public:
	uint32_t Seconds() const;
	uint32_t mTime;
};

extern const uint8_t kDaysInMonth[13];      // index 1..12
extern const uint32_t kFirstDayOfMonth[13]; // day of year before the 1st, index 1..12
extern const char *gMonthAbbr[12];

class cRZDate
{
public:
	cRZDate();
	cRZDate(const cIGZDate &d);
	cRZDate(const cGZDate &d);
	cRZDate(const cRZDate &d) : dateCode(d.dateCode) {}
	cRZDate(uint32_t dateCode) : dateCode(dateCode) {}
	cRZDate(uint32_t day, uint32_t year);
	cRZDate(uint32_t month, uint32_t day, uint32_t year);

	int Compare(const cRZDate &d) const;
	bool Between(const cRZDate &a, const cRZDate &b) const;
	cRZDate Max(const cRZDate &d) const;
	cRZDate Min(const cRZDate &d) const;
	cRZDate Previous(uint32_t dayOfWeek) const;
	uint32_t WeekDay() const;
	uint32_t DayOfYear() const;
	uint32_t DayOfMonth() const;
	uint32_t FirstDayOfMonth(uint32_t month) const;
	uint32_t Month() const;
	uint32_t Year() const;

	void Set(uint32_t day, uint32_t year);
	void Set(uint32_t month, uint32_t day, uint32_t year);
	void Set(const char *monthAbbr, uint32_t day, uint32_t year);
	void Set(const cRZTime &time);

	static int ValidMonth(uint32_t month);
	static int LeapYear(uint32_t year);
	static uint32_t DaysInYear(uint32_t year);
	static int DayWithinMonth(uint32_t month, uint32_t day, uint32_t year);
	static uint32_t Jday(uint32_t month, uint32_t day, uint32_t year);

	virtual void NameOfDayString(cRZString &out, uint32_t format) const;
	virtual void NameOfMonthString(cRZString &out, uint32_t format) const;
	virtual void DateString(cRZString &out, uint32_t format) const;

protected:
	uint32_t dateCode;
	friend class cGZDate;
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
	virtual ~cGZDate() {}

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

#pragma code_seg(".text$00912C79")
void cRZDate::DateString(cRZString &out, uint32_t format) const
{
	if (!format)
		format = 1;
	switch (format)
	{
	case 9:
		out.Sprintf("%4u.%u.%u", Year(), Month(), DayOfMonth());
		break;
	case 0xFFFFFFFF:
	case 0:
	case 1:
		out.Sprintf("%u/%u/%4u", Month(), DayOfMonth(), Year());
		break;
	case 15:
		out.Sprintf("%4u/%u/%u", Year(), Month(), DayOfMonth());
		break;
	case 7:
	case 8:
	case 14:
		out.Sprintf("%u-%u-%4u", DayOfMonth(), Month(), Year());
		break;
	case 3:
	case 4:
	case 10:
	case 11:
		out.Sprintf("%u.%u.%4u", DayOfMonth(), Month(), Year());
		break;
	case 2:
	case 5:
	case 6:
	case 13:
		out.Sprintf("%u/%u/%4u", DayOfMonth(), Month(), Year());
		break;
	default:
		out.Sprintf("%u/%u/%4u", DayOfMonth(), Month(), Year());
		break;
	}
}

#pragma code_seg(".text$00913245")
void cGZDate::DateString(cIGZString &out, uint32_t format) const
{
	cRZString text;
	cRZDate::DateString(text, format);
	out.Copy(text);
}

#pragma code_seg()

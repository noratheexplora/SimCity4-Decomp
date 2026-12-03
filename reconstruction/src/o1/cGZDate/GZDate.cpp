// flags: o1
// cRZDate (a day number) and cGZDate, its cIGZDate implementation.
// Class layouts and the cIGZDate method order follow Scion; methods Scion's
// sources reproduce exactly are linked from Scion and only declared here.
#include "gzcom.h"

extern "C" int __cdecl _strnicmp(const char *a, const char *b, unsigned int n);

class cRZString;
class cIGZString;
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

// ---------------------------------------------------------------------------
// cRZDate



#pragma code_seg(".text$0091276F")
int cRZDate::Compare(const cRZDate &d) const
{
	if (dateCode < d.dateCode)
		return -1;
	return dateCode > d.dateCode;
}

#pragma code_seg(".text$0091282D")
cRZDate cRZDate::Max(const cRZDate &d) const
{
	return d.dateCode > dateCode ? d : *this;
}

#pragma code_seg(".text$0091284E")
cRZDate cRZDate::Min(const cRZDate &d) const
{
	return d.dateCode < dateCode ? d : *this;
}


#pragma code_seg(".text$00912AD9")
bool cRZDate::Between(const cRZDate &a, const cRZDate &b) const
{
	if (a.dateCode <= b.dateCode)
		return dateCode >= a.dateCode && dateCode <= b.dateCode;
	return dateCode >= b.dateCode && dateCode <= a.dateCode;
}

#pragma code_seg(".text$00912B08")
int cRZDate::DayWithinMonth(uint32_t month, uint32_t day, uint32_t year)
{
	if (day > 0 && ValidMonth(month))
	{
		uint32_t days = kDaysInMonth[month];
		if (LeapYear(year) && month == 2)
			days++;
		return days >= day;
	}
	return 0;
}

#pragma code_seg(".text$00912B49")
uint32_t cRZDate::DaysInYear(uint32_t year)
{
	return 365 + (LeapYear(year) != 0);
}

#pragma code_seg(".text$00912BCC")
uint32_t cRZDate::DayOfYear() const
{
	return dateCode - Jday(12, 31, Year() - 1);
}

#pragma code_seg(".text$00912C07")
uint32_t cRZDate::FirstDayOfMonth(uint32_t month) const
{
	if (!ValidMonth(month))
		return 0;
	uint32_t day = kFirstDayOfMonth[month];
	if (month > 2 && LeapYear(Year()))
		day++;
	return day;
}

#pragma code_seg(".text$00912C42")
cRZDate cRZDate::Previous(uint32_t dayOfWeek) const
{
	dayOfWeek--;
	uint32_t today = WeekDay() - 1;
	uint32_t code = dateCode;
	if (dayOfWeek > today)
		today += 7 - dayOfWeek;
	else
		today -= dayOfWeek;
	return cRZDate(code - today);
}

#pragma code_seg(".text$009130E4")
void cRZDate::Set(uint32_t day, uint32_t year)
{
	dateCode = year ? Jday(12, 31, year - 1) + day : day + 2415386;
}

#pragma code_seg(".text$00913131")
void cRZDate::Set(const char *monthAbbr, uint32_t day, uint32_t year)
{
	uint32_t month = 1;
	for (int i = 0; i < 12; i++)
		if (_strnicmp(gMonthAbbr[i], monthAbbr, 3) == 0)
			month = i + 1;
	dateCode = Jday(month, day, year);
}

#pragma code_seg(".text$009131FA")
cRZDate::cRZDate(uint32_t day, uint32_t year)
{
	Set(day, year);
}

#pragma code_seg(".text$00913216")
void cRZDate::Set(const cRZTime &time)
{
	dateCode = time.mTime > 0 ? time.Seconds() / 86400 + 2415386 : 0;
}

// ---------------------------------------------------------------------------
// cGZDate (methods of cIGZDate get "this" pointing at the cIGZDate part)

#pragma code_seg(".text$009128E7")
bool cGZDate::QueryInterface(uint32_t riid, void **ppvObj)
{
	switch (riid)
	{
	case 1:
	case 0x43378255:
		*ppvObj = static_cast<cIGZDate *>(this);
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00912912")
uint32_t cGZDate::Release()
{
	if (refCount <= 1)
	{
		delete this;
		return 0;
	}
	return --refCount;
}

#pragma code_seg(".text$00912938")
int cGZDate::CompareTo(const cIGZDate &other) const
{
	cRZDate d(other);
	return cRZDate::Compare(d);
}

#pragma code_seg(".text$0091295C")
uint32_t cGZDate::WeekDay() const
{
	return cRZDate::WeekDay();
}

#pragma code_seg(".text$00912964")
uint32_t cGZDate::Year() const
{
	return cRZDate::Year();
}

#pragma code_seg(".text$0091296C")
bool cGZDate::IsValid() const
{
	return dateCode > 0;
}

#pragma code_seg(".text$00912976")
uint32_t cGZDate::Month() const
{
	return cRZDate::Month();
}

// DayNumber() is the same function (folded by /OPT:ICF)
#pragma code_seg(".text$0091297E")
uint32_t cGZDate::Hash() const
{
	return dateCode;
}

#pragma code_seg(".text$00912982")
bool cGZDate::operator<(const cIGZDate &other) const
{
	cRZDate d(other);
	return dateCode < d.dateCode;
}

#pragma code_seg(".text$009129A4")
bool cGZDate::operator<=(const cIGZDate &other) const
{
	cRZDate d(other);
	return dateCode <= d.dateCode;
}

#pragma code_seg(".text$009129C5")
bool cGZDate::operator>(const cIGZDate &other) const
{
	cRZDate d(other);
	return dateCode > d.dateCode;
}

#pragma code_seg(".text$009129E7")
bool cGZDate::operator>=(const cIGZDate &other) const
{
	cRZDate d(other);
	return dateCode >= d.dateCode;
}

#pragma code_seg(".text$00912A08")
bool cGZDate::operator==(const cIGZDate &other) const
{
	cRZDate d(other);
	return dateCode == d.dateCode;
}

#pragma code_seg(".text$00912A2B")
bool cGZDate::operator!=(const cIGZDate &other) const
{
	cRZDate d(other);
	return dateCode != d.dateCode;
}

#pragma code_seg(".text$00912ACC")
int cGZDate::LeapYear(uint32_t year)
{
	return cRZDate::LeapYear(year);
}

#pragma code_seg(".text$00912DFA")
cGZDate::cGZDate(const cIGZDate &d) : cRZDate(d), refCount(0)
{
}

#pragma code_seg(".text$00912E24")
cGZDate::cGZDate(const cGZDate &d) : cRZDate(d), refCount(0)
{
}

#pragma code_seg(".text$00912E4E")
cGZDate::cGZDate(const cRZDate &d) : cRZDate(d), refCount(0)
{
}

#pragma code_seg(".text$00912E7B")
cGZDate::cGZDate(uint32_t dateCode) : cRZDate(dateCode), refCount(0)
{
}

#pragma code_seg(".text$00912E9F")
void cGZDate::Clone(cIGZDate **out)
{
	cIGZDate *p = new cGZDate(*this);
	*out = p;
	p->AddRef();
}

#pragma code_seg(".text$00912ED7")
bool cGZDate::Between(const cIGZDate &lower, const cIGZDate &upper) const
{
	cRZDate hi(upper);
	cRZDate lo(lower);
	return cRZDate::Between(lo, hi);
}

#pragma code_seg(".text$00912F0B")
uint32_t cGZDate::DayOfYear() const
{
	return cRZDate::DayOfYear();
}

#pragma code_seg(".text$00912F13")
uint32_t cGZDate::DayOfMonth() const
{
	return cRZDate::DayOfMonth();
}

#pragma code_seg(".text$00912F1B")
uint32_t cGZDate::FirstDayOfMonth(uint32_t month) const
{
	return cRZDate::FirstDayOfMonth(month);
}

#pragma code_seg(".text$00912F23")
int cGZDate::Leap() const
{
	return cRZDate::LeapYear(cRZDate::Year());
}

#pragma code_seg(".text$00912F33")
void cGZDate::MaxDate(const cIGZDate &other, cIGZDate &result) const
{
	cRZDate d(other);
	cGZDate r(cRZDate::Max(d));
	result.Copy(r);
}

#pragma code_seg(".text$00912F71")
void cGZDate::MinDate(const cIGZDate &other, cIGZDate &result) const
{
	cRZDate d(other);
	cGZDate r(cRZDate::Min(d));
	result.Copy(r);
}

#pragma code_seg(".text$00912FAF")
void cGZDate::Previous(uint32_t dayOfWeek, cIGZDate &result) const
{
	cGZDate r(cRZDate::Previous(dayOfWeek));
	result.Copy(r);
}

#pragma code_seg(".text$00912FDD")
uint32_t cGZDate::YearLastTwoDigits() const
{
	return cRZDate::Year() % 100;
}

#pragma code_seg(".text$00912FEF")
cGZDate cGZDate::operator--(int)
{
	cGZDate old(*this);
	--dateCode;
	return old;
}

#pragma code_seg(".text$00913018")
cGZDate cGZDate::operator++(int)
{
	cGZDate old(*this);
	++dateCode;
	return old;
}

#pragma code_seg(".text$00913058")
uint32_t cGZDate::DaysInYear(uint32_t year)
{
	return cRZDate::DaysInYear(year);
}

#pragma code_seg(".text$00913177")
cGZDate::cGZDate() : refCount(0)
{
}

#pragma code_seg(".text$0091319B")
cGZDate::cGZDate(uint32_t month, uint32_t day, uint32_t year)
	: cRZDate(month, day, year), refCount(0)
{
}

#pragma code_seg(".text$009131CD")
void cGZDate::Set(uint32_t day, uint32_t year)
{
	cRZDate::Set(day, year);
}

#pragma code_seg(".text$009131D5")
void cGZDate::Set(uint32_t month, uint32_t day, uint32_t year)
{
	cRZDate::Set(month, day, year);
}

#pragma code_seg(".text$009131DD")
void cGZDate::Set(const char *monthAbbr, uint32_t day, uint32_t year)
{
	cRZDate::Set(monthAbbr, day, year);
}

#pragma code_seg(".text$009131E5")
uint32_t cGZDate::FirstDayOfMonth() const
{
	return cRZDate::FirstDayOfMonth(cRZDate::Month());
}

#pragma code_seg(".text$0091323D")
void cGZDate::Set(const cRZTime &time)
{
	cRZDate::Set(time);
}

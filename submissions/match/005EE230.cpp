#include "gzcom.h"

class cRZString;
class cIGZString;
class cRZTime;

// Class layouts and method order of reconstruction/src/o1/cGZDate/GZDate.cpp.
class cRZDate
{
public:
	virtual void NameOfDayString(cRZString &out, uint32_t format) const;
	virtual void NameOfMonthString(cRZString &out, uint32_t format) const;
	virtual void DateString(cRZString &out, uint32_t format) const;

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
	virtual int operator>=(const cIGZDate &other) const = 0;  // int: the callers test eax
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
	cGZDate(uint32_t dateCode);
	virtual ~cGZDate();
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
	virtual int operator>=(const cIGZDate &other) const;  // int: the callers test eax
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

// Allocated by the prop occupant when a simulator date range is set.
struct cPropDateTimer
{
	uint32_t mInterval;  // days between two starts, 0 = off
	uint32_t mDuration;  // days the timer stays on
	cGZDate mStart;
	cGZDate mEnd;
};

class cSC4PropOccupant
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual void TickSimulatorDate(const cIGZDate &date);
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual bool GetPropTimerState(uint32_t timer);
	virtual bool SetPropTimerState(uint32_t timer, bool on);
	virtual void vfn_0x58();
	virtual void vfn_0x5C();

private:
	uint8_t pad_0x04[0x50];
	cPropDateTimer *mDateTimer;  // +0x54
};

#pragma code_seg(".text$005EE230")
void cSC4PropOccupant::TickSimulatorDate(const cIGZDate &date)
{
	if (mDateTimer && mDateTimer->mInterval > 0)
	{
		if (!GetPropTimerState(2) && date >= mDateTimer->mStart)
		{
			SetPropTimerState(2, true);
			if (mDateTimer->mInterval == 365)
				mDateTimer->mStart.Set(mDateTimer->mStart.Month(), mDateTimer->mStart.DayOfMonth(), mDateTimer->mStart.Year() + 1);
			else
				mDateTimer->mStart += mDateTimer->mInterval;
		}
		else if (GetPropTimerState(2) && date >= mDateTimer->mEnd)
		{
			SetPropTimerState(2, false);
			cGZDate end(mDateTimer->mStart + mDateTimer->mDuration);
			mDateTimer->mEnd = end;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

#include "gzcom.h"

class cRZString;
class cIGZString;
class cRZTime_005EE230;

// Class layouts and method order of reconstruction/src/o1/cGZDate_005EE230/GZDate.cpp.
class cRZDate_005EE230
{
public:
	virtual void NameOfDayString_005EE230(cRZString &out, uint32_t format) const;
	virtual void NameOfMonthString_005EE230(cRZString &out, uint32_t format) const;
	virtual void DateString_005EE230(cRZString &out, uint32_t format) const;

protected:
	uint32_t dateCode;
};

class cIGZDate_005EE230 : public cIGZUnknown
{
public:
	virtual void Set(uint32_t day, uint32_t year) = 0;
	virtual void Set(uint32_t month, uint32_t day, uint32_t year) = 0;
	virtual void Set(const cRZTime_005EE230 &time) = 0;
	virtual void Set(uint32_t dateCode) = 0;
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year) = 0;
	virtual void Copy(const cIGZDate_005EE230 &src) = 0;
	virtual void Clone_005EE230(cIGZDate_005EE230 **out) = 0;
	virtual bool Between_005EE230(const cIGZDate_005EE230 &lower, const cIGZDate_005EE230 &upper) const = 0;
	virtual int CompareTo(const cIGZDate_005EE230 &other) const = 0;
	virtual uint32_t WeekDay_005EE230() const = 0;
	virtual uint32_t Year() const = 0;
	virtual uint32_t DayOfYear_005EE230() const = 0;
	virtual uint32_t DayOfMonth() const = 0;
	virtual uint32_t FirstDayOfMonth_005EE230() const = 0;
	virtual uint32_t FirstDayOfMonth_005EE230(uint32_t month) const = 0;
	virtual uint32_t Hash() const = 0;
	virtual bool IsValid() const = 0;
	virtual int Leap_005EE230() const = 0;
	virtual void MaxDate_005EE230(const cIGZDate_005EE230 &other, cIGZDate_005EE230 &result) const = 0;
	virtual void MinDate_005EE230(const cIGZDate_005EE230 &other, cIGZDate_005EE230 &result) const = 0;
	virtual uint32_t Month() const = 0;
	virtual void Previous_005EE230(uint32_t dayOfWeek, cIGZDate_005EE230 &result) const = 0;
	virtual uint32_t YearLastTwoDigits_005EE230() const = 0;
	virtual uint32_t DayNumber_005EE230() const = 0;
	virtual bool operator<(const cIGZDate_005EE230 &other) const = 0;
	virtual bool operator<=(const cIGZDate_005EE230 &other) const = 0;
	virtual bool operator>(const cIGZDate_005EE230 &other) const = 0;
	virtual int operator>=(const cIGZDate_005EE230 &other) const = 0;  // int: the callers test eax
	virtual bool operator==(const cIGZDate_005EE230 &other) const = 0;
	virtual bool operator!=(const cIGZDate_005EE230 &other) const = 0;
	virtual int32_t operator-(const cIGZDate_005EE230 &other) const = 0;
	virtual int32_t operator+(const cIGZDate_005EE230 &other) const = 0;
	virtual int32_t operator-(int32_t days) const = 0;
	virtual int32_t operator+(int32_t days) const = 0;
	virtual cIGZDate_005EE230 &operator++() = 0;
	virtual cIGZDate_005EE230 &operator--() = 0;
	virtual cIGZDate_005EE230 &operator+=(int32_t days) = 0;
	virtual cIGZDate_005EE230 &operator-=(int32_t days) = 0;
	virtual void DateString_005EE230(cIGZString &out, uint32_t format) const = 0;
	virtual bool DayWithinMonth_005EE230(uint32_t month, uint32_t day, uint32_t year) = 0;
	virtual uint32_t DaysInYear_005EE230(uint32_t year) = 0;
	virtual uint32_t Jday_005EE230(uint32_t month, uint32_t day, uint32_t year) = 0;
	virtual int LeapYear_005EE230(uint32_t year) = 0;
};

class cGZDate_005EE230 : public cRZDate_005EE230, public cIGZDate_005EE230
{
public:
	cGZDate_005EE230(uint32_t dateCode);
	virtual ~cGZDate_005EE230();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Set(uint32_t day, uint32_t year);
	virtual void Set(uint32_t month, uint32_t day, uint32_t year);
	virtual void Set(const cRZTime_005EE230 &time);
	virtual void Set(uint32_t dateCode);
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year);
	virtual void Copy(const cIGZDate_005EE230 &src);
	virtual void Clone_005EE230(cIGZDate_005EE230 **out);
	virtual bool Between_005EE230(const cIGZDate_005EE230 &lower, const cIGZDate_005EE230 &upper) const;
	virtual int CompareTo(const cIGZDate_005EE230 &other) const;
	virtual uint32_t WeekDay_005EE230() const;
	virtual uint32_t Year() const;
	virtual uint32_t DayOfYear_005EE230() const;
	virtual uint32_t DayOfMonth() const;
	virtual uint32_t FirstDayOfMonth_005EE230() const;
	virtual uint32_t FirstDayOfMonth_005EE230(uint32_t month) const;
	virtual uint32_t Hash() const;
	virtual bool IsValid() const;
	virtual int Leap_005EE230() const;
	virtual void MaxDate_005EE230(const cIGZDate_005EE230 &other, cIGZDate_005EE230 &result) const;
	virtual void MinDate_005EE230(const cIGZDate_005EE230 &other, cIGZDate_005EE230 &result) const;
	virtual uint32_t Month() const;
	virtual void Previous_005EE230(uint32_t dayOfWeek, cIGZDate_005EE230 &result) const;
	virtual uint32_t YearLastTwoDigits_005EE230() const;
	virtual uint32_t DayNumber_005EE230() const;
	virtual bool operator<(const cIGZDate_005EE230 &other) const;
	virtual bool operator<=(const cIGZDate_005EE230 &other) const;
	virtual bool operator>(const cIGZDate_005EE230 &other) const;
	virtual int operator>=(const cIGZDate_005EE230 &other) const;  // int: the callers test eax
	virtual bool operator==(const cIGZDate_005EE230 &other) const;
	virtual bool operator!=(const cIGZDate_005EE230 &other) const;
	virtual int32_t operator-(const cIGZDate_005EE230 &other) const;
	virtual int32_t operator+(const cIGZDate_005EE230 &other) const;
	virtual int32_t operator-(int32_t days) const;
	virtual int32_t operator+(int32_t days) const;
	virtual cIGZDate_005EE230 &operator++();
	virtual cIGZDate_005EE230 &operator--();
	virtual cIGZDate_005EE230 &operator+=(int32_t days);
	virtual cIGZDate_005EE230 &operator-=(int32_t days);
	virtual void DateString_005EE230(cIGZString &out, uint32_t format) const;
	virtual bool DayWithinMonth_005EE230(uint32_t month, uint32_t day, uint32_t year);
	virtual uint32_t DaysInYear_005EE230(uint32_t year);
	virtual uint32_t Jday_005EE230(uint32_t month, uint32_t day, uint32_t year);
	virtual int LeapYear_005EE230(uint32_t year);
	virtual cGZDate_005EE230 operator++(int);
	virtual cGZDate_005EE230 operator--(int);

protected:
	uint32_t refCount;
};

// Allocated by the prop occupant when a simulator date range is set.
struct cPropDateTimer_005EE230
{
	uint32_t mInterval;  // days between two starts, 0 = off
	uint32_t mDuration;  // days the timer stays on
	cGZDate_005EE230 mStart;
	cGZDate_005EE230 mEnd;
};

class cSC4PropOccupant_005EE230
{
public:
	virtual void vfn_0x00_005EE230();
	virtual void vfn_0x04_005EE230();
	virtual void vfn_0x08_005EE230();
	virtual void vfn_0x0C_005EE230();
	virtual void vfn_0x10_005EE230();
	virtual void vfn_0x14_005EE230();
	virtual void vfn_0x18_005EE230();
	virtual void vfn_0x1C_005EE230();
	virtual void vfn_0x20_005EE230();
	virtual void vfn_0x24_005EE230();
	virtual void vfn_0x28_005EE230();
	virtual void vfn_0x2C_005EE230();
	virtual void vfn_0x30_005EE230();
	virtual void vfn_0x34_005EE230();
	virtual void vfn_0x38_005EE230();
	virtual void vfn_0x3C_005EE230();
	virtual void TickSimulatorDate(const cIGZDate_005EE230 &date);
	virtual void vfn_0x44_005EE230();
	virtual void vfn_0x48_005EE230();
	virtual void vfn_0x4C_005EE230();
	virtual bool GetPropTimerState_005EE230(uint32_t timer);
	virtual bool SetPropTimerState_005EE230(uint32_t timer, bool on);
	virtual void vfn_0x58_005EE230();
	virtual void vfn_0x5C_005EE230();

private:
	uint8_t pad_0x04[0x50];
	cPropDateTimer_005EE230 *mDateTimer;  // +0x54
};

#pragma code_seg(".text$005EE230")
void cSC4PropOccupant_005EE230::TickSimulatorDate(const cIGZDate_005EE230 &date)
{
	if (mDateTimer && mDateTimer->mInterval > 0)
	{
		if (!GetPropTimerState_005EE230(2) && date >= mDateTimer->mStart)
		{
			SetPropTimerState_005EE230(2, true);
			if (mDateTimer->mInterval == 365)
				mDateTimer->mStart.Set(mDateTimer->mStart.Month(), mDateTimer->mStart.DayOfMonth(), mDateTimer->mStart.Year() + 1);
			else
				mDateTimer->mStart += mDateTimer->mInterval;
		}
		else if (GetPropTimerState_005EE230(2) && date >= mDateTimer->mEnd)
		{
			SetPropTimerState_005EE230(2, false);
			cGZDate_005EE230 end(mDateTimer->mStart + mDateTimer->mDuration);
			mDateTimer->mEnd = end;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

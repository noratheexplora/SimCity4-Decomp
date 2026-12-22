#include "gzcom.h"
#include <map>
class cRZString;
class cIGZString;
// cRZDate_00702A80, cIGZDate_00702A80 and cGZDate_00702A80 as in the integrated GZDate.cpp
class cGZDate_00702A80;
class cIGZDate_00702A80;

class cRZTime_00702A80
{
public:
	uint32_t Seconds_00702A80() const;
	uint32_t mTime;
};
class cRZDate_00702A80
{
public:
	cRZDate_00702A80();
	cRZDate_00702A80(const cIGZDate_00702A80 &d);
	cRZDate_00702A80(const cGZDate_00702A80 &d);
	cRZDate_00702A80(const cRZDate_00702A80 &d) : dateCode(d.dateCode) {}
	cRZDate_00702A80(uint32_t dateCode) : dateCode(dateCode) {}
	cRZDate_00702A80(uint32_t day, uint32_t year);
	cRZDate_00702A80(uint32_t month, uint32_t day, uint32_t year);

	int Compare(const cRZDate_00702A80 &d) const;
	bool Between_00702A80(const cRZDate_00702A80 &a, const cRZDate_00702A80 &b) const;
	cRZDate_00702A80 Max(const cRZDate_00702A80 &d) const;
	cRZDate_00702A80 Min_00702A80(const cRZDate_00702A80 &d) const;
	cRZDate_00702A80 Previous_00702A80(uint32_t dayOfWeek) const;
	uint32_t WeekDay() const;
	uint32_t DayOfYear() const;
	uint32_t DayOfMonth() const;
	uint32_t FirstDayOfMonth_00702A80(uint32_t month) const;
	uint32_t Month() const;
	uint32_t Year() const;

	void Set(uint32_t day, uint32_t year);
	void Set(uint32_t month, uint32_t day, uint32_t year);
	void Set(const char *monthAbbr, uint32_t day, uint32_t year);
	void Set(const cRZTime_00702A80 &time);

	static int ValidMonth_00702A80(uint32_t month);
	static int LeapYear_00702A80(uint32_t year);
	static uint32_t DaysInYear_00702A80(uint32_t year);
	static int DayWithinMonth_00702A80(uint32_t month, uint32_t day, uint32_t year);
	static uint32_t Jday_00702A80(uint32_t month, uint32_t day, uint32_t year);

	virtual void NameOfDayString_00702A80(cRZString &out, uint32_t format) const;
	virtual void NameOfMonthString_00702A80(cRZString &out, uint32_t format) const;
	virtual void DateString_00702A80(cRZString &out, uint32_t format) const;

protected:
	uint32_t dateCode;
	friend class cGZDate_00702A80;
};

class cIGZDate_00702A80 : public cIGZUnknown
{
public:
	virtual void Set(uint32_t day, uint32_t year) = 0;
	virtual void Set(uint32_t month, uint32_t day, uint32_t year) = 0;
	virtual void Set(const cRZTime_00702A80 &time) = 0;
	virtual void Set(uint32_t dateCode) = 0;
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year) = 0;
	virtual void Copy(const cIGZDate_00702A80 &src) = 0;
	virtual void Clone_00702A80(cIGZDate_00702A80 **out) = 0;
	virtual bool Between_00702A80(const cIGZDate_00702A80 &lower, const cIGZDate_00702A80 &upper) const = 0;
	virtual int CompareTo(const cIGZDate_00702A80 &other) const = 0;
	virtual uint32_t WeekDay() const = 0;
	virtual uint32_t Year() const = 0;
	virtual uint32_t DayOfYear() const = 0;
	virtual uint32_t DayOfMonth() const = 0;
	virtual uint32_t FirstDayOfMonth_00702A80() const = 0;
	virtual uint32_t FirstDayOfMonth_00702A80(uint32_t month) const = 0;
	virtual uint32_t Hash() const = 0;
	virtual bool IsValid() const = 0;
	virtual int Leap_00702A80() const = 0;
	virtual void MaxDate_00702A80(const cIGZDate_00702A80 &other, cIGZDate_00702A80 &result) const = 0;
	virtual void MinDate_00702A80(const cIGZDate_00702A80 &other, cIGZDate_00702A80 &result) const = 0;
	virtual uint32_t Month() const = 0;
	virtual void Previous_00702A80(uint32_t dayOfWeek, cIGZDate_00702A80 &result) const = 0;
	virtual uint32_t YearLastTwoDigits_00702A80() const = 0;
	virtual uint32_t DayNumber() const = 0;
	virtual bool operator<(const cIGZDate_00702A80 &other) const = 0;
	virtual bool operator<=(const cIGZDate_00702A80 &other) const = 0;
	virtual bool operator>(const cIGZDate_00702A80 &other) const = 0;
	virtual bool operator>=(const cIGZDate_00702A80 &other) const = 0;
	virtual bool operator==(const cIGZDate_00702A80 &other) const = 0;
	virtual bool operator!=(const cIGZDate_00702A80 &other) const = 0;
	virtual int32_t operator-(const cIGZDate_00702A80 &other) const = 0;
	virtual int32_t operator+(const cIGZDate_00702A80 &other) const = 0;
	virtual int32_t operator-(int32_t days) const = 0;
	virtual int32_t operator+(int32_t days) const = 0;
	virtual cIGZDate_00702A80 &operator++() = 0;
	virtual cIGZDate_00702A80 &operator--() = 0;
	virtual cIGZDate_00702A80 &operator+=(int32_t days) = 0;
	virtual cIGZDate_00702A80 &operator-=(int32_t days) = 0;
	virtual void DateString_00702A80(cIGZString &out, uint32_t format) const = 0;
	virtual bool DayWithinMonth_00702A80(uint32_t month, uint32_t day, uint32_t year) = 0;
	virtual uint32_t DaysInYear_00702A80(uint32_t year) = 0;
	virtual uint32_t Jday_00702A80(uint32_t month, uint32_t day, uint32_t year) = 0;
	virtual int LeapYear_00702A80(uint32_t year) = 0;
};

class cGZDate_00702A80 : public cRZDate_00702A80, public cIGZDate_00702A80
{
public:
	cGZDate_00702A80();
	cGZDate_00702A80(const cIGZDate_00702A80 &d);
	cGZDate_00702A80(const cGZDate_00702A80 &d);
	cGZDate_00702A80(const cRZDate_00702A80 &d);
	cGZDate_00702A80(uint32_t month, uint32_t day, uint32_t year);
	cGZDate_00702A80(uint32_t dateCode);
	virtual ~cGZDate_00702A80();   // 0x9128BF

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void Set(uint32_t day, uint32_t year);
	virtual void Set(uint32_t month, uint32_t day, uint32_t year);
	virtual void Set(const cRZTime_00702A80 &time);
	virtual void Set(uint32_t dateCode);
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year);
	virtual void Copy(const cIGZDate_00702A80 &src);
	virtual void Clone_00702A80(cIGZDate_00702A80 **out);
	virtual bool Between_00702A80(const cIGZDate_00702A80 &lower, const cIGZDate_00702A80 &upper) const;
	virtual int CompareTo(const cIGZDate_00702A80 &other) const;
	virtual uint32_t WeekDay() const;
	virtual uint32_t Year() const;
	virtual uint32_t DayOfYear() const;
	virtual uint32_t DayOfMonth() const;
	virtual uint32_t FirstDayOfMonth_00702A80() const;
	virtual uint32_t FirstDayOfMonth_00702A80(uint32_t month) const;
	virtual uint32_t Hash() const;
	virtual bool IsValid() const;
	virtual int Leap_00702A80() const;
	virtual void MaxDate_00702A80(const cIGZDate_00702A80 &other, cIGZDate_00702A80 &result) const;
	virtual void MinDate_00702A80(const cIGZDate_00702A80 &other, cIGZDate_00702A80 &result) const;
	virtual uint32_t Month() const;
	virtual void Previous_00702A80(uint32_t dayOfWeek, cIGZDate_00702A80 &result) const;
	virtual uint32_t YearLastTwoDigits_00702A80() const;
	virtual uint32_t DayNumber() const;
	virtual bool operator<(const cIGZDate_00702A80 &other) const;
	virtual bool operator<=(const cIGZDate_00702A80 &other) const;
	virtual bool operator>(const cIGZDate_00702A80 &other) const;
	virtual bool operator>=(const cIGZDate_00702A80 &other) const;
	virtual bool operator==(const cIGZDate_00702A80 &other) const;
	virtual bool operator!=(const cIGZDate_00702A80 &other) const;
	virtual int32_t operator-(const cIGZDate_00702A80 &other) const;
	virtual int32_t operator+(const cIGZDate_00702A80 &other) const;
	virtual int32_t operator-(int32_t days) const;
	virtual int32_t operator+(int32_t days) const;
	virtual cIGZDate_00702A80 &operator++();
	virtual cIGZDate_00702A80 &operator--();
	virtual cIGZDate_00702A80 &operator+=(int32_t days);
	virtual cIGZDate_00702A80 &operator-=(int32_t days);
	virtual void DateString_00702A80(cIGZString &out, uint32_t format) const;
	virtual bool DayWithinMonth_00702A80(uint32_t month, uint32_t day, uint32_t year);
	virtual uint32_t DaysInYear_00702A80(uint32_t year);
	virtual uint32_t Jday_00702A80(uint32_t month, uint32_t day, uint32_t year);
	virtual int LeapYear_00702A80(uint32_t year);

	virtual cGZDate_00702A80 operator++(int);
	virtual cGZDate_00702A80 operator--(int);

protected:
	uint32_t refCount;
};
class cRZTimer_00702A80
{
public:
	uint32_t GetElapsedTime();                       // 0x890198
	char pad_0x00[0x18];
};
class cSpinTimer : public cRZTimer_00702A80
{
public:
	void Start();                                    // 0x89058F
	char pad_0x18[0x34 - 0x18];                      // TODO(layout)
};
class cISC4SimulatorClient_00702A80;
typedef std::map<cISC4SimulatorClient_00702A80 *, bool> tClientMap_00702A80;
enum                                                             // index of the per-period tables; 0, 1 and 8 to 10 are not named
{
	kMinute = 2, kHour = 3, kDay = 4, kWeek = 5, kMonth = 6, kYear = 7, kPeriodCount = 11
};
class cSC4Simulator_00702A80
{
public:
	void SimulateTimePassage();
	void SendMessage_00702A80(uint32_t type, uint32_t dayNumber, int, uint32_t period);   // 0x7020E0
	char pad_0x00[0x48];
	cSpinTimer timer;                                // +0x48
	int speed;                                       // +0x7C, the period that follows the timer
	uint32_t millisecondsPerTick;                    // +0x80
	char pad_0x84[0xb8 - 0x84];
	uint32_t minute, hour;                           // +0xB8
	uint32_t dayOfYear, week, month, year;           // +0xC0
	char pad_0xd0[0xdc - 0xd0];
	bool periodStarted[kPeriodCount];                // +0xDC
	char pad_0xe7;
	cGZDate_00702A80 date;                                    // +0xE8
	char pad_0xf8[0x114 - 0xf8];
	tClientMap_00702A80 clients[kPeriodCount];                // +0x114
	char pad_0x198[0x1b0 - 0x198];
	tClientMap_00702A80::iterator nextClient[kPeriodCount];   // +0x1B0
};
#pragma code_seg(".text$00702A80")
void cSC4Simulator_00702A80::SimulateTimePassage()
{
	for (int i = 0; i < kPeriodCount; ++i)
		periodStarted[i] = false;
	if (clients[1].size() == 0 && clients[0].size() == 0)
	{
		bool finished[kPeriodCount];
		bool starts[kPeriodCount];
		bool elapsed = timer.GetElapsedTime() >= millisecondsPerTick;
		for (int i = kMinute; i < kPeriodCount; ++i)
			finished[i] = nextClient[i] == clients[i].end();
		cGZDate_00702A80 tomorrow_00702A80(date.DayNumber() + 1);
		starts[kWeek] = tomorrow_00702A80.WeekDay() == 1;
		starts[kMonth] = tomorrow_00702A80.DayOfMonth() == 1;
		starts[kYear] = tomorrow_00702A80.DayOfYear() == 1;
		bool ready = speed == kMinute ? elapsed : true;
		if (finished[kMinute] && ready)
		{
			if (speed == kMinute)
				timer.Start();
			if (clients[kMinute].size() == 0)
				minute = 60;
			else
			{
				periodStarted[kMinute] = true;
				++minute;
			}
		}
		if (minute >= 60)
		{
			bool ready = speed == kHour ? elapsed : true;
			if (finished[kHour] && ready)
			{
				minute = 0;
				if (speed == kHour)
					timer.Start();
				if (clients[kHour].size() == 0)
					hour = 24;
				else
				{
					periodStarted[kHour] = true;
					++hour;
				}
			}
		}
		if (hour >= 24 && (speed != kDay || elapsed) && finished[kDay])
		{
			for (int i = kWeek; i <= kYear; ++i)
			{
				if (starts[i] && !finished[i])
					return;
			}
			hour = 0;
			if (speed == kDay)
				timer.Start();
			periodStarted[kDay] = true;
			++date;
			dayOfYear = date.DayOfYear();
			uint32_t dayNumber = date.DayNumber();
			SendMessage_00702A80(0x66956814, dayNumber, 0, dayOfYear);
			if (date.WeekDay() == 1)
			{
				periodStarted[kWeek] = true;
				week = (date.DayOfYear() - 1) / 7 + 1;
				SendMessage_00702A80(0x66956815, dayNumber, 0, week);
			}
			if (date.DayOfMonth() == 1)
			{
				periodStarted[kMonth] = true;
				month = date.Month();
				SendMessage_00702A80(0x66956816, dayNumber, 0, month);
			}
			if (date.DayOfYear() == 1)
			{
				periodStarted[kYear] = true;
				year = date.Year();
				SendMessage_00702A80(0x66956817, dayNumber, 0, year);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

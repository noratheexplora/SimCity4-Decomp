// flags: o1
// cRZDate's day-number conversions (the Rogue Wave RWDate algorithms: the
// day number is a Julian day).
#include "gzcom.h"

class cRZString;
class cRZTime;
class cIGZDate;
class cGZDate;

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
	void Mdy(uint32_t &month, uint32_t &day, uint32_t &year) const;

	virtual void NameOfDayString(cRZString &out, uint32_t format) const;
	virtual void NameOfMonthString(cRZString &out, uint32_t format) const;
	virtual void DateString(cRZString &out, uint32_t format) const;

protected:
	uint32_t dateCode;
	friend class cGZDate;
};

#pragma code_seg(".text$00912789")
void cRZDate::Mdy(uint32_t &m, uint32_t &D, uint32_t &y) const
{
	uint32_t d;
	uint32_t j = dateCode - 1721119;
	y = ((j << 2) - 1) / 146097;
	j = (j << 2) - 1 - 146097 * y;
	d = j >> 2;
	j = ((d << 2) + 3) / 1461;
	d = (d << 2) + 3 - 1461 * j;
	d = (d + 4) >> 2;
	m = (5 * d - 3) / 153;
	d = 5 * d - 3 - 153 * m;
	D = (d + 5) / 5;
	y = 100 * y + j;
	if (m < 10)
		m += 3;
	else
	{
		m -= 9;
		y++;
	}
}

#pragma code_seg(".text$00912B5F")
uint32_t cRZDate::Jday(uint32_t m, uint32_t d, uint32_t y)
{
	if (!DayWithinMonth(m, d, y))
		return 0;
	if (m > 2)
		m -= 3;
	else
	{
		m += 9;
		y--;
	}
	uint32_t c = y / 100;
	uint32_t ya = y - 100 * c;
	return ((146097 * c) >> 2) + ((1461 * ya) >> 2) + (153 * m + 2) / 5 + d + 1721119;
}

#pragma code_seg()

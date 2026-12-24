// flags: /O2 /G6
#include <list>
#include <map>
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern const double DAT_00a80990;

class cIGZDate
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual unsigned int DayNumber() const;
};

class cRZDate_00476490
{
public:
	cRZDate_00476490(const cIGZDate &date);
	void *vtable;
	unsigned int day;
};

struct tHistoryPoint_00476490 { int value; int field_0x04; int day; };
typedef std::list<tHistoryPoint_00476490> tHistoryList_00476490;
struct tHistory_00476490 { tHistoryList_00476490 points; int field_0x04; };
typedef std::map<unsigned long, tHistory_00476490> tHistoryMap_00476490;

// The history points between two dates.
struct cHistoryRange_00476490
{
	// 0x475B00
	cHistoryRange_00476490(tHistoryList_00476490 *history, const cIGZDate &from, const cIGZDate &to, bool expand)
	{
		points = history;
		bool foundLo = false;
		bool foundHi = false;
		baseDay = from.DayNumber();
		if (expand && !history->empty())
		{
			unsigned lastDay = history->back().day;
			if (from.DayNumber() > lastDay)
			{
				first = last = history->end();
				if (first != history->begin())
					--first;
				return;
			}
			unsigned firstDay = history->front().day;
			if (to.DayNumber() < firstDay)
			{
				first = last = history->begin();
				if (last != history->end())
					++last;
				return;
			}
		}
		for (tHistoryList_00476490::iterator it = history->begin(); it != history->end(); ++it)
		{
			if (!foundLo)
			{
				cRZDate_00476490 toDate(to);
				if (it->day > toDate.day)
				{
					if (expand)
					{
						first = last = it;
						if (first != history->begin())
							--first;
						if (last != history->end())
							++last;
						return;
					}
					break;
				}
				cRZDate_00476490 fromDate(from);
				if (it->day < fromDate.day)
					continue;
				first = it;
				foundLo = true;
			}
			if (!foundHi)
			{
				cRZDate_00476490 toDate(to);
				if (it->day > toDate.day)
				{
					last = it;
					foundHi = true;
					tHistoryList_00476490::iterator next = first;
					if (next != history->end())
						++next;
					if (expand && next == it)
					{
						if (first != history->begin())
							--first;
						if (last != history->end())
							++last;
					}
				}
			}
			if (foundLo && foundHi)
				break;
		}
		if (!foundLo)
			first = history->end();
		if (!foundHi)
			last = history->end();

	}

	tHistoryList_00476490::iterator first;
	tHistoryList_00476490::iterator last;
	unsigned int baseDay;
	tHistoryList_00476490 *points;
};

// The linear regression over such a range.
struct cHistoryRegression_00476490 : public cHistoryRange_00476490
{
	cHistoryRegression_00476490(tHistoryList_00476490 *history, const cIGZDate &from, const cIGZDate &to, bool expand)
		: cHistoryRange_00476490(history, from, to, expand), count(0)
	{
		if (first != points->end())
		{
			ComputeMeans();
			ComputeDeviations();
			ComputeCorrelation();
		}
	}

	// 0x4756C0
	void ComputeMeans()
	{
		tHistoryList_00476490::iterator it = first;
		daySum = 0.0;
		valueSum = 0.0;
		count = 0;
		for (; it != last; ++it)
		{
			++count;
			valueSum += (double)it->value;
			daySum += (double)((int)(it->day - baseDay));
		}
		__int64 n = count;
		dayMean = n ? daySum / (double)n : 0.0;
		valueMean = n ? valueSum / (double)n : 0.0;
	}

	// 0x475770
	void ComputeDeviations()
	{
		double daySquares = DAT_00a80990;
		double valueSquares = DAT_00a80990;
		for (tHistoryList_00476490::iterator it = first; it != last; ++it)
		{
			double dayDelta = (double)((int)(it->day - baseDay)) - dayMean;
			daySquares += dayDelta * dayDelta;
			double valueDelta = (double)it->value - valueMean;
			valueSquares += valueDelta * valueDelta;
		}
		dayDeviation = count != 0 ? sqrt(daySquares / (double)count) : DAT_00a80990;
		valueDeviation = count != 0 ? sqrt(valueSquares / (double)count) : DAT_00a80990;
	}

	// 0x475820
	void ComputeCorrelation()
	{
		double sum = 0.0;
		if (dayDeviation != 0.0 && valueDeviation != 0.0)
		{
			__int64 n = count;
			if (n != 0)
			{
				for (tHistoryList_00476490::iterator it = first; it != last; ++it)
					sum += (((double)((int)(it->day - baseDay)) - dayMean) * (1.0 / dayDeviation)) * (((double)it->value - valueMean) * (1.0 / valueDeviation));
				correlation = sum / (double)n;
				return;
			}
		}
		correlation = 0.0;
	}

	// 0x475CC0
	bool Evaluate(float &slope, float &value)
	{
		if (first == points->end())
			return false;
		if (dayDeviation == 0.0)
		{
			slope = 0.0f;
			value = (float)first->value;
			return true;
		}
		double ratio = valueDeviation / dayDeviation * correlation;
		slope = (float)ratio;
		value = (float)((valueSum - ratio * daySum) / count);
		return true;
	}


	__int64 count;
	double daySum;
	double valueSum;
	double dayMean;
	double valueMean;
	double dayDeviation;
	double valueDeviation;
	double correlation;
};

class cSC4HistoryWarehouse_00476490
{
public:
	bool GetCount(unsigned long id, const cIGZDate &from, const cIGZDate &to, float &count);
	bool GetTrend(unsigned long id, const cIGZDate &from, const cIGZDate &to, float &slope, float &value);
	bool GetPoint(unsigned long id, const cIGZDate &date, float &value);

	char pad_0x00[0x0c];
	tHistoryMap_00476490 histories;
};

#pragma code_seg(".text$00476160")
bool cSC4HistoryWarehouse_00476490::GetCount(unsigned long id, const cIGZDate &from, const cIGZDate &to, float &count)
{
	tHistoryMap_00476490::iterator it = histories.find(id);
	if (it == histories.end())
		return false;
	cHistoryRegression_00476490 range(&it->second.points, from, to, true);
	count = (float)range.count;
	return true;
}
#pragma code_seg()

#pragma code_seg(".text$004761F0")
bool cSC4HistoryWarehouse_00476490::GetTrend(unsigned long id, const cIGZDate &from, const cIGZDate &to, float &slope, float &value)
{
	tHistoryMap_00476490::iterator it = histories.find(id);
	if (it == histories.end())
		return false;
	cHistoryRegression_00476490 range(&it->second.points, from, to, true);
	return range.Evaluate(slope, value);
}
#pragma code_seg()

#pragma code_seg(".text$00476490")
bool cSC4HistoryWarehouse_00476490::GetPoint(unsigned long id, const cIGZDate &date, float &value)
{
	tHistoryMap_00476490::iterator it = histories.find(id);
	if (it == histories.end())
		return false;
	cHistoryRegression_00476490 range(&it->second.points, date, date, true);
	float slope;
	return range.Evaluate(slope, value);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00476490 00476160 004761F0

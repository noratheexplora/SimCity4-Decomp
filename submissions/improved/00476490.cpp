// flags: /O2 /G6
#include <list>
#include <map>
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern const double DAT_00a80990;

class cIGZDate;

struct tHistoryPoint_00476490 { int value; int field_0x04; int day; };
typedef std::list<tHistoryPoint_00476490> tHistoryList_00476490;
struct tHistory_00476490 { tHistoryList_00476490 points; int field_0x04; };
typedef std::map<unsigned long, tHistory_00476490> tHistoryMap_00476490;

// The history points between two dates.
struct cHistoryRange_00476490
{
	cHistoryRange_00476490(tHistoryList_00476490 *history, const cIGZDate &from, const cIGZDate &to, bool expand); // 0x475B00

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

	void ComputeMeans(); // 0x4756C0
	void ComputeDeviations(); // 0x475770
	void ComputeCorrelation(); // 0x475820
	bool Evaluate(float &slope, float &value); // 0x475CC0

	__int64 count;
	double daySum;
	double valueSum;
	double dayMean;
	double valueMean;
	double dayDeviation;
	double valueDeviation;
	double correlation;
};

#pragma code_seg(".text$004756C0")
void cHistoryRegression_00476490::ComputeMeans()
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
#pragma code_seg()

#pragma code_seg(".text$00475770")
void cHistoryRegression_00476490::ComputeDeviations()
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
#pragma code_seg()

#pragma code_seg(".text$00475820")
void cHistoryRegression_00476490::ComputeCorrelation()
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
#pragma code_seg()

class cSC4HistoryWarehouse_00476490
{
public:
	bool GetPoint(unsigned long id, const cIGZDate &date, float &value);

	char pad_0x00[0x0c];
	tHistoryMap_00476490 histories;
};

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
// improves: 00476490
// needs-merge-with: src/game/_unsorted/GM1070_00475770_M.cpp src/game/_unsorted/GM1071_004756C0_M.cpp src/game/_unsorted/GM1402_00475820_MU.cpp

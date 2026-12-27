#include <list>
#include <map>
#include <vector>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

template <class T> class cISC4SimGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int GetTractShift();                          // +0x2C
	virtual int GetTractCountX();                         // +0x30
	virtual int GetTractCountZ();                         // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual std::vector<std::vector<T> > *GetGrid();     // +0x60
	virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void SetTractValues(T value);                        // +0x6C
};

class cSC4ResponseCurve;

// applies a function to every cell of a grid and the matching cell of a second grid
template <class D, class S, class C>
void ApplyGrid(cISC4SimGrid<D> *target, cISC4SimGrid<S> *source, void (*function)(D *, S, C *), C *context);        // 0x0068C270, 0x006BDA30, 0x006F8970, 0x0068C950
// the same for the cells of developed lots only
template <class D, class S, class C>
void ApplyGridToLots(cISC4SimGrid<D> *target, cISC4SimGrid<S> *source, void (*function)(D *, S, C *), C *context);  // 0x0068C550, 0x0068C750

class SC4Percentage
{
public:
	SC4Percentage() : value(0.0f) {}
	SC4Percentage(float newValue) : value(newValue) {}
	operator float() const { return value; }

private:
	float value;
};
void ScaleValue(short *value, short sourceValue, SC4Percentage *factor);                   // 0x0068BC10
void AddScaledValue(short *value, short sourceValue, SC4Percentage *factor);               // 0x0068BC50
void AddCurveValue(char *value, short sourceValue, cSC4ResponseCurve *curve);      // 0x0068BDA0
void AddCurveValue(char *value, float sourceValue, cSC4ResponseCurve *curve);      // 0x0068BE10
void AddCurveValue(char *value, uint8_t sourceValue, cSC4ResponseCurve *curve);    // 0x0068BE70
void AddInverseCurveValue(char *value, uint8_t sourceValue, cSC4ResponseCurve *curve);  // 0x0068BBB0
void AddValue(char *value, char sourceValue, void *);                              // 0x0068BEE0

class cISC4DepartmentBudget
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual const SC4Percentage &GetFundingPercentage();   // +0x28
};
class cISC4BudgetSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual cISC4DepartmentBudget *GetDepartmentBudget(uint32_t department);   // +0x70
};
extern cISC4BudgetSimulator *gBudgetSimulator;   // 0xB43D64

class cISC4Simulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual uint32_t GetSimDateNumber();   // +0x20
};
extern cISC4Simulator *gSimulator;   // 0xB43D5C

// The result stays on the x87 stack over the join of both paths and is stored once (0x0068F2D1 to 0x0068F2DD), as for an
// inlined return value.
// codegen-only: __forceinline, cl leaves a call when it is plain inline, the binary has it expanded
__forceinline float GetDepartmentFunding(uint32_t department)
{
	if (department)
	{
		cISC4DepartmentBudget *budget = gBudgetSimulator->GetDepartmentBudget(department);
		if (budget)
			return budget->GetFundingPercentage();
	}
	return 1.0f;
}

struct cCellRect { int left, top, right, bottom; };
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingRect(cCellRect *bounds);   // +0x38
};
struct cLotCursor
{
	std::list<cISC4Lot *>::iterator current;
	std::list<cISC4Lot *> *lots;

	void Reset()
	{
		if (lots)
			current = lots->begin();
	}
	bool GetNext(cISC4Lot *&lot)
	{
		if (lots && current != lots->end())
		{
			lot = *current++;
			return true;
		}
		return false;
	}
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual cLotCursor *CreateLotCursor();   // +0x3C
	virtual int GetLotCount();               // +0x40
};
extern cISC4LotManager *gLotManager;   // 0xB43D08

class cISC4PollutionSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cISC4SimGrid<short> *GetPollutionGrid(int type);   // +0x14
};
extern cISC4PollutionSimulator *gPollutionSimulator;   // 0xB43D9C
class cISC4ResidentialSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual cISC4SimGrid<float> *GetSchoolAverageGradeMap();   // +0x9C
	virtual cISC4SimGrid<float> *GetHospitalAverageGradeMap();   // +0xA0
};
extern cISC4ResidentialSimulator *gResidentialSimulator;   // 0xB43DA4
class cISC4CrimeSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cISC4SimGrid<uint8_t> *GetCrimeGrid();   // +0x14
};
extern cISC4CrimeSimulator *gCrimeSimulator;   // 0xB43D70
class cISC4TrafficSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual cISC4SimGrid<uint8_t> *GetCongestionMap();   // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual cISC4SimGrid<uint8_t> *GetTripLengthMap();   // +0x34
};
extern cISC4TrafficSimulator *gTrafficSimulator;   // 0xB43DA8

class cCycleDeadline
{
public:
	cCycleDeadline(int microseconds);   // 0x0068BF50
	bool HasPassed();                   // 0x0068BF80

private:
	__int64 mDeadline;
};
struct cTimeSliceTuning
{
	uint32_t step;
	int adjustment;

	cTimeSliceTuning(uint32_t initialStep) : step(initialStep), adjustment(0) {}
};
// a time budget for idle work; the clock is read once per 1024 steps, the destructor tunes the step
class cTimeSlice : public cCycleDeadline
{
public:
	cTimeSlice(int microseconds, cTimeSliceTuning &tuning);   // 0x0068CC20
	~cTimeSlice();                                            // 0x0068B960
	bool IsExpired()
	{
		mCount += mStep;
		if ((mCount & 0x3ff) == 0 && HasPassed())
			mbExpired = true;
		return mbExpired;
	}

private:
	uint32_t mCount;             // +0x08
	uint32_t mStep;              // +0x0C
	bool mbExpired;              // +0x10
	cTimeSliceTuning *mTuning;   // +0x14
};

inline int FloorToInt(float value)
{
	float biased = (value - 0.5f) + 12582912.0f;
	int result = reinterpret_cast<int &>(biased) - 0x4b400000;
	if (value == (float)(result + 1))
		++result;
	return result;
}
// codegen-only: __forceinline on CeilToInt, cl leaves it as a call when it is plain inline
__forceinline int CeilToInt(float value)
{
	float biased = (0.5f + value) + 12582912.0f;
	int result = reinterpret_cast<int &>(biased) - 0x4b400000;
	if (value == (float)(result - 1))
		--result;
	return result;
}

enum { kNoValue = -128, kMaxAura = 127 };

// as in the callbacks at 0x0068BDA0 and 0x0068BEE0
inline char ClampAura(int value)
{
	if (value > kMaxAura)
		return kMaxAura;
	if (value < -kMaxAura)
		return -kMaxAura;
	return (char)value;
}

enum
{
	kStateIdle, kStateStart, kStateFunding, kStateDepartments, kStateLots, kStateLotValues, kStateParks,
	kStatePollution, kStateSchools, kStateHospitals, kStateCrime, kStateTripLength, kStateCongestion,
	kStateGrid_0x50, kStateSmooth, kStateUpdate, kStateRiots, kStateFade
};

class cSC4AuraSimulator
{
public:
	void DoIdle(uint32_t microseconds);

private:
	typedef std::map<int, cISC4SimGrid<short> *> DepartmentGridMap;

	void ComputeTaxRateChangeEffect();    // 0x0068C000
	char GetLotAura(cISC4Lot *lot);       // 0x0068CE00
	void ComputeGlobalEffect();           // 0x0068BFE0
	void FUN_0068da80();                  // 0x0068DA80
	void FindClusters();                  // 0x0068D4B0
	void CheckForStartingRiot();          // 0x0068D030
	void DoEndOfSimulationCycle();        // 0x0068BA40

	char pad_0x00[0xc];
	bool mbInitialized;                   // +0x0C
	char pad_0x0D[0x33];
	cISC4SimGrid<char> *mAuraGrid;        // +0x40
	cISC4SimGrid<char> *mCellAura;        // +0x44
	cISC4SimGrid<char> *mGrid_0x48;       // +0x48
	cISC4SimGrid<char> *mTransientAura;   // +0x4C
	cISC4SimGrid<char> *mGrid_0x50;       // +0x50
	cISC4SimGrid<short> *mGrid_0x54;      // +0x54
	cISC4SimGrid<short> *mParkMap;        // +0x58
	DepartmentGridMap mDepartmentGrids;   // +0x5C
	cISC4SimGrid<short> *mLandmarkMap;    // +0x68
	cISC4SimGrid<short> *mWorkGrid;       // +0x6C
	int mState;                           // +0x70
	uint32_t mStartDate;                  // +0x74
	cLotCursor *mLotCursor;               // +0x78
	int mDepartment;                      // +0x7C, -1 before the first one
	char pad_0x80[8];
	int mGlobalEffect;                    // +0x88
	char pad_0x8C[0x4c];
	cSC4ResponseCurve *mParkCurve;        // +0xD8
	std::vector<cSC4ResponseCurve *> mPollutionCurves;   // +0xDC
	cSC4ResponseCurve *mSchoolCurve, *mHospitalCurve, *mCrimeCurve, *mTripLengthCurve, *mCongestionCurve;
	char pad_0xFC[8];
	float mInertia;                       // +0x104
	float mTransientFade;                 // +0x108
};

#pragma code_seg(".text$0068F190")
void cSC4AuraSimulator::DoIdle(uint32_t microseconds)
{
	switch (mState)
	{
	case kStateStart:
		if (mbInitialized)
		{
			mStartDate = gSimulator->GetSimDateNumber();
			mState = kStateFunding;
		}
		break;

	case kStateFunding:
	{
		SC4Percentage funding = gBudgetSimulator->GetDepartmentBudget(0x8a4260a6)->GetFundingPercentage();
		ApplyGrid(mParkMap, mGrid_0x54, ScaleValue, &funding);
		mState = kStateDepartments;
		break;
	}

	case kStateDepartments:
	{
		if (!mDepartmentGrids.empty())
		{
			bool isFirst = mDepartment == -1;
			DepartmentGridMap::iterator it;
			if (isFirst)
				it = mDepartmentGrids.begin();
			else
			{
				it = mDepartmentGrids.find(mDepartment);
				if (it == mDepartmentGrids.end())
				{
					mDepartment = -1;
					mState = kStateLots;
					break;
				}
				if (++it == mDepartmentGrids.end())
				{
					*mLandmarkMap->GetGrid() = *mWorkGrid->GetGrid();
					mDepartment = -1;
					mState = kStateLots;
					break;
				}
			}
			cISC4SimGrid<short> *grid = (*it).second;
			mDepartment = (*it).first;
			SC4Percentage funding = GetDepartmentFunding(mDepartment);
			if (isFirst)
				ApplyGrid(mWorkGrid, grid, ScaleValue, &funding);
			else
				ApplyGrid(mWorkGrid, grid, AddScaledValue, &funding);
			break;
		}
		mState = kStateLots;
		break;
	}

	case kStateLots:
	{
		mCellAura->SetTractValues(kNoValue);
		cISC4LotManager *lotManager = gLotManager;
		if (!mLotCursor)
			mLotCursor = lotManager->CreateLotCursor();
		else
			mLotCursor->Reset();
		if (lotManager->GetLotCount())
		{
			ComputeTaxRateChangeEffect();
			mState = kStateLotValues;
		}
		else
			mState = kStateIdle;
		break;
	}

	case kStateLotValues:
	{
		int shift = mCellAura->GetTractShift();
		std::vector<std::vector<char> > *grid = mCellAura->GetGrid();
		static cTimeSliceTuning tuning(0x400);
		cTimeSlice slice(microseconds, tuning);
		while (!slice.IsExpired())
		{
			cISC4Lot *lot;
			if (!mLotCursor->GetNext(lot))
			{
				mState = kStateParks;
				break;
			}
			char aura = GetLotAura(lot);
			cCellRect bounds;
			lot->GetBoundingRect(&bounds);
			bounds.left >>= shift;
			bounds.top >>= shift;
			bounds.right >>= shift;
			bounds.bottom >>= shift;
			for (int x = bounds.left; x <= bounds.right; ++x)
			{
				for (int z = bounds.top; z <= bounds.bottom; ++z)
				{
					char &cell = (*grid)[x][z];
					if (aura > cell)
						cell = aura;
				}
			}
		}
		break;
	}

	case kStateParks:
		if (mParkCurve)
		{
			ApplyGrid(mCellAura, mParkMap, AddCurveValue, mParkCurve);
			mState = kStatePollution;
		}
		break;

	case kStatePollution:
	{
		cISC4PollutionSimulator *pollution = gPollutionSimulator;
		for (uint32_t i = 0; i < mPollutionCurves.size(); ++i)
		{
			if (mPollutionCurves[i])
			{
				cISC4SimGrid<short> *grid = pollution->GetPollutionGrid(i);
				ApplyGrid(mCellAura, grid, AddCurveValue, mPollutionCurves[i]);
			}
		}
		mState = kStateSchools;
		break;
	}

	case kStateSchools:
		if (mSchoolCurve)
		{
			cISC4SimGrid<float> *grid = gResidentialSimulator->GetSchoolAverageGradeMap();
			ApplyGridToLots(mCellAura, grid, AddCurveValue, mSchoolCurve);
		}
		mState = kStateHospitals;
		break;

	case kStateHospitals:
		if (mHospitalCurve)
		{
			cISC4SimGrid<float> *grid = gResidentialSimulator->GetHospitalAverageGradeMap();
			ApplyGridToLots(mCellAura, grid, AddCurveValue, mHospitalCurve);
		}
		mState = kStateCrime;
		break;

	case kStateCrime:
		if (mCrimeCurve)
		{
			cISC4SimGrid<uint8_t> *grid = gCrimeSimulator->GetCrimeGrid();
			ApplyGrid(mCellAura, grid, AddCurveValue, mCrimeCurve);
		}
		mState = kStateTripLength;
		break;

	case kStateTripLength:
		if (mTripLengthCurve)
		{
			cISC4SimGrid<uint8_t> *grid = gTrafficSimulator->GetTripLengthMap();
			ApplyGridToLots(mCellAura, grid, AddInverseCurveValue, mTripLengthCurve);
		}
		mState = kStateCongestion;
		break;

	case kStateCongestion:
		if (mCongestionCurve)
		{
			cISC4SimGrid<uint8_t> *grid = gTrafficSimulator->GetCongestionMap();
			ApplyGridToLots(mCellAura, grid, AddCurveValue, mCongestionCurve);
		}
		mState = kStateGrid_0x50;
		break;

	case kStateGrid_0x50:
		ApplyGrid<char, char, void>(mCellAura, mGrid_0x50, AddValue, 0);
		mState = kStateSmooth;
		break;

	case kStateSmooth:
	{
		std::vector<std::vector<char> > *source = mCellAura->GetGrid();
		std::vector<std::vector<char> > *target = mGrid_0x48->GetGrid();
		int cellCountX = mGrid_0x48->GetTractCountX();
		int cellCountZ = mGrid_0x48->GetTractCountZ();
		ComputeGlobalEffect();
		float weight = 1.0f - mInertia;
		int shift = mGrid_0x48->GetTractShift() - mCellAura->GetTractShift();
		for (int x = 0; x < cellCountX; ++x)
		{
			for (int z = 0; z < cellCountZ; ++z)
			{
				int endX = (x + 1) << shift;
				int startX = x << shift;
				int startZ = z << shift;
				int endZ = (z + 1) << shift;
				int sum = 0;
				int count = 0;
				for (int sourceX = startX; sourceX < endX; ++sourceX)
				{
					for (int sourceZ = startZ; sourceZ < endZ; ++sourceZ)
					{
						char value = (*source)[sourceX][sourceZ];
						if (value != kNoValue)
						{
							++count;
							sum += value;
						}
					}
				}
				if (count)
				{
					int aura = sum / count + mGlobalEffect;
					char previous = (*target)[x][z];
					if (previous != kNoValue)
					{
						int change = aura - previous;
						if (change < 0)
							aura = previous + FloorToInt(change * weight);
						else if (change > 0)
							aura = previous + CeilToInt(change * weight);
					}
					(*target)[x][z] = ClampAura(aura);
				}
				else
					(*target)[x][z] = kNoValue;
			}
		}
		mState = kStateUpdate;
		break;
	}

	case kStateUpdate:
		FUN_0068da80();
		mState = kStateRiots;
		break;

	case kStateRiots:
		FindClusters();
		CheckForStartingRiot();
		mState = kStateFade;
		break;

	case kStateFade:
	{
		std::vector<std::vector<char> > *grid = mTransientAura->GetGrid();
		int cellCountX = mTransientAura->GetTractCountX();
		int cellCountZ = mTransientAura->GetTractCountZ();
		for (int x = 0; x < cellCountX; ++x)
		{
			for (int z = 0; z < cellCountZ; ++z)
			{
				char value = (*grid)[x][z];
				if (value)
					(*grid)[x][z] = (char)(value * mTransientFade);
			}
		}
		DoEndOfSimulationCycle();
		mState = kStateIdle;
		break;
	}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0068F190

// flags:
#include <list>
typedef unsigned int uint32_t;
typedef __int64 int64_t;

struct cSC4LimitTimer { int64_t deadline; };
int64_t ReadTimeStamp();
// Time slice, budget and the two visible bodies as in the integrated 0x0071DC90 (same class of loop).
struct cTimeSlice
{
	uint32_t step;
	int balance;
	cTimeSlice() { step = 0x400; balance = 0; }
};
struct cTimeBudget
{
	int64_t deadline;
	uint32_t count;
	uint32_t step;
	bool expired;
	cTimeSlice *slice;
	cTimeBudget(const cSC4LimitTimer &timer, cTimeSlice *s) : deadline(timer.deadline), count(0), step(s->step), expired(false), slice(s) {}
	// copy of 0x0068B960 (not byte-verified here), visible so cl knows that the budget does not escape
	~cTimeBudget()
	{
		int chunks = count >> 10;
		if (chunks != 0)
		{
			if (chunks > 20)
			{
				slice->balance++;
				if (slice->balance >= 16)
				{
					slice->balance = 0;
					if (slice->step > 1)
						slice->step = slice->step / 2;
				}
			}
			else if (chunks < 5)
			{
				slice->balance--;
				if (slice->balance <= -4)
				{
					slice->balance = 0;
					if (slice->step < 0x400)
						slice->step = slice->step * 2;
				}
			}
		}
	}
	// codegen-only: noinline copy of 0x0068BF80 (not byte-verified: the original reads the time stamp counter in line)
	__declspec(noinline) bool OutOfTime() { return deadline - ReadTimeStamp() < 0; }
	// one step of the loop, inline as in the matched 0x006CD770
	bool IsExpired()
	{
		count += step;
		if ((count & 0x3ff) == 0 && OutOfTime())
		{
			expired = true;
			return true;
		}
		return false;
	}
};

class cISC4TrafficSource
{
public:
	virtual bool QueryInterface(uint32_t id, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : mpObject(0) {}
	~cRZAutoRefCount() { if (mpObject) mpObject->Release(); }
	T *operator->() const { return mpObject; }
	operator T *() const { return mpObject; }
	T **AsPPObj()
	{
		if (mpObject)
		{
			T *old = mpObject;
			mpObject = 0;
			old->Release();
		}
		return &mpObject;
	}
private:
	T *mpObject;
};
// The two lists that the queue walks hold different object types; only the used slots are known.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cISC4Lot
{
public:
	SLOT(00)
	virtual uint32_t AddRef();
	SLOT(08) SLOT(0c)
	virtual cISC4TrafficSource *AsTrafficSource();                // +0x10
	SLOT(14) SLOT(18) SLOT(1c) SLOT4(2) SLOT4(3) SLOT4(4) SLOT(50)
	virtual void GetLocation(int &x, int &z);               // +0x54
};
class cISC4TransitObject
{
public:
	SLOT(00)
	virtual uint32_t AddRef();
	SLOT(08) SLOT(0c)
	virtual cISC4TrafficSource *vfn_0x10();                // +0x10
	SLOT(14)
	virtual void GetCell(int &x, int &z);               // +0x18
};
struct cLotRange { std::list<cISC4Lot *>::iterator current; std::list<cISC4Lot *> *lots; };
class cOccupantQueue
{
public:
	// In-class copy of 0x007107F0 (integrated, not byte-verified here): the occupant pointer stays in a register over
	// unrelated calls in the binary although its address is passed, so the body was visible.
	bool GetNext(cISC4TrafficSource **occupant, short &x, short &z)
	{
		int cellX, cellZ;
		if (!mLotsDone)
		{
			if (mLots->lots && mLots->current != mLots->lots->end())
			{
				cISC4Lot *lot = *mLots->current++;
				lot->GetLocation(cellX, cellZ);
				x = cellX;
				z = cellZ;
				*occupant = lot->AsTrafficSource();
				lot->AddRef();
				return true;
			}
			mLotsDone = 1;
		}
		if (mCurrent != mEnd)
		{
			cISC4TransitObject *object = *mCurrent;
			object->GetCell(cellX, cellZ);
			x = cellX;
			z = cellZ;
			*occupant = object->vfn_0x10();
			object->AddRef();
			++mCurrent;
			return true;
		}
		return false;
	}
private:
	cLotRange *mLots;
	std::list<cISC4TransitObject *>::iterator mEnd;
	std::list<cISC4TransitObject *>::iterator mCurrent;
	int mLotsDone;
};

class cSC4TrafficSimulator
{
public:
	bool WorkOnConfirmTrips(const cSC4LimitTimer &timer);
private:
	void ConfirmTrips(cISC4TrafficSource *occupant);         // 0x0071D920
	char pad_0x000[0x83c];
	int mConfirmX;                                      // +0x83c
	int mConfirmZ;                                      // +0x840
	char pad_0x844[0x908 - 0x844];
	cOccupantQueue *mOccupantQueue;                     // +0x908
	short mCellX;                                       // +0x90c
	short mCellZ;                                       // +0x90e
};
#pragma code_seg(".text$0071E1B0")
bool cSC4TrafficSimulator::WorkOnConfirmTrips(const cSC4LimitTimer &timer)
{
	static cTimeSlice slice;
	cTimeBudget budget(timer, &slice);
	cRZAutoRefCount<cISC4TrafficSource> occupant;

	while (!budget.IsExpired())
	{
		short x, z;
		if (!mOccupantQueue->GetNext(occupant.AsPPObj(), x, z))
			return true;
		mCellX = mConfirmX = x;
		mCellZ = mConfirmZ = z;
		occupant->vfn_0x10();
		ConfirmTrips(occupant);
	}
	return false;
}

#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

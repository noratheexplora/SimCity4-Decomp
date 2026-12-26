// The class is the traffic simulator, as in the matched 0070F460 (the function before this one).
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

__int64 ReadTimeStamp();                                // rdtsc, expanded in the binary
// work done per time slice, remembered between calls
struct cSliceHistory
{
	unsigned int step;
	int balance;                                        // slices that did too much minus slices that did too little
	cSliceHistory() : step(0x400), balance(0) {}
};
class cTimeSlice
{
public:
	cTimeSlice(const __int64 &deadline_, cSliceHistory &history_) : deadline(deadline_), work(0), step(history_.step), expired(false), history(&history_) {}
	// The body is visible because the binary keeps the count in esi over the call although the slice address is passed,
	// as in the matched 0070F460. codegen-only: noinline, the binary calls 0x68BF80 at 0x70F764; plain, cl expands it.
	// Not byte-verified: the original reads the time stamp counter in line.
	__declspec(noinline) bool IsPastDeadline() { return deadline - ReadTimeStamp() < 0; }
	// 0x68B960 (not byte-verified here): adapts the step so that a slice makes 5 to 20 clock checks
	~cTimeSlice()
	{
		int checks = work >> 10;
		if (checks != 0)
		{
			if (checks > 20)
			{
				history->balance++;
				if (history->balance >= 16)
				{
					history->balance = 0;
					if (history->step > 1)
						history->step = history->step / 2;
				}
			}
			else if (checks < 5)
			{
				history->balance--;
				if (history->balance <= -4)
				{
					history->balance = 0;
					if (history->step < 0x400)
						history->step = history->step * 2;
				}
			}
		}
	}
	bool Step()
	{
		work += step;
		return (work & 0x3ff) != 0 || !IsPastDeadline();
	}
	__int64 deadline;
	unsigned int work, step;
	bool expired;
	cSliceHistory *history;
};
// walks the cells of an area row by row
class cScanningIterator
{
public:
	bool GetNext(int &cellX, int &cellZ)
	{
		if (state == 2)
			return false;
		if (state == 0)
			state = 1;
		else
		{
			x += step;
			if (x > right)
			{
				x = left;
				z += step;
				if (z > bottom)
				{
					state = 2;
					return false;
				}
			}
		}
		cellX = x;
		cellZ = z;
		return true;
	}
	char state;                                         // 0 not started, 1 running, 2 done
	int x, z, step;
	int left, top, right, bottom;
};
class cISC4Lot
{
public:
	SLOT(00) SLOT(04) SLOT(08)
	virtual int vfn_0x0c();
};
class cISC4LotManager
{
public:
	SLOT4(0) SLOT(10) SLOT(14)
	virtual cISC4Lot *vfn_0x18(int cellX, int cellZ, int);
};
extern cISC4LotManager *DAT_00b43d08;

class cSC4TrafficSimulator
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4)
	virtual int vfn_0x50(int, int);
	bool FUN_0070f6e0(const __int64 &deadline);
	char pad_0x04[0x48];
	unsigned char **cellFlags;                          // +0x4c, one column per cell column, with a border
	char pad_0x50[0x160];
	int counts[4];                                      // +0x1b0
	char pad_0x1c0[0x658];
	cScanningIterator *cellIterator;                    // +0x818
};
#pragma code_seg(".text$0070F6E0")
// returns false when the time slice ran out before every cell was visited
bool cSC4TrafficSimulator::FUN_0070f6e0(const __int64 &deadline)
{
	static cSliceHistory history;
	cTimeSlice slice(deadline, history);
	cISC4LotManager *lotManager = DAT_00b43d08;
	while (slice.Step())
	{
		int x, z;
		if (!cellIterator->GetNext(x, z))
			return true;
		unsigned char &flags = cellFlags[x * 3 + 3][z + 1];
		flags &= 0xf8;
		cISC4Lot *lot = lotManager->vfn_0x18(x, z, 1);
		if (lot)
		{
			int value = lot->vfn_0x0c();
			for (int i = 0; i < 4; ++i)
			{
				if (vfn_0x50(value, i))
				{
					flags |= 1 << i;
					++counts[i];
				}
			}
		}
		else
		{
			lot = lotManager->vfn_0x18(x, z, 0);
			if (lot)
			{
				int value = lot->vfn_0x0c();
				for (int i = 0; i < 4; ++i)
				{
					if (vfn_0x50(value, i))
						flags |= 1 << i;
				}
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

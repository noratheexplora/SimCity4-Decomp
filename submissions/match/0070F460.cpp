#include <vector>
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

// one map layer with a value per cell, indexed [x][z]
template <class T> class cSimGrid
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5)
	virtual std::vector<std::vector<T> > *GetData();    // +0x60
};
class cSC4ResponseCurve { public: float GetValue(float x); };   // 0x5F4250
extern cSC4ResponseCurve gCongestionCurve;              // 0xB4B2F0

class cRZMessage2Standard
{
public:
	static void *operator new(unsigned int size);       // 0x9133DA
	cRZMessage2Standard();                              // 0x9134D6
	SLOT(00)
	virtual unsigned int AddRef();                      // +0x04
	virtual unsigned int Release();                     // +0x08
	SLOT(0c) SLOT(10)
	virtual void SetType(unsigned int type);            // +0x14
	SLOT(18) SLOT(1c) SLOT4(2)
	virtual void SetVoid1(void *data);                  // +0x30
	SLOT(34) SLOT(38) SLOT(3c) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT(80)
	virtual void SetIGZUnknown(void *object);           // +0x84
	char pad_0x04[0x28];
};
class cIGZMessageServer2 { public: SLOT4(0) virtual void MessageSend(cRZMessage2Standard *message, int flags); };   // +0x10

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
	// This body and that of the destructor are visible because the binary loads the vtable of the first grid
	// (0x70F4A6) between the stores to the slice, although both functions get the address of the slice.
	// codegen-only: noinline copy of 0x68BF80 (called at 0x70F507). Not byte-verified: the original reads the
	// time stamp counter in line.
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
		if ((work & 0x3ff) == 0 && IsPastDeadline())
		{
			expired = true;
			return false;
		}
		return true;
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
inline unsigned int RoundToInt(float value)
{
	float shifted = value + 12582912.0f;
	return *reinterpret_cast<unsigned int *>(&shifted) - 0x4b400000;
}
class cSC4TrafficSimulator
{
public:
	bool UpdateCongestionMaps(const __int64 &deadline);
	char pad_0x00[0x18];
	cIGZMessageServer2 *messageServer;                  // +0x18
	char pad_0x1c[0x14];
	cSimGrid<unsigned char> *trafficDensityMap;         // +0x30
	cSimGrid<float> *trafficVolumeMap;                  // +0x34
	char pad_0x38[0x10];
	cSimGrid<unsigned char> *congestionMap;             // +0x48
	char pad_0x4c[0x128];
	cSimGrid<float> *roadLoadMap;                       // +0x174
	char pad_0x178[0x6a0];
	cScanningIterator *cellIterator;                    // +0x818
	char pad_0x81c[0x43c];
	float congestionScale;                              // +0xc58
};
#pragma code_seg(".text$0070F460")
// returns false when the time slice ran out before every cell was visited
bool cSC4TrafficSimulator::UpdateCongestionMaps(const __int64 &deadline)
{
	static cSliceHistory history;
	cTimeSlice slice(deadline, history);
	std::vector<std::vector<unsigned char> > &density = *trafficDensityMap->GetData();
	std::vector<std::vector<unsigned char> > &congestion = *congestionMap->GetData();
	std::vector<std::vector<float> > &volume = *trafficVolumeMap->GetData();
	std::vector<std::vector<float> > &load = *roadLoadMap->GetData();
	for (;;)
	{
		if (!slice.Step())
			return false;
		int x, z;
		if (!cellIterator->GetNext(x, z))
			break;
		float cellVolume = volume[x][z];
		if (cellVolume != 0.0f)
		{
			unsigned int value = RoundToInt(cellVolume * 0.1f);
			if (value > 255)
				value = 255;
			density[x][z] = value;
			float excess = gCongestionCurve.GetValue(load[x][z]);
			if (excess > 1.0f)
			{
				value = RoundToInt((excess - 1.0f) * congestionScale);
				if (value > 255)
					value = 255;
				else if (value == 0)
					value = 1;
				congestion[x][z] = value;
			}
			else
				congestion[x][z] = 1;
		}
		else
		{
			density[x][z] = 0;
			congestion[x][z] = 0;
		}
	}
	cRZMessage2Standard *message = new cRZMessage2Standard;
	message->AddRef();
	message->SetType(0x69247dc7);
	message->SetVoid1(this);
	message->SetIGZUnknown(this);
	messageServer->MessageSend(message, 0);
	message->Release();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

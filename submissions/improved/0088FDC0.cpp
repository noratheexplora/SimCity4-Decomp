// flags: o1
// Tick rates of the performance counter and of the processor's time stamp counter, and the tables built from them.
#include <windows.h>

// The original reads the counter with cpuid; rdtsc expanded in line (not expressible in C++); here it is a call.
void QueryTimeStamp(__int64 *ticks);
inline void QueryCounter(__int64 *ticks) { QueryPerformanceCounter((LARGE_INTEGER *)ticks); }

// one clock: the smallest measured cost of a reading and the factors from ticks to units and back
struct cTickClock
{
	enum { kNanoseconds, kMicroseconds, kMilliseconds, kSeconds, kMinutes, kUnitCount };
	unsigned __int64 overhead;           // +0x00
	float unitsPerTick[kUnitCount];      // +0x08
	float ticksPerUnit[kUnitCount];      // +0x1c

	__forceinline void SetFrequency(__int64 frequency)   // codegen-only mark: expanded twice in the binary, a call without it
	{
		double period = 1.0f / (float)frequency;
		unitsPerTick[kMinutes] = period * (1.0f / 60.0f);
		unitsPerTick[kSeconds] = period;
		unitsPerTick[kMilliseconds] = period * 1000.0f;
		unitsPerTick[kMicroseconds] = period * 1000000.0f;
		unitsPerTick[kNanoseconds] = period * 1000000000.0f;
		ticksPerUnit[kNanoseconds] = 1.0f / unitsPerTick[kNanoseconds];
		ticksPerUnit[kMicroseconds] = 1.0f / unitsPerTick[kMicroseconds];
		ticksPerUnit[kMilliseconds] = 1.0f / unitsPerTick[kMilliseconds];
		ticksPerUnit[kSeconds] = 1.0f / unitsPerTick[kSeconds];
		ticksPerUnit[kMinutes] = 1.0f / unitsPerTick[kMinutes];
	}
};
extern __int64 gCounterFrequency;        // 0x00B13420
extern __int64 gProcessorFrequency;      // 0x00B13428
extern cTickClock gCounterClock;         // 0x00B54358
extern cTickClock gProcessorClock;       // 0x00B54388

#pragma code_seg(".text$0088FDC0")
void __cdecl MeasureFrequencies(__int64 *counterFrequency, __int64 *processorFrequency)
{
	*processorFrequency = 0;
	for (int attempt = 0; attempt < 5; attempt++)
	{
		// some systems use the time stamp counter as performance counter
		__int64 counter, ticks;
		QueryCounter(&counter);
		QueryTimeStamp(&ticks);
		double ratio = (double)ticks / (double)counter;
		if (ratio > 0.98 && ratio < 1.02)
		{
			QueryPerformanceFrequency((LARGE_INTEGER *)processorFrequency);
			break;
		}
	}
	if (*processorFrequency == 0)
	{
		__int64 frequency, startCounter, endCounter, startTicks, endTicks;
		QueryPerformanceFrequency((LARGE_INTEGER *)&frequency);
		QueryCounter(&startCounter);
		QueryTimeStamp(&startTicks);
		double seconds;
		do
		{
			SleepEx(100, TRUE);
			QueryCounter(&endCounter);
			QueryTimeStamp(&endTicks);
			seconds = (double)(endCounter - startCounter) / (double)frequency;
		} while (seconds < 0.33);
		*processorFrequency = (__int64)((double)(endTicks - startTicks) / seconds);
	}
	QueryPerformanceFrequency((LARGE_INTEGER *)counterFrequency);
}
#pragma code_seg()

class cClockCalibrator
{
public:
	cClockCalibrator();
};
#pragma code_seg(".text$0088FF4E")
cClockCalibrator::cClockCalibrator()
{
	HANDLE process = GetCurrentProcess();
	DWORD processPriority = GetPriorityClass(process);
	HANDLE thread = GetCurrentThread();
	int threadPriority = GetThreadPriority(thread);
	SetPriorityClass(process, REALTIME_PRIORITY_CLASS);
	SetThreadPriority(thread, THREAD_PRIORITY_TIME_CRITICAL);
	MeasureFrequencies(&gCounterFrequency, &gProcessorFrequency);
	SetPriorityClass(process, processPriority);
	SetThreadPriority(thread, threadPriority);

	gCounterClock.SetFrequency(gCounterFrequency);
	{
		unsigned __int64 least = (unsigned __int64)-1;
		for (int i = 0; i < 8; i++)
		{
			__int64 first, second;
			QueryCounter(&first);
			QueryCounter(&second);
			if (least > (unsigned __int64)(second - first))
				least = second - first;
		}
		gCounterClock.overhead = least;
	}
	gProcessorClock.SetFrequency(gProcessorFrequency);
	{
		unsigned __int64 least = (unsigned __int64)-1;
		for (int i = 0; i < 8; i++)
		{
			__int64 first, second;
			QueryTimeStamp(&first);
			QueryTimeStamp(&second);
			if (least > (unsigned __int64)(second - first))
				least = second - first;
		}
		gProcessorClock.overhead = least;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: 0088FDC0: the recorded draft (dec/prmb_0088FDC0.cpp) skips every ratio (ratio > 0.98 || ratio < 1.02 is always true) and measures only inside the loop, so the processor frequency stays 0; the binary stops at a ratio between 0.98 and 1.02 and measures when none of the five is in that range
// improves: 0088FDC0 0088FF4E

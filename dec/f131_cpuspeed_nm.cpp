// flags: o1
// CPU speed measurement (unoptimized code, compiled without /O): two probes
// (RDTSC against the performance counter, and a timed BSF loop) that each
// return a 16-byte sample record; RZMeasureCpuSpeedEx picks one.
#include <windows.h>
#include <algorithm>

#pragma optimize("sg", off)

struct S16
{
	unsigned a, b, c, d;
};
struct SCmp
{
	bool operator()(const S16 &x, const S16 &y) const { return x.d < y.d; }
};

unsigned short RZGetCpuClass();       // 0x00892B50
unsigned long RZGetCpuFeatures();     // 0x00892C50
extern const unsigned gCpuMhzTable[]; // 0x00AC53CC (per CPU class)

#pragma code_seg(".text$00893060")
S16 MeasureCpuRdtsc()
{
	__int64 freq;
	S16 s[3] = { 0 };
	if (QueryPerformanceFrequency((LARGE_INTEGER *)&freq))
	{
		for (int i = 0; i < 3; i++)
		{
			__int64 tsc;
			__int64 now;
			__int64 target;
			int prio;
			__int64 elapsed;
			__int64 t1;
			__int64 t0;
			__int64 overhead;
			double mhz;
			prio = GetThreadPriority(GetCurrentThread());
			target = freq / 20;
			SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_TIME_CRITICAL);
			Sleep(0);
			QueryPerformanceCounter((LARGE_INTEGER *)&t0);
			QueryPerformanceCounter((LARGE_INTEGER *)&t1);
			target += t1;
			__asm
			{
				rdtsc
				mov dword ptr [tsc], eax
				mov dword ptr [tsc + 4], edx
			}
			do
			{
				if (!QueryPerformanceCounter((LARGE_INTEGER *)&now))
					break;
			} while (now - target < 0);
			__asm
			{
				rdtsc
				sub eax, dword ptr [tsc]
				sbb edx, dword ptr [tsc + 4]
				mov dword ptr [tsc], eax
				mov dword ptr [tsc + 4], edx
			}
			SetThreadPriority(GetCurrentThread(), prio);
			elapsed = now - t1;
			overhead = (t1 - t0) >> 1;
			if (elapsed < overhead)
				elapsed = 0;
			else
				elapsed -= overhead;
			s[i].a = (unsigned)tsc;
			s[i].b = (unsigned)elapsed;
			if (elapsed)
			{
				mhz = (double)tsc * (double)freq / ((double)elapsed * 1000000.0);
				s[i].d = (unsigned)(int)mhz;
				s[i].c = s[i].d;
			}
		}
		std::sort(s, s + 3, SCmp());
	}
	return s[1];
}
#pragma code_seg()

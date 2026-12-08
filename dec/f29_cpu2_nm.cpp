// flags: o1
// CPU speed measurement (unoptimized code) and the STLport sort that picks the median
// of three samples (instantiated in f29_sort.cpp).
#include <windows.h>

#pragma optimize("sg", off)

struct cCpuSample
{
	unsigned cycles;     // +0
	unsigned elapsed;    // +4
	unsigned mhzRaw;     // +8
	unsigned mhz;        // +0xC
};
struct cCpuSampleLess
{
};
void __cdecl SortSamples(cCpuSample *first, cCpuSample *last, cCpuSampleLess cmp);   // 0x008933C0

#pragma code_seg(".text$00893060")
cCpuSample RZMeasureCpuSpeed()
{
	cCpuSample samples[3] = {0};
	LARGE_INTEGER freq;
	int i;
	if (QueryPerformanceFrequency(&freq))
	{
		for (i = 0; i < 3; i++)
		{
			int oldPriority = GetThreadPriority(GetCurrentThread());
			__int64 deadline = freq.QuadPart * 20;
			LARGE_INTEGER q0, q1, q2;
			unsigned __int64 tsc;
			SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_TIME_CRITICAL);
			Sleep(0);
			QueryPerformanceCounter(&q0);
			QueryPerformanceCounter(&q1);
			deadline += q1.QuadPart;
			__asm
			{
				rdtsc
				mov dword ptr [tsc], eax
				mov dword ptr [tsc + 4], edx
			}
			for (;;)
			{
				if (!QueryPerformanceCounter(&q2))
					break;
				if (q2.QuadPart - deadline >= 0)
					break;
			}
			__asm
			{
				rdtsc
				sub eax, dword ptr [tsc]
				sbb edx, dword ptr [tsc + 4]
				mov dword ptr [tsc], eax
				mov dword ptr [tsc + 4], edx
			}
			SetThreadPriority(GetCurrentThread(), oldPriority);
			__int64 elapsed = q2.QuadPart - q1.QuadPart;
			__int64 half = (unsigned __int64)(q1.QuadPart - q0.QuadPart) >> 1;
			if (elapsed < half)
				elapsed = 0;
			else
				elapsed -= half;
			samples[i].cycles = (unsigned)tsc;
			samples[i].elapsed = (unsigned)elapsed;
			if (elapsed != 0)
			{
				samples[i].mhz = (int)((double)(__int64)tsc * (double)freq.QuadPart / ((double)elapsed * 1000000.0));
				samples[i].mhzRaw = samples[i].mhz;
			}
		}
		SortSamples(samples, samples + 3, cCpuSampleLess());
	}
	return samples[1];
}

#pragma code_seg(".text$00893280")
cCpuSample RZMeasureCpuSpeed2(unsigned cycles)
{
	unsigned t;
	unsigned r;
	unsigned v;
	int i;
	cCpuSample ret;
	unsigned min;
	LARGE_INTEGER t1;
	LARGE_INTEGER freq;
	LARGE_INTEGER t0;
	r = 0;
	t = 0;
	min = 0xFFFFFFFF;
	ret.cycles = 0;
	ret.elapsed = 0;
	ret.mhzRaw = 0;
	ret.mhz = 0;
	if (QueryPerformanceFrequency(&freq))
	{
		for (i = 0; i < 10; i++)
		{
			QueryPerformanceCounter(&t0);
			__asm
			{
				mov eax, 0x80000000
				mov bx, 0xfa0
			spin:
				bsf ecx, eax
				dec bx
				jne spin
			}
			QueryPerformanceCounter(&t1);
			t = t1.LowPart - t0.LowPart;
			if (t < min)
				min = t;
		}
		v = min;
		v *= 100000;
		v = v / (freq.LowPart / 10);
		if (v % freq.LowPart > freq.LowPart / 2)
			v++;
		r = cycles / v;
		ret.mhzRaw = r;
		if (cycles % v > v / 2)
			r++;
		ret.cycles = cycles;
		ret.elapsed = v;
		ret.mhz = r;
	}
	return ret;
}
#pragma code_seg()

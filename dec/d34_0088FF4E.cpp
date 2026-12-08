// flags: o1
// NM 0088FDC0 CPU frequency estimate (QPC vs cpuid/rdtsc, up to 5 tries, SleepEx 100) and 0088FF4E timer table setup (min of 8 samples).
// The cpuid;rdtsc pairs are inline asm in the original; here d17Tsc() stands in for them (adds a call per use). Draft, control flow complete.
#include <windows.h>
typedef __int64 i64;
extern "C" void d17Tsc(i64 *);
extern const float d17k1, d17k2, d17k3, d17k4, d17k5, d17kmax;   // 0xA94124 0xA8FAF0 0xA867AC 0xAC50C0 ..., 0xA81228
extern const double d17dLo, d17dHi, d17dMid;                      // 0xAC50B8 0xAC50B0 0xAC50A8
extern i64 d17gMin0, d17gMin1;     // 0xB13420, 0xB13428
extern float d17gT0[10], d17gT1[10];  // 0xB54360.., 0xB54390..
extern i64 d17gB0, d17gB1;         // 0xB54358, 0xB54388
double __cdecl d17Ftol(double);    // stands for __ftol (0x9EEF04)
#pragma code_seg(".text$0088FDC0")
void __cdecl d17CpuFreq(LARGE_INTEGER *a1, i64 *out)
{
	i64 tsc1, qa, qb, qc, ta, tb;
	*out = 0;
	for (int i = 0; i < 5; i++) {
		QueryPerformanceCounter((LARGE_INTEGER *)&qa);
		d17Tsc(&tsc1);
		double r = (double)tsc1 / (double)qa;
		if (r > d17dLo || r < d17dHi) continue;
		QueryPerformanceFrequency((LARGE_INTEGER *)out);
		if (*out == 0) {
			QueryPerformanceFrequency((LARGE_INTEGER *)&tsc1);
			QueryPerformanceCounter((LARGE_INTEGER *)&qb);
			d17Tsc(&ta);
			double r1;
			for (;;) {
				SleepEx(100, 1);
				QueryPerformanceCounter((LARGE_INTEGER *)&qc);
				d17Tsc(&tb);
				r1 = (double)(qc - qb) / (double)tsc1;
				if (r1 > d17dMid) break;
			}
			double f = (double)(tb - ta) / r1;
			*out = (i64)d17Ftol(f);
		}
		break;
	}
	QueryPerformanceFrequency(a1);
}

#pragma code_seg(".text$0088FF4E")
void *d17Calib(void *self)
{
	HANDLE proc = GetCurrentProcess();
	DWORD pc = GetPriorityClass(proc);
	HANDLE th = GetCurrentThread();
	int tp = GetThreadPriority(th);
	SetPriorityClass(proc, 0x100);
	SetThreadPriority(th, 0xf);
	d17CpuFreq((LARGE_INTEGER *)&d17gMin1, (i64 *)&d17gMin0);
	SetPriorityClass(proc, pc);
	SetThreadPriority(th, tp);
	float base = d17kmax / (float)d17gMin0;
	{
	float v4 = d17k1 * base;
	d17gT0[4] = v4;
	d17gT0[3] = base;
	float v2 = base * d17k2;
	d17gT0[2] = v2;
	float v1 = base * d17k3;
	d17gT0[1] = v1;
	float v0 = base * d17k4;
	d17gT0[0] = v0;
	d17gT0[5] = 1.0f / v0;
	d17gT0[6] = 1.0f / v1;
	d17gT0[7] = 1.0f / v2;
	d17gT0[8] = 1.0f / base;
	d17gT0[9] = 1.0f / v4;
	}
	i64 best = -1, a, b;
	for (int n = 8; n; n--) {
		QueryPerformanceCounter((LARGE_INTEGER *)&a);
		QueryPerformanceCounter((LARGE_INTEGER *)&b);
		if ((unsigned __int64)best > (unsigned __int64)(b - a)) best = b - a;
	}
	d17gB0 = best;
	base = d17kmax / (float)d17gMin1;
	{
	float v4 = d17k1 * base;
	d17gT1[4] = v4;
	d17gT1[3] = base;
	float v2 = base * d17k2;
	d17gT1[2] = v2;
	float v1 = base * d17k3;
	d17gT1[1] = v1;
	float v0 = base * d17k4;
	d17gT1[0] = v0;
	d17gT1[5] = 1.0f / v0;
	d17gT1[6] = 1.0f / v1;
	d17gT1[7] = 1.0f / v2;
	d17gT1[8] = 1.0f / base;
	d17gT1[9] = 1.0f / v4;
	}
	best = -1;
	for (int n = 8; n; n--) {
		d17Tsc(&a);
		d17Tsc(&b);
		if ((unsigned __int64)best > (unsigned __int64)(b - a)) best = b - a;
	}
	d17gB1 = best;
	return self;
}
#pragma code_seg()

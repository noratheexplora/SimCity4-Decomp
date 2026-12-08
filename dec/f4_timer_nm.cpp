// flags: o1
// cRZTimer (Mac symbols name it): mode (Units) at +0, start at +8, accumulated
// at +0x10 (64-bit). Mode 0 = rdtsc, otherwise QueryPerformanceCounter.
#include <windows.h>
#include "gzcom.h"

extern unsigned __int64 gTimerOverhead;   // 0x00B54358
extern float gUnitsA2, gUnitsA3, gUnitsA4, gUnitsA5, gUnitsA6;  // 0xB54360..0xB54370
extern float gUnitsB2, gUnitsB3, gUnitsB4, gUnitsB5, gUnitsB6;  // 0xB54374..0xB54384

class cRZTimer
{
public:
	cRZTimer(int m) { mode = m; start = 0; elapsed = 0; }
	uint32_t GetElapsedTime();
	void GetElapsedTime(unsigned __int64 *out);
	void GetElapsedTime(float *out);
	void SetElapsedTime(unsigned __int64 v);
	void SetElapsedTime(float v);
	void Restart();
	void Stop();
	int mode;
	int pad;
	unsigned __int64 start;
	unsigned __int64 elapsed;
};

class cSpinTimer : public cRZTimer
{
public:
	void Start();
};

// original: inline asm directly in each method body
#define NOW(dst) \
	{ unsigned __int64 *p; \
	if (mode == 0) { p = &dst; __asm mov esi, p __asm cpuid __asm rdtsc __asm mov [esi], eax __asm mov [esi + 4], edx } \
	else { p = &dst; QueryPerformanceCounter((LARGE_INTEGER *)p); } }

#define ACCUM \
	unsigned __int64 e = elapsed; \
	if (start) \
	{ \
		unsigned __int64 now; \
		NOW(now) \
		unsigned __int64 d = now - start; \
		if (d > gTimerOverhead) \
			e += d - gTimerOverhead; \
		else \
			e += 1; \
	}

#pragma code_seg(".text$00890377")
void cRZTimer::GetElapsedTime(float *out)
{
	ACCUM
	float r;
	switch (mode)
	{
	case 0:
	case 1:
		r = (float)(__int64)e;
		break;
	case 2: r = (float)(__int64)e * gUnitsA2; break;
	case 3: r = (float)(__int64)e * gUnitsA3; break;
	case 4: r = (float)(__int64)e * gUnitsA4; break;
	case 5: r = (float)(__int64)e * gUnitsA5; break;
	case 6: r = (float)(__int64)e * gUnitsA6; break;
	default: r = 0.0f; break;
	}
	*out = r;
}

#pragma code_seg()

// Keeps a running estimate of the processor's tick rate against the performance counter.
// The original reads the time stamp counter with cpuid; rdtsc expanded in line (not expressible in C++); here it is a call.
void QueryTimeStamp(__int64 *ticks);
void __cdecl QueryCounter(__int64 *counter);          // 0x0088FF19

struct cTickRateFilter
{
	float ratePerTick;                                // +0x00, smoothed
	__int64 lastTicks;                                // +0x08
	__int64 lastCounter;                              // +0x10
	unsigned __int64 interval;                        // +0x18, least counter distance between two updates
	float unitsPerCount;                              // +0x20
	void Update();
};
#pragma code_seg(".text$005D9370")
void cTickRateFilter::Update()
{
	__int64 counter, ticks;
	QueryCounter(&counter);
	QueryTimeStamp(&ticks);
	__int64 counterDelta = counter - lastCounter;
	if ((unsigned __int64)counterDelta > interval)
	{
		float ticksDelta = (float)(ticks - lastTicks);
		if (ticksDelta > 0.0f)
			ratePerTick = ratePerTick * 0.9f + unitsPerCount / ticksDelta * (float)counterDelta * 0.1f;
		lastCounter = counter;
		lastTicks = ticks;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft (dec/prmb_005D9370.cpp) reads the time stamp counter only at the end, after it used the uninitialised variable, and divides by the time stamp itself instead of its distance from the last one
// improves: 005D9370

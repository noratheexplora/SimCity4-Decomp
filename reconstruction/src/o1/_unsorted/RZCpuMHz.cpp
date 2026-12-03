// flags: o1
// RZGetCpuMHz: the speed field of the CPU speed measurement result (inferred name).
struct cCpuSample
{
	unsigned cycles;
	unsigned elapsed;
	unsigned mhzRaw;
	unsigned mhz;
};
cCpuSample RZMeasureCpuSpeedEx(int forcedMHz);   // 0x00892EA0

#pragma code_seg(".text$00891552")
unsigned RZGetCpuMHz()
{
	cCpuSample s = RZMeasureCpuSpeedEx(0);
	return s.mhz;
}
#pragma code_seg()

// flags: o1
// CPU feature query (unoptimized code: compiled without /O).
#pragma optimize("sg", off)

extern int gCpuNo486;                 // 0x00B543BC
unsigned short RZCpuidSupported();    // 0x00892B20

#pragma code_seg(".text$00892C50")
unsigned long RZGetCpuFeatures()
{
	unsigned long features = 0;
	int i = 0;
	char vendor[13] = "------------";
	char intel[13] = "GenuineIntel";
	if (RZCpuidSupported())
	{
		__asm
		{
			xor edx, edx
			xor ecx, ecx
			xor ebx, ebx
			xor eax, eax
			cpuid
			mov dword ptr [vendor], ebx
			mov dword ptr [vendor + 4], edx
			mov dword ptr [vendor + 8], ecx
		}
		for (i = 0; i < 12; i++)
		{
			if (vendor[i] != intel[i])
				gCpuNo486 = 1;
		}
		__asm
		{
			cmp eax, 1
			jl nofeat
			xor edx, edx
			xor ecx, ecx
			xor ebx, ebx
			xor eax, eax
			inc eax
			cpuid
			mov features, edx
		nofeat:
			mov eax, features
		}
	}
	return features;
}
#pragma code_seg()

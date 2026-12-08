// flags: o1
// CPU identification helpers (unoptimized code: compiled without /O).
#pragma optimize("sg", off)

extern int gCpuNo486;                 // 0x00B543BC
unsigned short RZCpuidSupported();    // 0x00892B20

#pragma code_seg(".text$00892C50")
unsigned int RZCpuFeatures()
{
	char genuine[13] = "GenuineIntel";
	char vendor[13] = "------------";
	unsigned int features = 0;
	int i = 0;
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
			if (vendor[i] != genuine[i])
				gCpuNo486 = 1;
		}
		__asm
		{
			cmp eax, 1
			jl skip
			xor edx, edx
			xor ecx, ecx
			xor ebx, ebx
			xor eax, eax
			inc eax
			cpuid
			mov dword ptr [features], edx
		skip:
		}
		return features;
	}
	return features;
}

#pragma code_seg(".text$00892DB0")
unsigned short RZCpuidInfo()
{
	int i = 0;
	unsigned short family = 0xffff;
	unsigned char stepping = 0;
	unsigned char model = 0;
	char vendor[13] = "------------";
	char genuine[13] = "GenuineIntel";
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
		if (vendor[i] != genuine[i])
			gCpuNo486 = 1;
	}
	__asm
	{
		cmp eax, 1
		jl skip
		xor edx, edx
		xor ecx, ecx
		xor ebx, ebx
		xor eax, eax
		inc eax
		cpuid
		mov byte ptr [stepping], al
		and byte ptr [stepping], 0xf
		and al, 0xf0
		shr al, 4
		mov byte ptr [model], al
		and eax, 0xf00
		shr eax, 8
		and eax, 0xf
		mov word ptr [family], ax
	skip:
	}
	return family;
}
#pragma optimize("", on)
#pragma code_seg()

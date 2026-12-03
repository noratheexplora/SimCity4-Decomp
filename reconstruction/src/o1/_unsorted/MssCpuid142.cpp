// flags: o1
// Miles Sound System hand-written asm: CPUID wrapper at 0x87089D (starts mid-paragraph right after 0x870880, so it is built without function alignment). Typed from dec/f142_mss.cpp.
#pragma optimize("", off)
#pragma code_seg(".text$0087089D")
__declspec(naked) void MssCpuid()
{
	__asm
	{
		push ebp
		mov ebp, esp
		push eax
		push ebx
		push ecx
		push edx
		push esi
		push edi
		mov eax, dword ptr [ebp + 0xc]
		cpuid
		mov esi, dword ptr [ebp + 8]
		mov dword ptr [esi], eax
		mov dword ptr [esi + 4], ebx
		mov dword ptr [esi + 8], ecx
		mov dword ptr [esi + 0xc], edx
		pop edi
		pop esi
		pop edx
		pop ecx
		pop ebx
		pop eax
		leave
		ret
	}
}

#pragma code_seg()
#pragma optimize("", on)

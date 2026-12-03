// Miles Sound System resamplers and polynomial helpers (hand-written x86
// assembly in the original: x87, 3DNow, SSE). Names inferred. All data
// references go through one base symbol so that the relocations carry the
// original absolute addresses.
extern char gMss[];   // 0x00B11C70 (base; offsets below are absolute - base)
#define M(a) [gMss + ((a) - 0xB11C70)]
#pragma optimize("", off)

#pragma code_seg(".text$00873CA0")
__declspec(naked) void MssPolyA()
{
	__asm
	{
		fld dword ptr [esp + 4]
		fmul dword ptr M(0xa84d2c)
		fld dword ptr [esp + 4]
		fmul st(0), st(1)
		fmul dword ptr M(0xa95538)
		fld dword ptr [esp + 4]
		fmul st(0), st(1)
		fmul dword ptr M(0xa949fc)
		fld dword ptr [esp + 4]
		fmul st(0), st(1)
		fmul dword ptr M(0xac27a8)
		fld dword ptr [esp + 4]
		fmul st(0), st(1)
		fmul dword ptr M(0xac27a4)
		fld dword ptr [esp + 4]
		fmul st(0), st(1)
		fmul dword ptr M(0xac27a0)
		fld dword ptr [esp + 4]
		fmul st(0), st(1)
		fmul dword ptr M(0xac279c)
		fadd st(0), st(1)
		fadd st(0), st(2)
		fadd st(0), st(3)
		fadd st(0), st(4)
		fadd st(0), st(5)
		faddp st(6), st(0)
		fxch st(5)
		fadd dword ptr M(0xa81228)
		fxch st(5)
		fstp st(0)
		fstp st(0)
		fstp st(0)
		fstp st(0)
		fstp st(0)
		ret
		nop
		nop
		nop
		nop
		nop
		nop
		nop
		nop
		nop
		nop
		nop
		nop
		nop
	}
}

#pragma code_seg(".text$00873D20")
__declspec(naked) void MssPolyB()
{
	__asm
	{
		fld dword ptr [esp + 4]
		fcom dword ptr M(0xaa2a18)
		fnstsw ax
		and eax, 0x4100
		jne mid
	again:
		fsub dword ptr M(0xaa2a18)
		fcom dword ptr M(0xaa2a18)
		fnstsw ax
		and eax, 0x4100
		je again
	mid:
		fld st(0)
		fmulp st(1), st(0)
		fld st(0)
		fmul st(0), st(1)
		fld st(0)
		fmul st(0), st(2)
		fld st(1)
		fmul st(0), st(2)
		fld st(3)
		fmul dword ptr M(0xa84d2c)
		fsubr dword ptr M(0xa81228)
		fxch st(3)
		fmul dword ptr M(0xabb518)
		faddp st(3), st(0)
		fld st(1)
		fmul dword ptr M(0xac27b8)
		fsubp st(3), st(0)
		fld st(0)
		fmul dword ptr M(0xac27b4)
		faddp st(3), st(0)
		fmul st(0), st(3)
		fmul dword ptr M(0xac27b0)
		fsubp st(2), st(0)
		fld st(0)
		fmul st(0), st(1)
		fmul dword ptr M(0xac27ac)
		faddp st(2), st(0)
		fxch st(1)
		fstp st(2)
		fstp st(0)
		ret
		nop
		nop
		nop
		nop
		nop
		nop
		nop
		nop
		nop
		nop
		nop
		nop
		nop
		nop
		nop
	}
}

#pragma code_seg(".text$00874340")
__declspec(naked) void MssResampleX87()
{
	__asm
	{
		push ebp
		mov ebp, esp
		pushad
		push ebp
		mov ecx, dword ptr [ebp + 8]
		mov esi, dword ptr [ebp + 0xc]
		mov edi, dword ptr [ebp + 0x10]
		mov ebx, dword ptr [ebp + 0x18]
		mov eax, dword ptr [ebp + 0x1c]
		mov ebx, dword ptr [ebx]
		mov edx, dword ptr [ebp + 0x20]
		mov dword ptr M(0xb11d50), ebx
		mov ebp, dword ptr [ebp + 0x14]
		mov ebp, dword ptr [ebp]
		cmp ecx, 2
		jl tail
		sub ecx, 2
	pair:
		fld dword ptr [esi + ebp*4 + 4]
		fsub dword ptr [esi + ebp*4]
		fild qword ptr M(0xb11d50)
		fmulp st(1), st(0)
		fmul dword ptr M(0xb11d58)
		add ebx, edx
		fadd dword ptr [esi + ebp*4]
		adc ebp, eax
		add edi, 4
		mov dword ptr M(0xb11d50), ebx
		fstp dword ptr [edi - 4]
		fld dword ptr [esi + ebp*4 + 4]
		fsub dword ptr [esi + ebp*4]
		fild qword ptr M(0xb11d50)
		fmulp st(1), st(0)
		fmul dword ptr M(0xb11d58)
		add ebx, edx
		fadd dword ptr [esi + ebp*4]
		adc ebp, eax
		add edi, 4
		mov dword ptr M(0xb11d50), ebx
		fstp dword ptr [edi - 4]
		sub ecx, 2
		jge pair
		add ecx, 2
	tail:
		test ecx, 1
		je done
		fld dword ptr [esi + ebp*4 + 4]
		fsub dword ptr [esi + ebp*4]
		fild qword ptr M(0xb11d50)
		fmulp st(1), st(0)
		fmul dword ptr M(0xb11d58)
		add ebx, edx
		fadd dword ptr [esi + ebp*4]
		adc ebp, eax
		add edi, 4
		mov dword ptr M(0xb11d50), ebx
		fstp dword ptr [edi - 4]
		sub ecx, 1
		jmp tail
	done:
		mov ecx, ebp
		pop ebp
		mov edx, dword ptr [ebp + 0x18]
		mov eax, dword ptr [ebp + 0x14]
		mov dword ptr [edx], ebx
		mov dword ptr [eax], ecx
		popad
		leave
		ret
	}
}

#pragma code_seg(".text$00874410")
__declspec(naked) void MssResample3DNow()
{
	__asm
	{
		push ebp
		mov ebp, esp
		pushad
		push ebp
		mov ecx, dword ptr [ebp + 8]
		mov esi, dword ptr [ebp + 0xc]
		mov edi, dword ptr [ebp + 0x10]
		mov eax, dword ptr [ebp + 0x1c]
		mov edx, dword ptr [ebp + 0x20]
		mov ebx, dword ptr [ebp + 0x18]
		mov ebx, dword ptr [ebx]
		mov dword ptr M(0xb11d68), ebx
		mov ebp, dword ptr [ebp + 0x14]
		mov ebp, dword ptr [ebp]
		movq mm0, qword ptr M(0xb11d60)
		cmp ecx, 2
		jl tail
		sub ecx, 2
	pair:
		movd mm1, dword ptr M(0xb11d6a)
		movd mm2, dword ptr [esi + ebp*4]
		movd mm3, dword ptr [esi + ebp*4 + 4]
		add ebx, edx
		adc ebp, eax
		mov dword ptr M(0xb11d68), ebx
		movd mm4, dword ptr M(0xb11d6a)
		movd mm5, dword ptr [esi + ebp*4]
		movd mm6, dword ptr [esi + ebp*4 + 4]
		pi2fd mm1, mm1
		pi2fd mm4, mm4
		pfmul mm1, mm0
		pfmul mm4, mm0
		pfsub mm3, mm2
		pfsub mm6, mm5
		pfmul mm1, mm3
		pfmul mm4, mm6
		pfadd mm1, mm2
		pfadd mm4, mm5
		movd dword ptr [edi], mm1
		movd dword ptr [edi + 4], mm4
		add ebx, edx
		adc ebp, eax
		add edi, 8
		mov dword ptr M(0xb11d68), ebx
		sub ecx, 2
		jge pair
		add ecx, 2
	tail:
		test ecx, 1
		je done
		movd mm1, dword ptr M(0xb11d6a)
		movd mm2, dword ptr [esi + ebp*4]
		movd mm3, dword ptr [esi + ebp*4 + 4]
		pi2fd mm1, mm1
		pfmul mm1, mm0
		pfsub mm3, mm2
		pfmul mm1, mm3
		pfadd mm1, mm2
		add ebx, edx
		adc ebp, eax
		movd dword ptr [edi], mm1
		add edi, 4
		mov dword ptr M(0xb11d68), ebx
		sub ecx, 1
		jmp tail
	done:
		femms
		mov ecx, ebp
		pop ebp
		mov edx, dword ptr [ebp + 0x18]
		mov dword ptr [edx], ebx
		mov edx, dword ptr [ebp + 0x14]
		mov dword ptr [edx], ecx
		popad
		leave
		ret
	}
}

#pragma code_seg(".text$00874720")
__declspec(naked) void MssPolyC()
{
	__asm
	{
		fld dword ptr [esp + 4]
		fcom dword ptr M(0xaa2a18)
		fnstsw ax
		and eax, 0x4100
		jne mid
	again:
		fsub dword ptr M(0xaa2a18)
		fcom dword ptr M(0xaa2a18)
		fnstsw ax
		and eax, 0x4100
		je again
	mid:
		fld st(0)
		fmul st(0), st(1)
		fld st(0)
		fmul st(0), st(2)
		fld st(0)
		fmul st(0), st(2)
		fld st(0)
		fmul st(0), st(3)
		fld st(0)
		fmul st(0), st(4)
		fld st(0)
		fmul st(0), st(5)
		fstp dword ptr [esp + 4]
		fxch st(3)
		fmul dword ptr M(0xab45f0)
		fsubp st(5), st(0)
		fxch st(1)
		fmul dword ptr M(0xac27d0)
		faddp st(4), st(0)
		fmul dword ptr M(0xac27cc)
		fsubp st(3), st(0)
		fld st(0)
		fmul dword ptr M(0xac27c8)
		faddp st(3), st(0)
		fld dword ptr [esp + 4]
		fmul dword ptr M(0xac27c4)
		fsubp st(3), st(0)
		fld dword ptr [esp + 4]
		fmul st(0), st(2)
		fmul dword ptr M(0xac27c0)
		faddp st(3), st(0)
		fstp st(0)
		fstp st(0)
		ret
		nop
		nop
		nop
		nop
		nop
		nop
		nop
	}
}
#pragma code_seg()
#pragma optimize("", on)

// Miles Sound System mixer inner loops (hand-written x86 assembly in the
// original: ADPCM decode, resamplers, filters). Names inferred.
extern float gMssBias;   // 0x00B11B60
#pragma optimize("", off)

#pragma code_seg(".text$00870430")
__declspec(naked) void MssSwapWords()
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
		mov ebx, dword ptr [ebp + 8]
		mov ecx, dword ptr [ebp + 8]
		mov esi, dword ptr [ebp + 0xc]
		shl ebx, 1
		mov edi, dword ptr [ebp + 0x10]
		add ebx, esi
	again:
		mov eax, dword ptr [esi + ecx*2 - 4]
		mov edx, dword ptr [ebx + ecx*2 - 4]
		rol edx, 0x10
		xchg dx, ax
		rol edx, 0x10
		mov dword ptr [edi + ecx*4 - 8], edx
		mov dword ptr [edi + ecx*4 - 4], eax
		sub ecx, 2
		jg again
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

#pragma code_seg(".text$00870880")
__declspec(naked) int MssCpuidAvail()
{
	__asm
	{
		push ecx
		pushfd
		push ebp
		mov ebp, esp
		sub esp, 0x20
		pushfd
		pop eax
		mov ecx, eax
		xor eax, 0x200000
		push eax
		popfd
		pushfd
		pop eax
		xor eax, ecx
		mov esp, ebp
		pop ebp
		popfd
		pop ecx
		ret
	}
}

#pragma code_seg(".text$00871E50")
__declspec(naked) void MssAdpcmSSE()
{
	__asm
	{
		push eax
		push ebx
		push ecx
		push edx
		push esi
		push edi
		push ebp
		mov esi, dword ptr [esp + 0x20]
		mov edi, dword ptr [esi + 0xc]
		mov ebp, dword ptr [esi + 0x10]
		movss xmm2, dword ptr [esi + 4]
		movss xmm3, dword ptr [esi + 8]
		movss xmm4, xmm2
	top:
		cmp dword ptr [esi], 0
		jle done
		sub dword ptr [esi], 0x1c
		movzx eax, byte ptr [edi]
		shr eax, 4
		movzx ebx, byte ptr [edi]
		and ebx, 0xf
		shl ebx, 6
		add edi, 1
		xor edx, edx
		mov ecx, 0xfffffff2
		add edi, 0xe
		add ebp, 0x70
	inner:
		mulss xmm4, dword ptr [eax*4 + 0xb11738]
		mov dl, byte ptr [edi + ecx]
		shr dl, 4
		mulss xmm3, dword ptr [eax*4 + 0xb11748]
		addss xmm4, dword ptr [ebx + edx*4 + 0xb11758]
		mulss xmm2, dword ptr [eax*4 + 0xb11748]
		addss xmm4, xmm3
		movss dword ptr [ebp + ecx*8], xmm4
		movss xmm3, xmm4
		mov dl, byte ptr [edi + ecx]
		and dl, 0xf
		mulss xmm4, dword ptr [eax*4 + 0xb11738]
		addss xmm4, dword ptr [ebx + edx*4 + 0xb11758]
		addss xmm4, xmm2
		movss xmm2, xmm4
		movss dword ptr [ebp + ecx*8 + 4], xmm4
		inc ecx
		jl inner
		jmp top
	done:
		movss dword ptr [esi + 4], xmm2
		movss dword ptr [esi + 8], xmm3
		mov dword ptr [esi + 0x10], ebp
		pop ebp
		pop edi
		pop esi
		pop edx
		pop ecx
		pop ebx
		pop eax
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
	}
}

#pragma code_seg(".text$00871F20")
__declspec(naked) void MssAdpcmX87()
{
	__asm
	{
		push ebp
		mov ebp, esp
		push ebx
		push esi
		push edi
		push eax
		push ebx
		push ecx
		push edx
		push esi
		push edi
		mov esi, dword ptr [ebp + 8]
		mov ebx, dword ptr [esi + 0x10]
		mov edx, dword ptr [esi + 4]
		mov ecx, dword ptr [esi + 8]
		mov dword ptr [ebx - 4], edx
		mov dword ptr [ebx - 8], ecx
		mov edi, dword ptr [esi + 0xc]
		xor edx, edx
	top:
		cmp dword ptr [esi], 0
		jle done
		sub dword ptr [esi], 0x1c
		xor eax, eax
		mov al, byte ptr [edi]
		shr eax, 4
		fld dword ptr [eax*4 + 0xb11748]
		fld dword ptr [eax*4 + 0xb11738]
		mov al, byte ptr [edi]
		mov ecx, 0xfffffff2
		mov dl, byte ptr [edi + 1]
		shr dl, 4
		and eax, 0xf
		add ebx, 0x70
		shl eax, 6
		add edi, 0xf
	inner:
		fld dword ptr [ebx + ecx*8 - 4]
		fmul st(0), st(1)
		fld dword ptr [ebx + ecx*8 - 8]
		fmul st(0), st(3)
		fxch st(1)
		fadd dword ptr [eax + edx*4 + 0xb11758]
		faddp st(1), st(0)
		mov dl, byte ptr [edi + ecx]
		and dl, 0xf
		fstp dword ptr [ebx + ecx*8]
		fld dword ptr [ebx + ecx*8]
		fmul st(0), st(1)
		fld dword ptr [ebx + ecx*8 - 4]
		fmul st(0), st(3)
		fxch st(1)
		fadd dword ptr [eax + edx*4 + 0xb11758]
		faddp st(1), st(0)
		mov dl, byte ptr [edi + ecx + 1]
		shr dl, 4
		fstp dword ptr [ebx + ecx*8 + 4]
		inc ecx
		jl inner
		fstp st(0)
		fstp st(0)
		jmp top
	done:
		mov edx, dword ptr [ebx + ecx*8 - 4]
		mov dword ptr [esi + 4], edx
		mov edx, dword ptr [ebx + ecx*8 - 8]
		mov dword ptr [esi + 8], edx
		mov dword ptr [esi + 0x10], ebx
		pop edi
		pop esi
		pop edx
		pop ecx
		pop ebx
		pop eax
		pop edi
		pop esi
		pop ebx
		pop ebp
		ret
		nop
	}
}

#pragma code_seg(".text$00871FE0")
__declspec(naked) void MssAdpcm3DNow()
{
	__asm
	{
		push ebp
		mov ebp, esp
		push ebx
		push esi
		push edi
		push eax
		push ebx
		push ecx
		push edx
		push esi
		push edi
		mov esi, dword ptr [ebp + 8]
		mov edi, dword ptr [esi + 0xc]
		mov ebx, dword ptr [esi + 0x10]
		movd mm2, dword ptr [esi + 4]
		movd mm3, dword ptr [esi + 8]
	top:
		cmp dword ptr [esi], 0
		jle done
		sub dword ptr [esi], 0x1c
		xor eax, eax
		mov al, byte ptr [edi]
		shr eax, 4
		movd mm0, dword ptr [eax*4 + 0xb11738]
		movd mm1, dword ptr [eax*4 + 0xb11748]
		mov al, byte ptr [edi]
		and eax, 0xf
		shl eax, 6
		add edi, 1
		xor edx, edx
		mov ecx, 0xfffffff2
		add edi, 0xe
		add ebx, 0x70
	inner:
		mov dl, byte ptr [edi + ecx]
		shr dl, 4
		movq mm4, mm2
		pfmul mm4, mm0
		movq mm5, mm3
		pfmul mm5, mm1
		movd mm6, dword ptr [eax + edx*4 + 0xb11758]
		pfadd mm4, mm5
		pfadd mm4, mm6
		movq mm3, mm4
		mov dl, byte ptr [edi + ecx]
		and dl, 0xf
		movq mm4, mm3
		pfmul mm4, mm0
		movq mm5, mm2
		pfmul mm5, mm1
		movd mm6, dword ptr [eax + edx*4 + 0xb11758]
		pfadd mm4, mm6
		pfadd mm4, mm5
		movq mm2, mm4
		movd dword ptr [ebx + ecx*8], mm3
		movd dword ptr [ebx + ecx*8 + 4], mm2
		inc ecx
		jl inner
		jmp top
	done:
		movd dword ptr [esi + 4], mm2
		movd dword ptr [esi + 8], mm3
		mov dword ptr [esi + 0x10], ebx
		femms
		pop edi
		pop esi
		pop edx
		pop ecx
		pop ebx
		pop eax
		pop edi
		pop esi
		pop ebx
		pop ebp
		ret
		nop
	}
}

#pragma code_seg(".text$00872320")
__declspec(naked) void MssLookup8to32()
{
	__asm
	{
		push ebp
		mov ebp, esp
		pushad
		mov ecx, dword ptr [ebp + 8]
		mov esi, dword ptr [ebp + 0xc]
		mov edi, dword ptr [ebp + 0x10]
		xor eax, eax
		xor edx, edx
	head:
		test ecx, 3
		je quad
		mov al, byte ptr [ecx + esi - 1]
		mov ebx, dword ptr [eax*4 + 0xb53c38]
		mov dword ptr [edi + ecx*4 - 4], ebx
		sub ecx, 1
		je done
		jmp head
	quad:
		mov al, byte ptr [ecx + esi - 4]
		mov dl, byte ptr [ecx + esi - 3]
		mov ebx, dword ptr [eax*4 + 0xb53c38]
		mov ebp, dword ptr [edx*4 + 0xb53c38]
		mov al, byte ptr [ecx + esi - 2]
		mov dl, byte ptr [ecx + esi - 1]
		mov dword ptr [edi + ecx*4 - 0x10], ebx
		mov dword ptr [edi + ecx*4 - 0xc], ebp
		mov ebx, dword ptr [eax*4 + 0xb53c38]
		mov ebp, dword ptr [edx*4 + 0xb53c38]
		mov dword ptr [edi + ecx*4 - 8], ebx
		mov dword ptr [edi + ecx*4 - 4], ebp
		sub ecx, 4
		jg quad
	done:
		popad
		leave
		ret
	}
}

#pragma code_seg(".text$00872CC0")
__declspec(naked) void MssOnePole()
{
	__asm
	{
		push ebp
		mov ebp, esp
		push ebx
		push ecx
		push esi
		push edi
		mov ecx, dword ptr [ebp + 0xc]
		mov edi, dword ptr [ebp + 8]
		shl ecx, 2
		mov ebx, dword ptr [ebp + 0x14]
		mov esi, dword ptr [ebp + 0x10]
		add ebx, ecx
		add esi, ecx
		neg ecx
		fld dword ptr [edi]
	loop1:
		fmul dword ptr [edi + 4]
		fld dword ptr [edi + 8]
		fmul dword ptr [ecx + esi]
		faddp st(1), st(0)
		fst dword ptr [ecx + ebx]
		add ecx, 4
		jl loop1
		fstp dword ptr [edi]
		pop edi
		pop esi
		pop ecx
		pop ebx
		leave
		ret
	}
}

#pragma code_seg(".text$00872D00")
__declspec(naked) void MssBiquad()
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
		mov edx, dword ptr [ebp + 8]
		mov esi, dword ptr [ebp + 0x10]
		mov edi, dword ptr [ebp + 0x14]
		mov ecx, 0
		mov eax, dword ptr [edx]
		shl eax, 2
		mov ebx, dword ptr [edx + 4]
		shl ebx, 2
		add eax, dword ptr [edx + 0xc]
		add ebx, dword ptr [edx + 0xc]
		push ebp
		mov ebp, dword ptr [ebp + 0xc]
	loop1:
		fld dword ptr [esi + ecx*4]
		fmul dword ptr [edx + 0x14]
		fld dword ptr [edx + 0x18]
		fmul dword ptr [edx + 0x1c]
		fxch st(1)
		fadd dword ptr [ebx - 4]
		fld st(0)
		fmul dword ptr [edx + 0x10]
		sub eax, 4
		sub ebx, 4
		fadd dword ptr [esi + ecx*4]
		fadd gMssBias
		fld dword ptr [edx + 0x20]
		fxch st(2)
		fstp dword ptr [edi + ecx*4]
		fst dword ptr [eax]
		fmulp st(1), st(0)
		inc ecx
		faddp st(1), st(0)
		fst dword ptr [eax]
		fstp dword ptr [edx + 0x18]
		cmp ecx, ebp
		jl loop1
		pop ebp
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

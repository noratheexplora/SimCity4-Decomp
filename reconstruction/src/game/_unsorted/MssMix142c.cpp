// Miles Sound System cubic resamplers (hand-written 3DNow and SSE assembly
// in the original). Names inferred; one base symbol for all data references.
extern char gMss[];   // 0x00B11C70
#define M(a) [gMss + ((a) - 0xB11C70)]
#pragma optimize("", off)

#pragma code_seg(".text$00873EA0")
__declspec(naked) void MssCubic3DNow()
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
		mov dword ptr M(0xb11c78), ebx
		mov ebp, dword ptr [ebp + 0x14]
		mov ebp, dword ptr [ebp]
		cmp ecx, 2
		jl tail
		sub ecx, 2
	pair:
		movd mm7, dword ptr M(0xb11c7a)
		pi2fd mm7, mm7
		pfmul mm7, qword ptr M(0xb11c70)
		movd mm0, dword ptr [esi + ebp*4 - 4]
		movd mm1, dword ptr [esi + ebp*4]
		movd mm2, dword ptr [esi + ebp*4 + 4]
		movd mm3, dword ptr [esi + ebp*4 + 8]
		add ebx, edx
		adc ebp, eax
		mov dword ptr M(0xb11c78), ebx
		movd mm4, dword ptr M(0xb11c7a)
		punpckldq mm0, dword ptr [esi + ebp*4 - 4]
		punpckldq mm1, dword ptr [esi + ebp*4]
		punpckldq mm2, dword ptr [esi + ebp*4 + 4]
		punpckldq mm3, dword ptr [esi + ebp*4 + 8]
		pi2fd mm4, mm4
		pfmul mm4, qword ptr M(0xb11c70)
		punpckldq mm7, mm4
		add ebx, edx
		adc ebp, eax
		mov dword ptr M(0xb11c78), ebx
		movq mm5, qword ptr M(0xb11c88)
		movq mm4, mm1
		pfmul mm5, mm2
		pfsub mm4, mm2
		pfadd mm5, mm0
		pfmul mm4, qword ptr M(0xb11c90)
		movq mm6, qword ptr M(0xb11c98)
		pfsub mm4, mm0
		pfmul mm6, mm1
		pfadd mm4, mm3
		pfadd mm6, mm3
		pfmul mm4, qword ptr M(0xb11c80)
		pfmul mm6, qword ptr M(0xb11c80)
		pfsub mm5, mm6
		movq mm6, mm2
		pfsub mm6, mm0
		pfmul mm6, qword ptr M(0xb11c80)
		pfmul mm6, mm7
		pfmul mm7, mm7
		pfmul mm5, mm7
		pfmul mm7, mm7
		pfmul mm4, mm7
		pfadd mm6, mm5
		pfadd mm1, mm4
		pfadd mm1, mm6
		add edi, 8
		sub ecx, 2
		movq qword ptr [edi - 8], mm1
		jge pair
		add ecx, 2
	tail:
		test ecx, 1
		je done
		movd mm7, dword ptr M(0xb11c7a)
		movd mm0, dword ptr [esi + ebp*4 - 4]
		movd mm1, dword ptr [esi + ebp*4]
		movd mm2, dword ptr [esi + ebp*4 + 4]
		movd mm3, dword ptr [esi + ebp*4 + 8]
		pi2fd mm7, mm7
		pfmul mm7, qword ptr M(0xb11c70)
		movq mm4, mm1
		pfsub mm4, mm2
		pfmul mm4, qword ptr M(0xb11c90)
		pfsub mm4, mm0
		pfadd mm4, mm3
		pfmul mm4, qword ptr M(0xb11c80)
		movd mm5, dword ptr M(0xb11c88)
		pfmul mm5, mm2
		pfadd mm5, mm0
		movd mm6, dword ptr M(0xb11c98)
		pfmul mm6, mm1
		pfadd mm6, mm3
		pfmul mm6, qword ptr M(0xb11c80)
		pfsub mm5, mm6
		movq mm6, mm2
		pfsub mm6, mm0
		pfmul mm6, qword ptr M(0xb11c80)
		pfmul mm6, mm7
		pfmul mm7, mm7
		pfmul mm5, mm7
		pfmul mm7, mm7
		pfmul mm4, mm7
		pfadd mm6, mm5
		pfadd mm1, mm4
		pfadd mm1, mm6
		add ebx, edx
		adc ebp, eax
		movd dword ptr [edi], mm1
		add edi, 4
		mov dword ptr M(0xb11c78), ebx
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

#pragma code_seg(".text$008740A0")
__declspec(naked) void MssCubicSSE()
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
		mov ebp, dword ptr [ebp + 0x14]
		mov ebp, dword ptr [ebp]
		mov dword ptr M(0xb11d40), esp
		cmp ecx, 4
		jl tail
		sub ecx, 4
	quad:
		shr ebx, 1
		mov esp, dword ptr [esi + ebp*4 - 4]
		mov dword ptr M(0xb11cf0), ebx
		mov dword ptr M(0xb11cb0), esp
		mov esp, dword ptr [esi + ebp*4]
		shl ebx, 1
		add ebx, edx
		mov dword ptr M(0xb11cc0), esp
		mov esp, dword ptr [esi + ebp*4 + 4]
		mov dword ptr M(0xb11cd0), esp
		mov esp, dword ptr [esi + ebp*4 + 8]
		mov dword ptr M(0xb11ce0), esp
		adc ebp, eax
		shr ebx, 1
		mov esp, dword ptr [esi + ebp*4 - 4]
		mov dword ptr M(0xb11cf4), ebx
		mov dword ptr M(0xb11cb4), esp
		mov esp, dword ptr [esi + ebp*4]
		shl ebx, 1
		add ebx, edx
		mov dword ptr M(0xb11cc4), esp
		mov esp, dword ptr [esi + ebp*4 + 4]
		mov dword ptr M(0xb11cd4), esp
		mov esp, dword ptr [esi + ebp*4 + 8]
		mov dword ptr M(0xb11ce4), esp
		adc ebp, eax
		shr ebx, 1
		mov esp, dword ptr [esi + ebp*4 - 4]
		mov dword ptr M(0xb11cf8), ebx
		mov dword ptr M(0xb11cb8), esp
		mov esp, dword ptr [esi + ebp*4]
		shl ebx, 1
		add ebx, edx
		mov dword ptr M(0xb11cc8), esp
		mov esp, dword ptr [esi + ebp*4 + 4]
		mov dword ptr M(0xb11cd8), esp
		mov esp, dword ptr [esi + ebp*4 + 8]
		mov dword ptr M(0xb11ce8), esp
		adc ebp, eax
		shr ebx, 1
		mov esp, dword ptr [esi + ebp*4 - 4]
		mov dword ptr M(0xb11cfc), ebx
		mov dword ptr M(0xb11cbc), esp
		mov esp, dword ptr [esi + ebp*4]
		shl ebx, 1
		add ebx, edx
		mov dword ptr M(0xb11ccc), esp
		mov esp, dword ptr [esi + ebp*4 + 4]
		mov dword ptr M(0xb11cdc), esp
		mov esp, dword ptr [esi + ebp*4 + 8]
		mov dword ptr M(0xb11cec), esp
		adc ebp, eax
		cvtpi2ps xmm7, qword ptr M(0xb11cf8)
		movaps xmm0, xmmword ptr M(0xb11cb0)
		shufps xmm7, xmm7, 0x40
		movaps xmm1, xmmword ptr M(0xb11cc0)
		cvtpi2ps xmm7, qword ptr M(0xb11cf0)
		movaps xmm2, xmmword ptr M(0xb11cd0)
		shufps xmm7, xmm7, 0xe4
		movaps xmm3, xmmword ptr M(0xb11ce0)
		mulps xmm7, xmmword ptr M(0xb11ca0)
		movaps xmm5, xmmword ptr M(0xb11d10)
		movaps xmm4, xmm1
		mulps xmm5, xmm2
		subps xmm4, xmm2
		addps xmm5, xmm0
		mulps xmm4, xmmword ptr M(0xb11d20)
		movaps xmm6, xmmword ptr M(0xb11d30)
		subps xmm4, xmm0
		mulps xmm6, xmm1
		addps xmm4, xmm3
		addps xmm6, xmm3
		mulps xmm4, xmmword ptr M(0xb11d00)
		mulps xmm6, xmmword ptr M(0xb11d00)
		subps xmm5, xmm6
		movaps xmm6, xmm2
		subps xmm6, xmm0
		mulps xmm6, xmmword ptr M(0xb11d00)
		mulps xmm6, xmm7
		mulps xmm7, xmm7
		mulps xmm5, xmm7
		mulps xmm7, xmm7
		mulps xmm4, xmm7
		addps xmm6, xmm5
		addps xmm1, xmm4
		addps xmm1, xmm6
		add edi, 0x10
		sub ecx, 4
		movaps xmmword ptr [edi - 0x10], xmm1
		jge quad
		add ecx, 4
	tail:
		test ecx, 3
		je done
		shr ebx, 1
		movss xmm0, dword ptr [esi + ebp*4 - 4]
		mov dword ptr M(0xb11cf0), ebx
		movss xmm1, dword ptr [esi + ebp*4]
		shl ebx, 1
		add ebx, edx
		movss xmm2, dword ptr [esi + ebp*4 + 4]
		movss xmm3, dword ptr [esi + ebp*4 + 8]
		adc ebp, eax
		cvtpi2ps xmm7, qword ptr M(0xb11cf0)
		mulps xmm7, xmmword ptr M(0xb11ca0)
		movss xmm4, xmm1
		subss xmm4, xmm2
		mulss xmm4, dword ptr M(0xb11d20)
		subss xmm4, xmm0
		addss xmm4, xmm3
		mulss xmm4, dword ptr M(0xb11d00)
		movss xmm5, dword ptr M(0xb11d10)
		mulss xmm5, xmm2
		addss xmm5, xmm0
		movss xmm6, dword ptr M(0xb11d30)
		mulss xmm6, xmm1
		addss xmm6, xmm3
		mulss xmm6, dword ptr M(0xb11d00)
		subss xmm5, xmm6
		movss xmm6, xmm2
		subss xmm6, xmm0
		mulss xmm6, dword ptr M(0xb11d00)
		mulss xmm6, xmm7
		mulss xmm7, xmm7
		mulss xmm5, xmm7
		mulss xmm7, xmm7
		mulss xmm4, xmm7
		addss xmm6, xmm5
		addss xmm1, xmm4
		addss xmm1, xmm6
		movss dword ptr [edi], xmm1
		add edi, 4
		sub ecx, 1
		jmp tail
	done:
		mov esp, dword ptr M(0xb11d40)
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

#pragma code_seg(".text$00874510")
__declspec(naked) void MssResampleSSE()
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
		mov ebp, dword ptr [ebp + 0x14]
		mov ebp, dword ptr [ebp]
		movaps xmm7, xmmword ptr M(0xb11d70)
		cmp ecx, 8
		jl tail
		sub ecx, 8
	oct:
		push edi
		shr ebx, 1
		mov edi, dword ptr [esi + ebp*4 + 4]
		mov dword ptr M(0xb11db0), ebx
		mov dword ptr M(0xb11da0), edi
		mov edi, dword ptr [esi + ebp*4]
		shl ebx, 1
		add ebx, edx
		mov dword ptr M(0xb11d80), edi
		adc ebp, eax
		shr ebx, 1
		mov edi, dword ptr [esi + ebp*4 + 4]
		mov dword ptr M(0xb11db4), ebx
		mov dword ptr M(0xb11da4), edi
		mov edi, dword ptr [esi + ebp*4]
		shl ebx, 1
		add ebx, edx
		mov dword ptr M(0xb11d84), edi
		adc ebp, eax
		shr ebx, 1
		mov edi, dword ptr [esi + ebp*4 + 4]
		mov dword ptr M(0xb11db8), ebx
		mov dword ptr M(0xb11da8), edi
		mov edi, dword ptr [esi + ebp*4]
		shl ebx, 1
		add ebx, edx
		mov dword ptr M(0xb11d88), edi
		adc ebp, eax
		shr ebx, 1
		mov edi, dword ptr [esi + ebp*4 + 4]
		mov dword ptr M(0xb11dbc), ebx
		mov dword ptr M(0xb11dac), edi
		mov edi, dword ptr [esi + ebp*4]
		shl ebx, 1
		add ebx, edx
		mov dword ptr M(0xb11d8c), edi
		adc ebp, eax
		movaps xmm1, xmmword ptr M(0xb11da0)
		shr ebx, 1
		mov edi, dword ptr [esi + ebp*4 + 4]
		mov dword ptr M(0xb11dc0), ebx
		mov dword ptr M(0xb11da0), edi
		mov edi, dword ptr [esi + ebp*4]
		shl ebx, 1
		add ebx, edx
		mov dword ptr M(0xb11d90), edi
		adc ebp, eax
		shr ebx, 1
		mov edi, dword ptr [esi + ebp*4 + 4]
		mov dword ptr M(0xb11dc4), ebx
		mov dword ptr M(0xb11da4), edi
		mov edi, dword ptr [esi + ebp*4]
		shl ebx, 1
		add ebx, edx
		mov dword ptr M(0xb11d94), edi
		adc ebp, eax
		shr ebx, 1
		mov edi, dword ptr [esi + ebp*4 + 4]
		mov dword ptr M(0xb11dc8), ebx
		mov dword ptr M(0xb11da8), edi
		mov edi, dword ptr [esi + ebp*4]
		shl ebx, 1
		add ebx, edx
		mov dword ptr M(0xb11d98), edi
		adc ebp, eax
		shr ebx, 1
		mov edi, dword ptr [esi + ebp*4 + 4]
		mov dword ptr M(0xb11dcc), ebx
		mov dword ptr M(0xb11dac), edi
		mov edi, dword ptr [esi + ebp*4]
		shl ebx, 1
		add ebx, edx
		mov dword ptr M(0xb11d9c), edi
		adc ebp, eax
		movaps xmm3, xmmword ptr M(0xb11da0)
		cvtpi2ps xmm6, qword ptr M(0xb11db8)
		cvtpi2ps xmm5, qword ptr M(0xb11dc8)
		shufps xmm6, xmm6, 0x40
		shufps xmm5, xmm5, 0x40
		cvtpi2ps xmm6, qword ptr M(0xb11db0)
		cvtpi2ps xmm5, qword ptr M(0xb11dc0)
		shufps xmm6, xmm6, 0xe4
		shufps xmm5, xmm5, 0xe4
		pop edi
		mulps xmm6, xmm7
		mulps xmm5, xmm7
		subps xmm1, xmmword ptr M(0xb11d80)
		subps xmm3, xmmword ptr M(0xb11d90)
		mulps xmm1, xmm6
		mulps xmm3, xmm5
		add edi, 0x20
		addps xmm1, xmmword ptr M(0xb11d80)
		addps xmm3, xmmword ptr M(0xb11d90)
		movaps xmmword ptr [edi - 0x20], xmm1
		movaps xmmword ptr [edi - 0x10], xmm3
		sub ecx, 8
		jge oct
		add ecx, 8
	tail:
		test ecx, 7
		je done
		shr ebx, 1
		movss xmm1, dword ptr [esi + ebp*4 + 4]
		cvtsi2ss xmm6, ebx
		movss xmm0, dword ptr [esi + ebp*4]
		subss xmm1, xmm0
		mulss xmm6, xmm7
		shl ebx, 1
		mulss xmm1, xmm6
		add edi, 4
		add ebx, edx
		addss xmm0, xmm1
		adc ebp, eax
		movss dword ptr [edi - 4], xmm0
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
#pragma code_seg()
#pragma optimize("", on)

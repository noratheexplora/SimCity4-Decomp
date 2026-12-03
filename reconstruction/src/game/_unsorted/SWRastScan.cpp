// f56: software rasterizer scanline routines (names inferred), inline assembly
#pragma code_seg(".text$008F2AC0")
__declspec(naked) void R008F2AC0()
{
	__asm
	{
		mov eax, dword ptr [esp + 0x2c]
		sub esp, 8
		test eax, eax
		je L8F2B37
		mov eax, dword ptr [esp + 0x1c]
		mov edx, dword ptr [esp + 0x24]
		push ebx
		mov ebx, dword ptr [esp + 0x30]
		lea ecx, [eax*4]
		push ebp
		lea eax, [edx + edx]
		mov edx, dword ptr [esp + 0x44]
		push esi
		mov esi, dword ptr [esp + 0x20]
		push edi
		mov edi, dword ptr [esp + 0x48]
		mov dword ptr [esp + 0x10], ecx
		mov ecx, dword ptr [esp + 0x20]
		mov dword ptr [esp + 0x14], eax
		mov eax, dword ptr [esp + 0x1c]
L8F2B01:
		mov ebp, esi
		shr ebp, 0x10
		mov dword ptr [eax], edi
		mov word ptr [ecx], bp
		add eax, dword ptr [esp + 0x10]
		add ecx, dword ptr [esp + 0x14]
		add edx, ebx
		jns L8F2B29
		mov ebp, dword ptr [esp + 0x30]
		lea eax, [eax + ebp*4]
		mov ebp, dword ptr [esp + 0x38]
		lea ecx, [ecx + ebp*2]
		add edx, dword ptr [esp + 0x40]
L8F2B29:
		add esi, dword ptr [esp + 0x28]
		dec dword ptr [esp + 0x44]
		jne L8F2B01
		pop edi
		pop esi
		pop ebp
		pop ebx
L8F2B37:
		add esp, 8
		ret
	}
}

#pragma code_seg(".text$008F2B40")
__declspec(naked) void R008F2B40()
{
	__asm
	{
		mov eax, dword ptr [esp + 0x2c]
		test eax, eax
		je L8F2B82
		mov edx, dword ptr [esp + 0x30]
		mov ecx, dword ptr [esp + 0x34]
		mov eax, dword ptr [esp + 4]
		push ebx
		mov ebx, dword ptr [esp + 0x2c]
		push ebp
		push esi
		mov esi, dword ptr [esp + 0x30]
		push edi
		mov edi, dword ptr [esp + 0x24]
		shl edi, 2
L8F2B67:
		mov dword ptr [eax], edx
		add eax, edi
		add ecx, esi
		jns L8F2B78
		mov ebp, dword ptr [esp + 0x28]
		lea eax, [eax + ebp*4]
		add ecx, ebx
L8F2B78:
		dec dword ptr [esp + 0x3c]
		jne L8F2B67
		pop edi
		pop esi
		pop ebp
		pop ebx
L8F2B82:
		ret
	}
}

#pragma code_seg(".text$008F2B90")
__declspec(naked) void R008F2B90()
{
	__asm
	{
		mov eax, dword ptr [esp + 0x2c]
		sub esp, 8
		test eax, eax
		je L8F2C0C
		mov eax, dword ptr [esp + 0x1c]
		mov edx, dword ptr [esp + 0x24]
		push ebx
		mov ebx, dword ptr [esp + 0x34]
		push ebp
		mov ebp, dword ptr [esp + 0x40]
		lea ecx, [eax*4]
		push esi
		mov esi, dword ptr [esp + 0x48]
		lea eax, [edx + edx]
		push edi
		mov edi, dword ptr [esp + 0x24]
		mov dword ptr [esp + 0x10], ecx
		mov ecx, dword ptr [esp + 0x1c]
		mov dword ptr [esp + 0x14], eax
		mov eax, dword ptr [esp + 0x20]
L8F2BD1:
		mov edx, edi
		shr edx, 0x10
		cmp dx, word ptr [eax]
		ja L8F2BE0
		mov dword ptr [ecx], ebp
		mov word ptr [eax], dx
L8F2BE0:
		add ecx, dword ptr [esp + 0x10]
		add eax, dword ptr [esp + 0x14]
		add esi, dword ptr [esp + 0x3c]
		jns L8F2BFE
		mov edx, dword ptr [esp + 0x30]
		lea ecx, [ecx + edx*4]
		mov edx, dword ptr [esp + 0x38]
		lea eax, [eax + edx*2]
		add esi, ebx
L8F2BFE:
		add edi, dword ptr [esp + 0x28]
		dec dword ptr [esp + 0x44]
		jne L8F2BD1
		pop edi
		pop esi
		pop ebp
		pop ebx
L8F2C0C:
		add esp, 8
		ret
	}
}

#pragma code_seg(".text$008F2C10")
__declspec(naked) void R008F2C10()
{
	__asm
	{
		mov eax, dword ptr [esp + 0x2c]
		sub esp, 8
		test eax, eax
		je L8F2C8D
		mov eax, dword ptr [esp + 0x1c]
		mov edx, dword ptr [esp + 0x24]
		push ebx
		mov ebx, dword ptr [esp + 0x2c]
		lea ecx, [eax*4]
		push ebp
		lea eax, [edx + edx]
		mov edx, dword ptr [esp + 0x44]
		push esi
		mov esi, dword ptr [esp + 0x3c]
		push edi
		mov edi, dword ptr [esp + 0x3c]
		mov dword ptr [esp + 0x10], ecx
		mov ecx, dword ptr [esp + 0x20]
		mov dword ptr [esp + 0x14], eax
		mov eax, dword ptr [esp + 0x1c]
L8F2C51:
		mov ebp, dword ptr [esp + 0x24]
		shr ebp, 0x10
		cmp bp, word ptr [ecx]
		ja L8F2C63
		mov ebp, dword ptr [esp + 0x48]
		mov dword ptr [eax], ebp
L8F2C63:
		add eax, dword ptr [esp + 0x10]
		add ecx, dword ptr [esp + 0x14]
		add edx, edi
		jns L8F2C7B
		mov ebp, dword ptr [esp + 0x30]
		lea eax, [eax + ebp*4]
		lea ecx, [ecx + ebx*2]
		add edx, esi
L8F2C7B:
		mov ebp, dword ptr [esp + 0x28]
		add dword ptr [esp + 0x24], ebp
		dec dword ptr [esp + 0x44]
		jne L8F2C51
		pop edi
		pop esi
		pop ebp
		pop ebx
L8F2C8D:
		add esp, 8
		ret
	}
}

#pragma code_seg(".text$008F49B0")
__declspec(naked) void R008F49B0()
{
	__asm
	{
		shr esi, 2
		jmp L8F49C0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x8d
		_emit 0x64
		_emit 0x24
		_emit 0x00
L8F49C0:
		mov eax, dword ptr [esi*4]
		mov ebx, 0xffffff
		and ebx, eax
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		cmp ebx, dword ptr [esp + 8]
		movd mm0, eax
		je L8F4A17
		movd mm1, dword ptr [edi + ebp]
		punpcklbw mm0, mm7
		movd mm2, eax
		psllw mm0, 2
		punpcklbw mm1, mm7
		pmulhw mm0, mm6
		punpcklbw mm2, mm2
		psubw mm0, mm1
		punpckhwd mm2, mm2
		paddw mm0, mm0
		punpckhdq mm2, mm2
		paddw mm0, mm0
		psrlw mm2, 1
		pmulhw mm2, mm5
		pmulhw mm0, mm2
		paddw mm0, mm1
		packuswb mm0, mm0
		movd dword ptr [edi + ebp], mm0
L8F4A17:
		add ebp, 4
		jne L8F49C0
		ret
	}
}

#pragma code_seg(".text$008F4A20")
__declspec(naked) void R008F4A20()
{
	__asm
	{
		shr esi, 2
		mov ebx, dword ptr [esp + 4]
		jmp L8F4A30
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
L8F4A30:
		movd mm0, dword ptr [esi*4]
		movd mm1, dword ptr [edi + ebp]
		movq mm2, mm0
		punpcklbw mm0, mm7
		psllw mm0, 2
		pmulhw mm0, mm6
		punpcklbw mm1, mm7
		psubw mm0, mm1
		punpcklbw mm2, mm2
		paddw mm0, mm0
		punpckhwd mm2, mm2
		paddw mm0, mm0
		punpckhdq mm2, mm2
		psrlw mm2, 1
		pmulhw mm2, mm5
		pmulhw mm0, mm2
		add ecx, edx
		adc esi, ebx
		paddw mm0, mm1
		add ebp, 4
		packuswb mm0, mm0
		movd dword ptr [edi + ebp - 4], mm0
		jne L8F4A30
		ret
	}
}

#pragma code_seg(".text$008F4A80")
__declspec(naked) void R008F4A80()
{
	__asm
	{
		shr esi, 2
		jmp L8F4A90
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x8d
		_emit 0x64
		_emit 0x24
		_emit 0x00
L8F4A90:
		mov eax, dword ptr [esi*4]
		mov ebx, 0xffffff00
		bswap eax
		and ebx, eax
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		cmp ebx, dword ptr [esp + 8]
		movd mm0, eax
		je L8F4AE9
		movd mm1, dword ptr [edi + ebp]
		punpcklbw mm0, mm7
		psllw mm0, 2
		pmulhw mm0, mm6
		movd mm2, eax
		punpcklbw mm1, mm7
		punpcklbw mm2, mm2
		psubw mm0, mm1
		punpckhwd mm2, mm2
		paddw mm0, mm0
		punpckhdq mm2, mm2
		paddw mm0, mm0
		psrlw mm2, 1
		pmulhw mm2, mm5
		pmulhw mm0, mm2
		paddw mm0, mm1
		packuswb mm0, mm0
		movd dword ptr [edi + ebp], mm0
L8F4AE9:
		add ebp, 4
		jne L8F4A90
		ret
	}
}

#pragma code_seg(".text$008F4AF0")
__declspec(naked) void R008F4AF0()
{
	__asm
	{
		shr esi, 2
		mov ebx, dword ptr [esp + 4]
		jmp L8F4B00
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
L8F4B00:
		mov eax, dword ptr [esi*4]
		bswap eax
		movd mm0, eax
		movd mm1, dword ptr [edi + ebp]
		movq mm2, mm0
		punpcklbw mm0, mm7
		psllw mm0, 2
		pmulhw mm0, mm6
		punpcklbw mm1, mm7
		psubw mm0, mm1
		punpcklbw mm2, mm2
		paddw mm0, mm0
		punpckhwd mm2, mm2
		paddw mm0, mm0
		punpckhdq mm2, mm2
		psrlw mm2, 1
		pmulhw mm2, mm5
		pmulhw mm0, mm2
		add ecx, edx
		adc esi, ebx
		paddw mm0, mm1
		add ebp, 4
		packuswb mm0, mm0
		movd dword ptr [edi + ebp - 4], mm0
		jne L8F4B00
		ret
	}
}

#pragma code_seg(".text$008F4B60")
extern "C" char G_B61FE0[];
extern "C" char G_B61BE0[];
__declspec(naked) void R008F4B60()
{
	__asm
	{
		shr esi, 1
		jmp L8F4B70
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F4B70
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F4B70:
		movzx eax, word ptr [esi*2]
		xor ebx, ebx
		mov bl, al
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		test eax, 0x8000
		je L8F4BCA
		shr eax, 8
		movd mm0, dword ptr [ebx*4 + G_B61FE0]
		movd mm1, dword ptr [eax*4 + G_B61BE0]
		punpcklbw mm0, mm7
		punpcklbw mm1, mm7
		movd mm2, dword ptr [edi + ebp]
		por mm0, mm1
		pmullw mm0, mm5
		punpcklbw mm2, mm7
		pmullw mm1, mm6
		paddw mm0, mm4
		paddw mm0, mm1
		add ebp, 4
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp - 4], mm0
		jne L8F4B70
		ret
L8F4BCA:
		add ebp, 4
		jne L8F4B70
		ret
	}
}

#pragma code_seg(".text$008F4BD0")
extern "C" char G_B603E0[];
extern "C" char G_B607E0[];
extern "C" char G_ACCB10[];
__declspec(naked) void R008F4BD0()
{
	__asm
	{
		shr esi, 1
		mov ebx, dword ptr [esp + 8]
		jmp L8F4BE0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		nop
L8F4BE0:
		movzx eax, word ptr [esi*2]
		mov ebx, 0xfff
		add ecx, edx
		and ebx, eax
		adc esi, dword ptr [esp + 4]
		cmp ebx, dword ptr [esp + 8]
		je L8F4C52
		mov ebx, eax
		shr ebx, 8
		and eax, 0xff
		movd mm1, dword ptr [edi + ebp]
		movd mm0, dword ptr [ebx*4 + G_B603E0]
		punpcklbw mm1, mm7
		movd mm2, dword ptr [eax*4 + G_B607E0]
		movq mm3, mm5
		shr ebx, 4
		paddd mm0, mm2
		pmulhw mm3, qword ptr [ebx*8 + G_ACCB10]
		punpcklbw mm0, mm7
		psllw mm0, 2
		pmulhw mm0, mm6
		psubw mm0, mm1
		psllw mm0, 2
		pmulhw mm0, mm3
		add ebp, 4
		paddw mm0, mm1
		packuswb mm0, mm0
		movd dword ptr [edi + ebp - 4], mm0
		jne L8F4BE0
		ret
L8F4C52:
		add ebp, 4
		jne L8F4BE0
		ret
	}
}

#pragma code_seg(".text$008F4C60")
extern "C" char G_B603E0[];
extern "C" char G_B607E0[];
extern "C" char G_ACCB10[];
__declspec(naked) void R008F4C60()
{
	__asm
	{
		shr esi, 1
		jmp L8F4C70
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F4C70
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F4C70:
		movzx eax, word ptr [esi*2]
		mov ebx, eax
		and eax, 0xff
		shr ebx, 8
		add ecx, edx
		movd mm1, dword ptr [edi + ebp]
		movd mm2, dword ptr [ebx*4 + G_B603E0]
		punpcklbw mm1, mm7
		movd mm0, dword ptr [eax*4 + G_B607E0]
		movq mm3, mm5
		adc esi, dword ptr [esp + 4]
		paddd mm0, mm2
		shr ebx, 4
		punpcklbw mm0, mm7
		psllw mm0, 2
		pmulhw mm0, mm6
		pmulhw mm3, qword ptr [ebx*8 + G_ACCB10]
		psubw mm0, mm1
		psllw mm0, 2
		pmulhw mm0, mm3
		add ebp, 4
		paddw mm0, mm1
		packuswb mm0, mm0
		movd dword ptr [edi + ebp - 4], mm0
		jne L8F4C70
		ret
	}
}

#pragma code_seg(".text$008F4CE0")
extern "C" char G_ACCB90[];
__declspec(naked) void R008F4CE0()
{
	__asm
	{
		push ebp
		push edi
		push esi
		push ebx
		sub esp, 8
		movq mm4, qword ptr [G_ACCB90]
		movd mm5, dword ptr [esp + 0x54]
		movd mm6, dword ptr [esp + 0x54]
		pxor mm7, mm7
		punpcklbw mm6, mm6
		movq mm0, mm6
		psraw mm0, 0xf
		psrlw mm6, 2
		psubw mm6, mm0
		punpcklbw mm5, mm5
		punpckhwd mm5, mm5
		punpckhdq mm5, mm5
		psrlw mm5, 1
		mov esi, dword ptr [esp + 0x24]
		mov edi, dword ptr [esp + 0x1c]
L8F4D21:
		mov ebp, dword ptr [esp + 0x2c]
		shl ebp, 2
		neg ebp
		sub edi, ebp
		mov ecx, dword ptr [esp + 0x38]
		mov edx, dword ptr [esp + 0x3c]
		mov eax, dword ptr [esp + 0x4c]
		mov ebx, dword ptr [esp + 0x38]
		mov dword ptr [esp], ebx
		mov dword ptr [esp + 4], eax
		call dword ptr [esp + 0x50]
		mov esi, dword ptr [esp + 0x24]
		mov edi, dword ptr [esp + 0x1c]
		mov eax, dword ptr [esp + 0x40]
		mov ecx, dword ptr [esp + 0x28]
		add edi, dword ptr [esp + 0x20]
		add eax, dword ptr [esp + 0x48]
		sbb ebx, ebx
		mov dword ptr [esp + 0x1c], edi
		and ebx, ecx
		add esi, dword ptr [esp + 0x44]
		mov dword ptr [esp + 0x40], eax
		add esi, ebx
		mov dword ptr [esp + 0x24], esi
		dec dword ptr [esp + 0x30]
		jne L8F4D21
		add esp, 8
		pop ebx
		pop esi
		pop edi
		pop ebp
		emms
		ret
	}
}

#pragma code_seg(".text$008F4D90")
extern "C" void F_8F4CE0();
__declspec(naked) void R008F4D90()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f49b0
		jne L8F4DA2
		mov eax, 0x8f4a20
L8F4DA2:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F4CE0
	}
}

#pragma code_seg(".text$008F4DC0")
extern "C" void F_8F4CE0();
__declspec(naked) void R008F4DC0()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f4a80
		jne L8F4DD2
		mov eax, 0x8f4af0
L8F4DD2:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F4CE0
	}
}

#pragma code_seg(".text$008F4DF0")
extern "C" void F_8F4CE0();
__declspec(naked) void R008F4DF0()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5050
		jne L8F4E02
		mov eax, 0x8f4b60
L8F4E02:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F4CE0
	}
}

#pragma code_seg(".text$008F4E20")
extern "C" void F_8F4CE0();
__declspec(naked) void R008F4E20()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5140
		jne L8F4E32
		mov eax, 0x8f51c0
L8F4E32:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F4CE0
	}
}

#pragma code_seg(".text$008F4E50")
extern "C" void F_8F4CE0();
__declspec(naked) void R008F4E50()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5240
		jne L8F4E62
		mov eax, 0x8f52a0
L8F4E62:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F4CE0
	}
}

#pragma code_seg(".text$008F4E80")
extern "C" void F_8F4CE0();
__declspec(naked) void R008F4E80()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f4bd0
		jne L8F4E92
		mov eax, 0x8f4c60
L8F4E92:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F4CE0
	}
}

#pragma code_seg(".text$008F4EB0")
__declspec(naked) void R008F4EB0()
{
	__asm
	{
		shr esi, 2
		jmp L8F4EC0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x8d
		_emit 0x64
		_emit 0x24
		_emit 0x00
L8F4EC0:
		mov eax, dword ptr [esi*4]
		mov ebx, 0xffffff
		and ebx, eax
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		cmp ebx, dword ptr [esp + 8]
		movd mm0, eax
		je L8F4F10
		movd mm1, dword ptr [edi + ebp]
		punpcklbw mm0, mm7
		movd mm2, eax
		punpcklbw mm1, mm7
		punpcklbw mm2, mm2
		psubw mm0, mm1
		punpckhwd mm2, mm2
		paddw mm0, mm0
		punpckhdq mm2, mm2
		paddw mm0, mm0
		psrlw mm2, 1
		pmulhw mm2, mm5
		pmulhw mm0, mm2
		paddw mm0, mm1
		packuswb mm0, mm0
		movd dword ptr [edi + ebp], mm0
L8F4F10:
		add ebp, 4
		jne L8F4EC0
		ret
	}
}

#pragma code_seg(".text$008F4F20")
__declspec(naked) void R008F4F20()
{
	__asm
	{
		shr esi, 2
		mov ebx, dword ptr [esp + 4]
		jmp L8F4F30
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
L8F4F30:
		movd mm0, dword ptr [esi*4]
		movd mm1, dword ptr [edi + ebp]
		movq mm2, mm0
		punpcklbw mm0, mm7
		punpcklbw mm1, mm7
		psubw mm0, mm1
		punpcklbw mm2, mm2
		paddw mm0, mm0
		punpckhwd mm2, mm2
		paddw mm0, mm0
		punpckhdq mm2, mm2
		psrlw mm2, 1
		pmulhw mm2, mm5
		pmulhw mm0, mm2
		add ecx, edx
		adc esi, ebx
		paddw mm0, mm1
		add ebp, 4
		packuswb mm0, mm0
		movd dword ptr [edi + ebp - 4], mm0
		jne L8F4F30
		ret
	}
}

#pragma code_seg(".text$008F4F80")
__declspec(naked) void R008F4F80()
{
	__asm
	{
		shr esi, 2
		jmp L8F4F90
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x8d
		_emit 0x64
		_emit 0x24
		_emit 0x00
L8F4F90:
		mov eax, dword ptr [esi*4]
		mov ebx, 0xffffff00
		bswap eax
		and ebx, eax
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		cmp ebx, dword ptr [esp + 8]
		movd mm0, eax
		je L8F4FE2
		movd mm1, dword ptr [edi + ebp]
		punpcklbw mm0, mm7
		movd mm2, eax
		punpcklbw mm1, mm7
		punpcklbw mm2, mm2
		psubw mm0, mm1
		punpckhwd mm2, mm2
		paddw mm0, mm0
		punpckhdq mm2, mm2
		paddw mm0, mm0
		psrlw mm2, 1
		pmulhw mm2, mm5
		pmulhw mm0, mm2
		paddw mm0, mm1
		packuswb mm0, mm0
		movd dword ptr [edi + ebp], mm0
L8F4FE2:
		add ebp, 4
		jne L8F4F90
		ret
	}
}

#pragma code_seg(".text$008F4FF0")
__declspec(naked) void R008F4FF0()
{
	__asm
	{
		shr esi, 2
		mov ebx, dword ptr [esp + 4]
		jmp L8F5000
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
L8F5000:
		mov eax, dword ptr [esi*4]
		bswap eax
		movd mm0, eax
		movd mm1, dword ptr [edi + ebp]
		movq mm2, mm0
		punpcklbw mm0, mm7
		punpcklbw mm1, mm7
		psubw mm0, mm1
		punpcklbw mm2, mm2
		paddw mm0, mm0
		punpckhwd mm2, mm2
		paddw mm0, mm0
		punpckhdq mm2, mm2
		psrlw mm2, 1
		pmulhw mm2, mm5
		pmulhw mm0, mm2
		add ecx, edx
		adc esi, ebx
		paddw mm0, mm1
		add ebp, 4
		packuswb mm0, mm0
		movd dword ptr [edi + ebp - 4], mm0
		jne L8F5000
		ret
	}
}

#pragma code_seg(".text$008F5050")
extern "C" char G_B61FE0[];
extern "C" char G_B61BE0[];
__declspec(naked) void R008F5050()
{
	__asm
	{
		shr esi, 1
		jmp L8F5060
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F5060
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F5060:
		movzx eax, word ptr [esi + ecx*2]
		test eax, 0x8000
		je L8F50C0
		and eax, 0x7fff
		xor ebx, ebx
		mov bl, al
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		cmp eax, dword ptr [esp + 8]
		je L8F50BA
		shr eax, 8
		movd mm0, dword ptr [ebx*4 + G_B61FE0]
		movd mm1, dword ptr [eax*4 + G_B61BE0]
		punpcklbw mm0, mm7
		movd mm2, dword ptr [edi + ebp]
		punpcklbw mm1, mm7
		por mm0, mm1
		punpcklbw mm2, mm7
		pmullw mm0, mm5
		pmullw mm1, mm6
		paddw mm0, mm4
		paddw mm0, mm1
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp], mm0
L8F50BA:
		add ebp, 4
		jne L8F5060
		ret
L8F50C0:
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		add ebp, 4
		jne L8F5060
		ret
	}
}

#pragma code_seg(".text$008F50D0")
extern "C" char G_B61FE0[];
extern "C" char G_B61BE0[];
__declspec(naked) void R008F50D0()
{
	__asm
	{
		shr esi, 1
		jmp L8F50E0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F50E0
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F50E0:
		movzx eax, word ptr [esi*2]
		xor ebx, ebx
		mov bl, al
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		test eax, 0x8000
		je L8F5133
		shr eax, 8
		movd mm0, dword ptr [ebx*4 + G_B61FE0]
		movd mm1, dword ptr [eax*4 + G_B61BE0]
		movd mm2, dword ptr [edi + ebp]
		por mm0, mm1
		punpcklbw mm0, mm7
		punpcklbw mm2, mm7
		psubw mm0, mm2
		paddw mm0, mm0
		pmulhw mm0, mm5
		paddw mm2, mm0
		add ebp, 4
		packuswb mm2, mm2
		movd dword ptr [edi + ebp - 4], mm2
		jne L8F50E0
		ret
L8F5133:
		add ebp, 4
		jne L8F50E0
		ret
	}
}

#pragma code_seg(".text$008F5140")
extern "C" char G_B617E0[];
extern "C" char G_B613E0[];
__declspec(naked) void R008F5140()
{
	__asm
	{
		shr esi, 1
		jmp L8F5150
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F5150
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F5150:
		movzx eax, word ptr [esi*2]
		test eax, 1
		je L8F51B4
		and eax, 0xfffe
		xor ebx, ebx
		mov bl, al
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		cmp eax, dword ptr [esp + 8]
		je L8F51AE
		shr eax, 8
		movd mm0, dword ptr [ebx*4 + G_B617E0]
		movd mm1, dword ptr [eax*4 + G_B613E0]
		punpcklbw mm0, mm7
		movd mm2, dword ptr [edi + ebp]
		punpcklbw mm1, mm7
		por mm0, mm1
		punpcklbw mm2, mm7
		pmullw mm0, mm5
		pmullw mm2, mm6
		paddw mm0, mm4
		paddw mm0, mm2
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp], mm0
L8F51AE:
		add ebp, 4
		jne L8F5150
		ret
L8F51B4:
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		add ebp, 4
		jne L8F5150
		ret
	}
}

#pragma code_seg(".text$008F51C0")
extern "C" char G_B617E0[];
extern "C" char G_B613E0[];
__declspec(naked) void R008F51C0()
{
	__asm
	{
		shr esi, 1
		jmp L8F51D0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F51D0
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F51D0:
		movzx eax, word ptr [esi*2]
		test eax, 1
		je L8F522F
		and eax, 0xfffe
		xor ebx, ebx
		mov bl, al
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		shr eax, 8
		movd mm0, dword ptr [ebx*4 + G_B617E0]
		movd mm1, dword ptr [eax*4 + G_B613E0]
		punpcklbw mm0, mm7
		punpcklbw mm1, mm7
		movd mm2, dword ptr [edi + ebp]
		por mm0, mm1
		pmullw mm0, mm5
		punpcklbw mm2, mm7
		pmullw mm1, mm6
		paddw mm0, mm4
		paddw mm0, mm1
		add ebp, 4
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp - 4], mm0
		jne L8F51D0
		ret
L8F522F:
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		add ebp, 4
		jne L8F51D0
		ret
	}
}

#pragma code_seg(".text$008F5240")
__declspec(naked) void R008F5240()
{
	__asm
	{
		shr esi, 1
		mov ebx, dword ptr [esp + 8]
		jmp L8F5250
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		nop
L8F5250:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		cmp eax, ebx
		movd mm2, eax
		je L8F5290
		movq mm0, mm2
		psrld mm2, 4
		movd mm1, dword ptr [edi + ebp]
		punpcklbw mm0, mm2
		punpcklbw mm1, mm7
		pmullw mm1, mm6
		punpcklbw mm0, mm7
		pmullw mm0, mm5
		paddw mm1, mm4
		paddw mm0, mm1
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp], mm0
L8F5290:
		add ebp, 4
		jne L8F5250
		ret
	}
}

#pragma code_seg(".text$008F52A0")
__declspec(naked) void R008F52A0()
{
	__asm
	{
		shr esi, 1
		mov ebx, dword ptr [esp + 4]
		jmp L8F52B0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		nop
L8F52B0:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, ebx
		movd mm2, eax
		movq mm0, mm2
		psrld mm2, 4
		movd mm1, dword ptr [edi + ebp]
		punpcklbw mm0, mm2
		punpcklbw mm1, mm7
		pmullw mm1, mm6
		punpcklbw mm0, mm7
		pmullw mm0, mm5
		paddw mm1, mm4
		paddw mm0, mm1
		add ebp, 4
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp - 4], mm0
		jne L8F52B0
		ret
	}
}

#pragma code_seg(".text$008F5300")
extern "C" char G_B603E0[];
extern "C" char G_B607E0[];
extern "C" char G_ACCB98[];
__declspec(naked) void R008F5300()
{
	__asm
	{
		shr esi, 1
		mov ebx, dword ptr [esp + 8]
		jmp L8F5310
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		nop
L8F5310:
		movzx eax, word ptr [esi*2]
		mov ebx, 0xfff
		add ecx, edx
		and ebx, eax
		adc esi, dword ptr [esp + 4]
		cmp ebx, dword ptr [esp + 8]
		je L8F537B
		mov ebx, eax
		shr ebx, 8
		and eax, 0xff
		movd mm1, dword ptr [edi + ebp]
		movd mm0, dword ptr [ebx*4 + G_B603E0]
		punpcklbw mm1, mm7
		movd mm2, dword ptr [eax*4 + G_B607E0]
		movq mm3, mm5
		shr ebx, 4
		paddd mm0, mm2
		pmulhw mm3, qword ptr [ebx*8 + G_ACCB98]
		punpcklbw mm0, mm7
		psubw mm0, mm1
		psllw mm0, 2
		pmulhw mm0, mm3
		add ebp, 4
		paddw mm0, mm1
		packuswb mm0, mm0
		movd dword ptr [edi + ebp - 4], mm0
		jne L8F5310
		ret
L8F537B:
		add ebp, 4
		jne L8F5310
		ret
	}
}

#pragma code_seg(".text$008F5390")
extern "C" char G_B603E0[];
extern "C" char G_B607E0[];
extern "C" char G_ACCB98[];
__declspec(naked) void R008F5390()
{
	__asm
	{
		shr esi, 1
		jmp L8F53A0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F53A0
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F53A0:
		movzx eax, word ptr [esi*2]
		mov ebx, eax
		and eax, 0xff
		shr ebx, 8
		add ecx, edx
		movd mm1, dword ptr [edi + ebp]
		movd mm2, dword ptr [ebx*4 + G_B603E0]
		punpcklbw mm1, mm7
		movd mm0, dword ptr [eax*4 + G_B607E0]
		movq mm3, mm5
		adc esi, dword ptr [esp + 4]
		paddd mm0, mm2
		shr ebx, 4
		punpcklbw mm0, mm7
		pmulhw mm3, qword ptr [ebx*8 + G_ACCB98]
		psubw mm0, mm1
		psllw mm0, 2
		pmulhw mm0, mm3
		add ebp, 4
		paddw mm0, mm1
		packuswb mm0, mm0
		movd dword ptr [edi + ebp - 4], mm0
		jne L8F53A0
		ret
	}
}

#pragma code_seg(".text$008F5400")
extern "C" char G_ACCC18[];
__declspec(naked) void R008F5400()
{
	__asm
	{
		push ebp
		push edi
		push esi
		push ebx
		sub esp, 8
		movq mm4, qword ptr [G_ACCC18]
		movd mm5, dword ptr [esp + 0x54]
		pxor mm7, mm7
		punpcklbw mm5, mm5
		punpckhwd mm5, mm5
		punpckhdq mm5, mm5
		psrlw mm5, 1
		mov esi, dword ptr [esp + 0x24]
		mov edi, dword ptr [esp + 0x1c]
L8F542B:
		mov ebp, dword ptr [esp + 0x2c]
		shl ebp, 2
		neg ebp
		sub edi, ebp
		mov ecx, dword ptr [esp + 0x38]
		mov edx, dword ptr [esp + 0x3c]
		mov eax, dword ptr [esp + 0x4c]
		mov ebx, dword ptr [esp + 0x38]
		mov dword ptr [esp], ebx
		mov dword ptr [esp + 4], eax
		call dword ptr [esp + 0x50]
		mov esi, dword ptr [esp + 0x24]
		mov edi, dword ptr [esp + 0x1c]
		mov eax, dword ptr [esp + 0x40]
		mov ecx, dword ptr [esp + 0x28]
		add edi, dword ptr [esp + 0x20]
		add eax, dword ptr [esp + 0x48]
		sbb ebx, ebx
		mov dword ptr [esp + 0x1c], edi
		and ebx, ecx
		add esi, dword ptr [esp + 0x44]
		mov dword ptr [esp + 0x40], eax
		add esi, ebx
		mov dword ptr [esp + 0x24], esi
		dec dword ptr [esp + 0x30]
		jne L8F542B
		add esp, 8
		pop ebx
		pop esi
		pop edi
		pop ebp
		emms
		ret
	}
}

#pragma code_seg(".text$008F5490")
extern "C" void F_8F5400();
__declspec(naked) void R008F5490()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f4eb0
		jne L8F54A2
		mov eax, 0x8f4f20
L8F54A2:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5400
	}
}

#pragma code_seg(".text$008F54C0")
extern "C" void F_8F5400();
__declspec(naked) void R008F54C0()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f4f80
		jne L8F54D2
		mov eax, 0x8f4ff0
L8F54D2:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5400
	}
}

#pragma code_seg(".text$008F54F0")
extern "C" void F_8F5400();
__declspec(naked) void R008F54F0()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5050
		jne L8F5502
		mov eax, 0x8f50d0
L8F5502:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5400
	}
}

#pragma code_seg(".text$008F5520")
extern "C" void F_8F5400();
__declspec(naked) void R008F5520()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5140
		jne L8F5532
		mov eax, 0x8f51c0
L8F5532:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5400
	}
}

#pragma code_seg(".text$008F5550")
extern "C" void F_8F5400();
__declspec(naked) void R008F5550()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5240
		jne L8F5562
		mov eax, 0x8f52a0
L8F5562:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5400
	}
}

#pragma code_seg(".text$008F5580")
extern "C" void F_8F5400();
__declspec(naked) void R008F5580()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5300
		jne L8F5592
		mov eax, 0x8f5390
L8F5592:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5400
	}
}

#pragma code_seg(".text$008F55B0")
__declspec(naked) void R008F55B0()
{
	__asm
	{
		shr esi, 2
		jmp L8F55C0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x8d
		_emit 0x64
		_emit 0x24
		_emit 0x00
L8F55C0:
		mov eax, dword ptr [esi*4]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		test eax, eax
		jns L8F55DF
		and eax, 0xffffff
		cmp eax, dword ptr [esp + 8]
		je L8F55DF
		mov dword ptr [edi + ebp], eax
L8F55DF:
		add ebp, 4
		jne L8F55C0
		ret
	}
}

#pragma code_seg(".text$008F55F0")
__declspec(naked) void R008F55F0()
{
	__asm
	{
		shr esi, 2
		mov ebx, dword ptr [esp + 4]
L8F55F7:
		mov eax, dword ptr [esi*4]
		add ecx, edx
		adc esi, ebx
		test eax, eax
		jns L8F5609
		mov dword ptr [edi + ebp], eax
L8F5609:
		add ebp, 4
		jne L8F55F7
		ret
	}
}

#pragma code_seg(".text$008F5610")
__declspec(naked) void R008F5610()
{
	__asm
	{
		shr esi, 2
		jmp L8F5620
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x8d
		_emit 0x64
		_emit 0x24
		_emit 0x00
L8F5620:
		mov eax, dword ptr [esi*4]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		test eax, 0x80
		je L8F5644
		and eax, 0xffffff00
		cmp eax, dword ptr [esp + 8]
		je L8F5644
		bswap eax
		mov dword ptr [edi + ebp], eax
L8F5644:
		add ebp, 4
		jne L8F5620
		ret
	}
}

#pragma code_seg(".text$008F5650")
__declspec(naked) void R008F5650()
{
	__asm
	{
		shr esi, 2
		mov ebx, dword ptr [esp + 4]
L8F5657:
		mov eax, dword ptr [esi*4]
		add ecx, edx
		adc esi, ebx
		add ebp, 4
		test eax, 0x80
		je L8F5672
		bswap eax
		mov dword ptr [edi + ebp - 4], eax
L8F5672:
		jne L8F5657
		ret
	}
}

#pragma code_seg(".text$008F5680")
extern "C" char G_B61FE0[];
extern "C" char G_B61BE0[];
__declspec(naked) void R008F5680()
{
	__asm
	{
		shr esi, 1
		jmp L8F5690
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F5690
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F5690:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		test eax, 0x8000
		je L8F56CD
		and eax, 0x7fff
		cmp eax, dword ptr [esp + 8]
		je L8F56CD
		mov ebx, eax
		shr ebx, 8
		and eax, 0xff
		mov eax, dword ptr [eax*4 + G_B61FE0]
		mov ebx, dword ptr [ebx*4 + G_B61BE0]
		add eax, ebx
		mov dword ptr [edi + ebp], eax
L8F56CD:
		add ebp, 4
		jne L8F5690
		ret
	}
}

#pragma code_seg(".text$008F56E0")
extern "C" char G_B61FE0[];
extern "C" char G_B61BE0[];
__declspec(naked) void R008F56E0()
{
	__asm
	{
		shr esi, 1
		jmp L8F56F0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F56F0
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F56F0:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		test eax, 0x8000
		je L8F5722
		mov ebx, eax
		shr ebx, 8
		and eax, 0xff
		mov eax, dword ptr [eax*4 + G_B61FE0]
		mov ebx, dword ptr [ebx*4 + G_B61BE0]
		add eax, ebx
		mov dword ptr [edi + ebp], eax
L8F5722:
		add ebp, 4
		jne L8F56F0
		ret
	}
}

#pragma code_seg(".text$008F5730")
extern "C" char G_B617E0[];
extern "C" char G_B613E0[];
__declspec(naked) void R008F5730()
{
	__asm
	{
		shr esi, 1
		jmp L8F5740
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F5740
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F5740:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		test eax, 1
		je L8F577D
		and eax, 0xfffe
		cmp eax, dword ptr [esp + 8]
		je L8F577D
		mov ebx, eax
		shr ebx, 8
		and eax, 0xff
		mov eax, dword ptr [eax*4 + G_B617E0]
		mov ebx, dword ptr [ebx*4 + G_B613E0]
		add eax, ebx
		mov dword ptr [edi + ebp], eax
L8F577D:
		add ebp, 4
		jne L8F5740
		ret
	}
}

#pragma code_seg(".text$008F5790")
extern "C" char G_B617E0[];
extern "C" char G_B613E0[];
__declspec(naked) void R008F5790()
{
	__asm
	{
		shr esi, 1
		jmp L8F57A0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F57A0
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F57A0:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		test eax, 1
		je L8F57D2
		mov ebx, eax
		shr ebx, 8
		and eax, 0xff
		mov eax, dword ptr [eax*4 + G_B617E0]
		mov ebx, dword ptr [ebx*4 + G_B613E0]
		add eax, ebx
		mov dword ptr [edi + ebp], eax
L8F57D2:
		add ebp, 4
		jne L8F57A0
		ret
	}
}

#pragma code_seg(".text$008F57E0")
extern "C" char G_B60FE0[];
extern "C" char G_B60BE0[];
__declspec(naked) void R008F57E0()
{
	__asm
	{
		shr esi, 1
		jmp L8F57F0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F57F0
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F57F0:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		test eax, 0x8000
		je L8F582D
		and eax, 0xfff0
		cmp eax, dword ptr [esp + 8]
		je L8F582D
		mov ebx, eax
		shr ebx, 8
		and eax, 0xff
		mov eax, dword ptr [eax*4 + G_B60FE0]
		mov ebx, dword ptr [ebx*4 + G_B60BE0]
		add eax, ebx
		mov dword ptr [edi + ebp], eax
L8F582D:
		add ebp, 4
		jne L8F57F0
		ret
	}
}

#pragma code_seg(".text$008F5840")
extern "C" char G_B60FE0[];
extern "C" char G_B60BE0[];
__declspec(naked) void R008F5840()
{
	__asm
	{
		shr esi, 1
		jmp L8F5850
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F5850
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F5850:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		test eax, 0x8000
		je L8F5882
		mov ebx, eax
		shr ebx, 8
		and eax, 0xff
		mov eax, dword ptr [eax*4 + G_B60FE0]
		mov ebx, dword ptr [ebx*4 + G_B60BE0]
		add eax, ebx
		mov dword ptr [edi + ebp], eax
L8F5882:
		add ebp, 4
		jne L8F5850
		ret
	}
}

#pragma code_seg(".text$008F5890")
extern "C" char G_B607E0[];
extern "C" char G_B603E0[];
__declspec(naked) void R008F5890()
{
	__asm
	{
		shr esi, 1
		jmp L8F58A0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F58A0
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F58A0:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		test eax, 0x8000
		je L8F58DD
		and eax, 0xfff
		cmp eax, dword ptr [esp + 8]
		je L8F58DD
		mov ebx, eax
		shr ebx, 8
		and eax, 0xff
		mov eax, dword ptr [eax*4 + G_B607E0]
		mov ebx, dword ptr [ebx*4 + G_B603E0]
		add eax, ebx
		mov dword ptr [edi + ebp], eax
L8F58DD:
		add ebp, 4
		jne L8F58A0
		ret
	}
}

#pragma code_seg(".text$008F58F0")
extern "C" char G_B607E0[];
extern "C" char G_B603E0[];
__declspec(naked) void R008F58F0()
{
	__asm
	{
		shr esi, 1
		jmp L8F5900
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F5900
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F5900:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		test eax, 0x8000
		je L8F5932
		mov ebx, eax
		shr ebx, 8
		and eax, 0xff
		mov eax, dword ptr [eax*4 + G_B607E0]
		mov ebx, dword ptr [ebx*4 + G_B603E0]
		add eax, ebx
		mov dword ptr [edi + ebp], eax
L8F5932:
		add ebp, 4
		jne L8F5900
		ret
	}
}

#pragma code_seg(".text$008F5940")
__declspec(naked) void R008F5940()
{
	__asm
	{
		push ebp
		push edi
		push esi
		push ebx
		sub esp, 8
		mov esi, dword ptr [esp + 0x24]
		mov edi, dword ptr [esp + 0x1c]
L8F594F:
		mov ebp, dword ptr [esp + 0x2c]
		shl ebp, 2
		neg ebp
		sub edi, ebp
		mov ecx, dword ptr [esp + 0x38]
		mov edx, dword ptr [esp + 0x3c]
		mov eax, dword ptr [esp + 0x4c]
		mov ebx, dword ptr [esp + 0x38]
		mov dword ptr [esp], ebx
		mov dword ptr [esp + 4], eax
		call dword ptr [esp + 0x50]
		mov esi, dword ptr [esp + 0x24]
		mov edi, dword ptr [esp + 0x1c]
		mov eax, dword ptr [esp + 0x40]
		mov ecx, dword ptr [esp + 0x28]
		add edi, dword ptr [esp + 0x20]
		add eax, dword ptr [esp + 0x48]
		sbb ebx, ebx
		mov dword ptr [esp + 0x1c], edi
		and ebx, ecx
		add esi, dword ptr [esp + 0x44]
		mov dword ptr [esp + 0x40], eax
		add esi, ebx
		mov dword ptr [esp + 0x24], esi
		dec dword ptr [esp + 0x30]
		jne L8F594F
		add esp, 8
		pop ebx
		pop esi
		pop edi
		pop ebp
		emms
		ret
	}
}

#pragma code_seg(".text$008F59C0")
extern "C" void F_8F5940();
__declspec(naked) void R008F59C0()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f55b0
		jne L8F59D2
		mov eax, 0x8f55f0
L8F59D2:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov edx, eax
		imul edx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], edx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5940
	}
}

#pragma code_seg(".text$008F59F0")
extern "C" void F_8F5940();
__declspec(naked) void R008F59F0()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5610
		jne L8F5A02
		mov eax, 0x8f5650
L8F5A02:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov edx, eax
		imul edx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], edx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5940
	}
}

#pragma code_seg(".text$008F5A20")
extern "C" void F_8F5940();
__declspec(naked) void R008F5A20()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f62c0
		jne L8F5A32
		mov eax, 0x8f6320
L8F5A32:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov edx, eax
		imul edx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], edx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5940
	}
}

#pragma code_seg(".text$008F5A50")
extern "C" void F_8F5940();
__declspec(naked) void R008F5A50()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5680
		jne L8F5A62
		mov eax, 0x8f56e0
L8F5A62:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov edx, eax
		imul edx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], edx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5940
	}
}

#pragma code_seg(".text$008F5A80")
extern "C" void F_8F5940();
__declspec(naked) void R008F5A80()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5730
		jne L8F5A92
		mov eax, 0x8f5790
L8F5A92:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov edx, eax
		imul edx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], edx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5940
	}
}

#pragma code_seg(".text$008F5AB0")
extern "C" void F_8F5940();
__declspec(naked) void R008F5AB0()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f57e0
		jne L8F5AC2
		mov eax, 0x8f5840
L8F5AC2:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov edx, eax
		imul edx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], edx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5940
	}
}

#pragma code_seg(".text$008F5AE0")
extern "C" void F_8F5940();
__declspec(naked) void R008F5AE0()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5890
		jne L8F5AF2
		mov eax, 0x8f58f0
L8F5AF2:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov edx, eax
		imul edx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], edx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5940
	}
}

#pragma code_seg(".text$008F5B10")
__declspec(naked) void R008F5B10()
{
	__asm
	{
		shr esi, 2
		mov ebx, dword ptr [esp + 4]
		jmp L8F5B20
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
L8F5B20:
		mov eax, dword ptr [esi*4]
		add ecx, edx
		adc esi, ebx
		and eax, 0xffffff
		cmp eax, dword ptr [esp + 8]
		je L8F5B5A
		movd mm0, eax
		movd mm1, dword ptr [edi + ebp]
		punpcklbw mm0, mm7
		punpcklbw mm1, mm7
		pmullw mm0, mm5
		pmullw mm1, mm6
		paddw mm0, mm4
		paddw mm0, mm1
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp], mm0
L8F5B5A:
		add ebp, 4
		jne L8F5B20
		ret
	}
}

#pragma code_seg(".text$008F5B60")
__declspec(naked) void R008F5B60()
{
	__asm
	{
		shr esi, 2
		mov ebx, dword ptr [esp + 4]
		jmp L8F5B70
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
L8F5B70:
		movd mm0, dword ptr [esi*4]
		movd mm1, dword ptr [edi + ebp]
		punpcklbw mm0, mm7
		punpcklbw mm1, mm7
		pmullw mm0, mm5
		pmullw mm1, mm6
		add ecx, edx
		adc esi, ebx
		paddw mm0, mm4
		paddw mm0, mm1
		add ebp, 4
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp - 4], mm0
		jne L8F5B70
		ret
	}
}

#pragma code_seg(".text$008F5BB0")
__declspec(naked) void R008F5BB0()
{
	__asm
	{
		shr esi, 2
		mov ebx, dword ptr [esp + 4]
		jmp L8F5BC0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
L8F5BC0:
		mov eax, dword ptr [esi*4]
		add ecx, edx
		adc esi, ebx
		and eax, 0xffffff00
		cmp eax, dword ptr [esp + 8]
		je L8F5BFC
		bswap eax
		movd mm0, eax
		movd mm1, dword ptr [edi + ebp]
		punpcklbw mm0, mm7
		punpcklbw mm1, mm7
		pmullw mm0, mm5
		pmullw mm1, mm6
		paddw mm0, mm4
		paddw mm0, mm1
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp], mm0
L8F5BFC:
		add ebp, 4
		jne L8F5BC0
		ret
	}
}

#pragma code_seg(".text$008F5C10")
__declspec(naked) void R008F5C10()
{
	__asm
	{
		shr esi, 2
		mov ebx, dword ptr [esp + 4]
		jmp L8F5C20
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
L8F5C20:
		mov eax, dword ptr [esi*4]
		bswap eax
		movd mm0, eax
		movd mm1, dword ptr [edi + ebp]
		punpcklbw mm0, mm7
		punpcklbw mm1, mm7
		pmullw mm0, mm5
		pmullw mm1, mm6
		add ecx, edx
		adc esi, ebx
		paddw mm0, mm4
		paddw mm0, mm1
		add ebp, 4
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp - 4], mm0
		jne L8F5C20
		ret
	}
}

#pragma code_seg(".text$008F5C60")
__declspec(naked) void R008F5C60()
{
	__asm
	{
		xor ebx, ebx
		push edi
		jmp L8F5C70
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x8d
		_emit 0x64
		_emit 0x24
		_emit 0x00
L8F5C70:
		movzx eax, byte ptr [esi + 2]
		movzx ebx, byte ptr [esi]
		shl eax, 0x10
		add ecx, edx
		sbb edi, edi
		or eax, ebx
		movzx ebx, byte ptr [esi + 1]
		shl ebx, 8
		and edi, 3
		add esi, edi
		or eax, ebx
		add esi, dword ptr [esp + 8]
		cmp eax, dword ptr [esp + 0xc]
		mov edi, dword ptr [esp]
		je L8F5CBF
		movd mm0, eax
		movd mm1, dword ptr [edi + ebp]
		punpcklbw mm0, mm7
		pmullw mm0, mm5
		punpcklbw mm1, mm7
		pmullw mm1, mm6
		paddw mm0, mm4
		paddw mm0, mm1
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp], mm0
L8F5CBF:
		add ebp, 4
		jne L8F5C70
		pop edi
		ret
	}
}

#pragma code_seg(".text$008F5CD0")
__declspec(naked) void R008F5CD0()
{
	__asm
	{
		xor ebx, ebx
		mov eax, dword ptr [esp + 4]
		mov dword ptr [esp + 8], edi
		lea eax, [eax + eax*2]
		mov dword ptr [esp + 4], eax
		jmp L8F5CF0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x8d
		_emit 0x9b
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
L8F5CF0:
		movzx eax, byte ptr [esi + 2]
		movzx ebx, byte ptr [esi]
		shl eax, 0x10
		add ecx, edx
		sbb edi, edi
		or eax, ebx
		movzx ebx, byte ptr [esi + 1]
		shl ebx, 8
		and edi, 3
		add esi, edi
		or eax, ebx
		mov edi, dword ptr [esp + 8]
		add esi, dword ptr [esp + 4]
		movd mm0, eax
		movd mm1, dword ptr [edi + ebp]
		punpcklbw mm0, mm7
		pmullw mm0, mm5
		punpcklbw mm1, mm7
		pmullw mm1, mm6
		paddw mm0, mm4
		paddw mm0, mm1
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp], mm0
		add ebp, 4
		jne L8F5CF0
		ret
	}
}

#pragma code_seg(".text$008F5D40")
extern "C" char G_B61FE0[];
extern "C" char G_B61BE0[];
__declspec(naked) void R008F5D40()
{
	__asm
	{
		shr esi, 1
		jmp L8F5D50
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F5D50
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F5D50:
		movzx eax, word ptr [esi + ecx*2]
		and eax, 0x7fff
		xor ebx, ebx
		mov bl, al
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		cmp eax, dword ptr [esp + 8]
		je L8F5DA3
		shr eax, 8
		movd mm0, dword ptr [ebx*4 + G_B61FE0]
		movd mm1, dword ptr [eax*4 + G_B61BE0]
		punpcklbw mm0, mm7
		movd mm2, dword ptr [edi + ebp]
		punpcklbw mm1, mm7
		por mm0, mm1
		punpcklbw mm2, mm7
		pmullw mm0, mm5
		pmullw mm1, mm6
		paddw mm0, mm4
		paddw mm0, mm1
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp], mm0
L8F5DA3:
		add ebp, 4
		jne L8F5D50
		ret
	}
}

#pragma code_seg(".text$008F5DB0")
extern "C" char G_B61FE0[];
extern "C" char G_B61BE0[];
__declspec(naked) void R008F5DB0()
{
	__asm
	{
		shr esi, 1
		jmp L8F5DC0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F5DC0
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F5DC0:
		movzx eax, word ptr [esi*2]
		and eax, 0x7fff
		xor ebx, ebx
		mov bl, al
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		shr eax, 8
		movd mm0, dword ptr [ebx*4 + G_B61FE0]
		movd mm1, dword ptr [eax*4 + G_B61BE0]
		punpcklbw mm0, mm7
		punpcklbw mm1, mm7
		movd mm2, dword ptr [edi + ebp]
		por mm0, mm1
		pmullw mm0, mm5
		punpcklbw mm2, mm7
		pmullw mm1, mm6
		paddw mm0, mm4
		paddw mm0, mm1
		add ebp, 4
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp - 4], mm0
		jne L8F5DC0
		ret
	}
}

#pragma code_seg(".text$008F5E20")
extern "C" char G_B617E0[];
extern "C" char G_B613E0[];
__declspec(naked) void R008F5E20()
{
	__asm
	{
		shr esi, 1
		jmp L8F5E30
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F5E30
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F5E30:
		movzx eax, word ptr [esi*2]
		and eax, 0xfffe
		xor ebx, ebx
		mov bl, al
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		cmp eax, dword ptr [esp + 8]
		je L8F5E87
		shr eax, 8
		movd mm0, dword ptr [ebx*4 + G_B617E0]
		movd mm1, dword ptr [eax*4 + G_B613E0]
		punpcklbw mm0, mm7
		movd mm2, dword ptr [edi + ebp]
		punpcklbw mm1, mm7
		por mm0, mm1
		punpcklbw mm2, mm7
		pmullw mm0, mm5
		pmullw mm2, mm6
		paddw mm0, mm4
		paddw mm0, mm2
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp], mm0
L8F5E87:
		add ebp, 4
		jne L8F5E30
		ret
	}
}

#pragma code_seg(".text$008F5E90")
extern "C" char G_B617E0[];
extern "C" char G_B613E0[];
__declspec(naked) void R008F5E90()
{
	__asm
	{
		shr esi, 1
		jmp L8F5EA0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F5EA0
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F5EA0:
		movzx eax, word ptr [esi*2]
		and eax, 0xfffe
		xor ebx, ebx
		mov bl, al
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		shr eax, 8
		movd mm0, dword ptr [ebx*4 + G_B617E0]
		movd mm1, dword ptr [eax*4 + G_B613E0]
		punpcklbw mm0, mm7
		punpcklbw mm1, mm7
		movd mm2, dword ptr [edi + ebp]
		por mm0, mm1
		pmullw mm0, mm5
		punpcklbw mm2, mm7
		pmullw mm1, mm6
		paddw mm0, mm4
		paddw mm0, mm1
		add ebp, 4
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp - 4], mm0
		jne L8F5EA0
		ret
	}
}

#pragma code_seg(".text$008F5F00")
extern "C" char G_B607E0[];
extern "C" char G_B603E0[];
__declspec(naked) void R008F5F00()
{
	__asm
	{
		shr esi, 1
		mov ebx, dword ptr [esp + 8]
		jmp L8F5F10
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		nop
L8F5F10:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		mov ebx, eax
		adc esi, dword ptr [esp + 4]
		cmp eax, dword ptr [esp + 8]
		je L8F5F69
		shr ebx, 8
		and eax, 0xff
		movd mm1, dword ptr [edi + ebp]
		movd mm0, dword ptr [eax*4 + G_B607E0]
		punpcklbw mm1, mm7
		movd mm2, dword ptr [ebx*4 + G_B603E0]
		pmullw mm1, mm6
		paddd mm0, mm2
		add ebp, 4
		punpcklbw mm0, mm7
		pmullw mm0, mm5
		paddw mm1, mm4
		paddw mm0, mm1
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp - 4], mm0
		jne L8F5F10
		ret
L8F5F69:
		add ebp, 4
		jne L8F5F10
		ret
	}
}

#pragma code_seg(".text$008F5F70")
extern "C" char G_B607E0[];
extern "C" char G_B603E0[];
__declspec(naked) void R008F5F70()
{
	__asm
	{
		shr esi, 1
		jmp L8F5F80
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F5F80
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F5F80:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		mov ebx, eax
		and eax, 0xff
		adc esi, dword ptr [esp + 4]
		shr ebx, 8
		movd mm1, dword ptr [edi + ebp]
		movd mm0, dword ptr [eax*4 + G_B607E0]
		punpcklbw mm1, mm7
		movd mm2, dword ptr [ebx*4 + G_B603E0]
		pmullw mm1, mm6
		paddd mm0, mm2
		add ebp, 4
		punpcklbw mm0, mm7
		pmullw mm0, mm5
		paddw mm1, mm4
		paddw mm0, mm1
		psraw mm0, 7
		packuswb mm0, mm0
		movd dword ptr [edi + ebp - 4], mm0
		jne L8F5F80
		ret
	}
}

#pragma code_seg(".text$008F5FE0")
extern "C" char G_ACCC20[];
__declspec(naked) void R008F5FE0()
{
	__asm
	{
		push ebp
		push edi
		push esi
		push ebx
		sub esp, 8
		movq mm4, qword ptr [G_ACCC20]
		movd mm5, dword ptr [esp + 0x54]
		pxor mm7, mm7
		psrld mm5, 0x18
		punpcklwd mm5, mm5
		punpckldq mm5, mm5
		movq mm0, mm5
		psrlw mm5, 1
		psrlw mm0, 7
		paddw mm5, mm0
		movq mm6, mm4
		psllw mm6, 7
		psubw mm6, mm5
		movd mm0, dword ptr [esp + 0x54]
		punpcklbw mm0, mm7
		movq mm1, mm0
		psrlw mm0, 7
		paddw mm1, mm0
		pmullw mm5, mm1
		psllw mm4, 6
		paddw mm5, mm4
		paddw mm5, mm4
		psrlw mm5, 8
		mov esi, dword ptr [esp + 0x24]
		mov edi, dword ptr [esp + 0x1c]
L8F6043:
		mov ebp, dword ptr [esp + 0x2c]
		shl ebp, 2
		neg ebp
		sub edi, ebp
		mov ecx, dword ptr [esp + 0x38]
		mov edx, dword ptr [esp + 0x3c]
		mov eax, dword ptr [esp + 0x4c]
		mov ebx, dword ptr [esp + 0x38]
		mov dword ptr [esp], ebx
		mov dword ptr [esp + 4], eax
		call dword ptr [esp + 0x50]
		mov esi, dword ptr [esp + 0x24]
		mov edi, dword ptr [esp + 0x1c]
		mov eax, dword ptr [esp + 0x40]
		mov ecx, dword ptr [esp + 0x28]
		add edi, dword ptr [esp + 0x20]
		add eax, dword ptr [esp + 0x48]
		sbb ebx, ebx
		mov dword ptr [esp + 0x1c], edi
		and ebx, ecx
		add esi, dword ptr [esp + 0x44]
		mov dword ptr [esp + 0x40], eax
		add esi, ebx
		mov dword ptr [esp + 0x24], esi
		dec dword ptr [esp + 0x30]
		jne L8F6043
		add esp, 8
		pop ebx
		pop esi
		pop edi
		pop ebp
		emms
		ret
	}
}

#pragma code_seg(".text$008F60B0")
extern "C" void F_8F5FE0();
__declspec(naked) void R008F60B0()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5b10
		jne L8F60C2
		mov eax, 0x8f5b60
L8F60C2:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5FE0
	}
}

#pragma code_seg(".text$008F60E0")
extern "C" void F_8F5FE0();
__declspec(naked) void R008F60E0()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5bb0
		jne L8F60F2
		mov eax, 0x8f5c10
L8F60F2:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5FE0
	}
}

#pragma code_seg(".text$008F6110")
extern "C" void F_8F5FE0();
__declspec(naked) void R008F6110()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5c60
		jne L8F6122
		mov eax, 0x8f5cd0
L8F6122:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5FE0
	}
}

#pragma code_seg(".text$008F6140")
extern "C" void F_8F5FE0();
__declspec(naked) void R008F6140()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5d40
		jne L8F6152
		mov eax, 0x8f5db0
L8F6152:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5FE0
	}
}

#pragma code_seg(".text$008F6170")
extern "C" void F_8F5FE0();
__declspec(naked) void R008F6170()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5e20
		jne L8F6182
		mov eax, 0x8f5e90
L8F6182:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5FE0
	}
}

#pragma code_seg(".text$008F61A0")
extern "C" void F_8F5FE0();
__declspec(naked) void R008F61A0()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5240
		jne L8F61B2
		mov eax, 0x8f52a0
L8F61B2:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5FE0
	}
}

#pragma code_seg(".text$008F61D0")
extern "C" void F_8F5FE0();
__declspec(naked) void R008F61D0()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f5f00
		jne L8F61E2
		mov eax, 0x8f5f70
L8F61E2:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov ecx, eax
		imul ecx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], ecx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5FE0
	}
}

#pragma code_seg(".text$008F6200")
__declspec(naked) void R008F6200()
{
	__asm
	{
		shr esi, 2
		jmp L8F6210
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x8d
		_emit 0x64
		_emit 0x24
		_emit 0x00
L8F6210:
		mov eax, dword ptr [esi*4]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		and eax, 0xffffff
		cmp eax, dword ptr [esp + 8]
		je L8F622B
		mov dword ptr [edi + ebp], eax
L8F622B:
		add ebp, 4
		jne L8F6210
		ret
	}
}

#pragma code_seg(".text$008F6240")
__declspec(naked) void R008F6240()
{
	__asm
	{
		shr esi, 2
		mov ebx, dword ptr [esp + 4]
L8F6247:
		mov eax, dword ptr [esi*4]
		add ecx, edx
		adc esi, ebx
		mov dword ptr [edi + ebp], eax
		add ebp, 4
		jne L8F6247
		ret
	}
}

#pragma code_seg(".text$008F6260")
__declspec(naked) void R008F6260()
{
	__asm
	{
		shr esi, 2
		jmp L8F6270
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x8d
		_emit 0x64
		_emit 0x24
		_emit 0x00
L8F6270:
		mov eax, dword ptr [esi*4]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		and eax, 0xffffff00
		cmp eax, dword ptr [esp + 8]
		je L8F628D
		bswap eax
		mov dword ptr [edi + ebp], eax
L8F628D:
		add ebp, 4
		jne L8F6270
		ret
	}
}

#pragma code_seg(".text$008F62A0")
__declspec(naked) void R008F62A0()
{
	__asm
	{
		shr esi, 2
		mov ebx, dword ptr [esp + 4]
L8F62A7:
		mov eax, dword ptr [esi*4]
		add ecx, edx
		adc esi, ebx
		add ebp, 4
		bswap eax
		mov dword ptr [edi + ebp - 4], eax
		jne L8F62A7
		ret
	}
}

#pragma code_seg(".text$008F62C0")
__declspec(naked) void R008F62C0()
{
	__asm
	{
		mov eax, dword ptr [esp + 4]
		mov ebx, dword ptr [esp + 8]
		lea eax, [eax + eax*2]
		or ebx, 0xff000000
		mov dword ptr [esp + 8], ebx
		mov dword ptr [esp + 4], eax
		xor ebx, ebx
		jmp L8F62E0
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F62E0:
		movzx eax, byte ptr [esi + 2]
		shl eax, 0x10
		movzx ebx, byte ptr [esi + 1]
		shl ebx, 8
		or eax, 0xff000000
		or eax, ebx
		movzx ebx, byte ptr [esi]
		or eax, ebx
		add ecx, edx
		sbb ebx, ebx
		add esi, dword ptr [esp + 4]
		sub esi, ebx
		add ebx, ebx
		sub esi, ebx
		cmp eax, dword ptr [esp + 8]
		je L8F6311
		mov dword ptr [edi + ebp], eax
L8F6311:
		add ebp, 4
		jne L8F62E0
		ret
	}
}

#pragma code_seg(".text$008F6320")
__declspec(naked) void R008F6320()
{
	__asm
	{
		xor ebx, ebx
		mov eax, dword ptr [esp + 4]
		lea eax, [eax + eax*2]
		mov dword ptr [esp + 4], eax
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F6330:
		movzx eax, byte ptr [esi + 2]
		shl eax, 0x10
		movzx ebx, byte ptr [esi + 1]
		shl ebx, 8
		or eax, 0xff000000
		or eax, ebx
		movzx ebx, byte ptr [esi]
		or eax, ebx
		add ecx, edx
		sbb ebx, ebx
		add esi, dword ptr [esp + 4]
		sub esi, ebx
		add ebx, ebx
		sub esi, ebx
		mov dword ptr [edi + ebp], eax
		add ebp, 4
		jne L8F6330
		ret
	}
}

#pragma code_seg(".text$008F6370")
extern "C" char G_B61FE0[];
extern "C" char G_B61BE0[];
__declspec(naked) void R008F6370()
{
	__asm
	{
		shr esi, 1
		jmp L8F6380
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F6380
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F6380:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		and eax, 0x7fff
		cmp eax, dword ptr [esp + 8]
		je L8F63B6
		mov ebx, eax
		shr ebx, 8
		and eax, 0xff
		mov eax, dword ptr [eax*4 + G_B61FE0]
		mov ebx, dword ptr [ebx*4 + G_B61BE0]
		add eax, ebx
		mov dword ptr [edi + ebp], eax
L8F63B6:
		add ebp, 4
		jne L8F6380
		ret
	}
}

#pragma code_seg(".text$008F63C0")
extern "C" char G_B61FE0[];
extern "C" char G_B61BE0[];
__declspec(naked) void R008F63C0()
{
	__asm
	{
		shr esi, 1
		jmp L8F63D0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F63D0
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F63D0:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		mov ebx, eax
		shr ebx, 8
		and eax, 0xff
		mov eax, dword ptr [eax*4 + G_B61FE0]
		mov ebx, dword ptr [ebx*4 + G_B61BE0]
		add eax, ebx
		mov dword ptr [edi + ebp], eax
		add ebp, 4
		jne L8F63D0
		ret
	}
}

#pragma code_seg(".text$008F6410")
extern "C" char G_B617E0[];
extern "C" char G_B613E0[];
__declspec(naked) void R008F6410()
{
	__asm
	{
		shr esi, 1
		jmp L8F6420
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F6420
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F6420:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		and eax, 0xfffe
		cmp eax, dword ptr [esp + 8]
		je L8F6456
		mov ebx, eax
		shr ebx, 8
		and eax, 0xff
		mov eax, dword ptr [eax*4 + G_B617E0]
		mov ebx, dword ptr [ebx*4 + G_B613E0]
		add eax, ebx
		mov dword ptr [edi + ebp], eax
L8F6456:
		add ebp, 4
		jne L8F6420
		ret
	}
}

#pragma code_seg(".text$008F6460")
extern "C" char G_B617E0[];
extern "C" char G_B613E0[];
__declspec(naked) void R008F6460()
{
	__asm
	{
		shr esi, 1
		jmp L8F6470
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F6470
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F6470:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		mov ebx, eax
		shr ebx, 8
		and eax, 0xff
		mov eax, dword ptr [eax*4 + G_B617E0]
		mov ebx, dword ptr [ebx*4 + G_B613E0]
		add eax, ebx
		mov dword ptr [edi + ebp], eax
		add ebp, 4
		jne L8F6470
		ret
	}
}

#pragma code_seg(".text$008F64B0")
extern "C" char G_B60FE0[];
extern "C" char G_B60BE0[];
__declspec(naked) void R008F64B0()
{
	__asm
	{
		shr esi, 1
		jmp L8F64C0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F64C0
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F64C0:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		and eax, 0xfff0
		cmp eax, dword ptr [esp + 8]
		je L8F64F6
		mov ebx, eax
		shr ebx, 8
		and eax, 0xff
		mov eax, dword ptr [eax*4 + G_B60FE0]
		mov ebx, dword ptr [ebx*4 + G_B60BE0]
		add eax, ebx
		mov dword ptr [edi + ebp], eax
L8F64F6:
		add ebp, 4
		jne L8F64C0
		ret
	}
}

#pragma code_seg(".text$008F6500")
extern "C" char G_B60FE0[];
extern "C" char G_B60BE0[];
__declspec(naked) void R008F6500()
{
	__asm
	{
		shr esi, 1
		jmp L8F6510
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F6510
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F6510:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		and ebx, eax
		shr ebx, 8
		and eax, 0xff
		mov eax, dword ptr [eax*4 + G_B60FE0]
		mov ebx, dword ptr [ebx*4 + G_B60BE0]
		add eax, ebx
		mov dword ptr [edi + ebp], eax
		add ebp, 4
		jne L8F6510
		ret
	}
}

#pragma code_seg(".text$008F6550")
extern "C" char G_B607E0[];
extern "C" char G_B603E0[];
__declspec(naked) void R008F6550()
{
	__asm
	{
		shr esi, 1
		jmp L8F6560
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F6560
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F6560:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		and eax, 0xfff
		cmp eax, dword ptr [esp + 8]
		je L8F6596
		mov ebx, eax
		shr ebx, 8
		and eax, 0xff
		mov eax, dword ptr [eax*4 + G_B607E0]
		mov ebx, dword ptr [ebx*4 + G_B603E0]
		add eax, ebx
		mov dword ptr [edi + ebp], eax
L8F6596:
		add ebp, 4
		jne L8F6560
		ret
	}
}

#pragma code_seg(".text$008F65A0")
extern "C" char G_B607E0[];
extern "C" char G_B603E0[];
__declspec(naked) void R008F65A0()
{
	__asm
	{
		shr esi, 1
		jmp L8F65B0
		_emit 0x8d
		_emit 0xa4
		_emit 0x24
		_emit 0x00
		_emit 0x00
		_emit 0x00
		_emit 0x00
		jmp L8F65B0
		_emit 0x8d
		_emit 0x49
		_emit 0x00
L8F65B0:
		movzx eax, word ptr [esi*2]
		add ecx, edx
		adc esi, dword ptr [esp + 4]
		mov ebx, eax
		shr ebx, 8
		and eax, 0xff
		mov eax, dword ptr [eax*4 + G_B607E0]
		mov ebx, dword ptr [ebx*4 + G_B603E0]
		add eax, ebx
		mov dword ptr [edi + ebp], eax
		add ebp, 4
		jne L8F65B0
		ret
	}
}

#pragma code_seg(".text$008F65F0")
extern "C" void F_8F5940();
__declspec(naked) void R008F65F0()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f6200
		jne L8F6602
		mov eax, 0x8f6240
L8F6602:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov edx, eax
		imul edx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], edx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5940
	}
}

#pragma code_seg(".text$008F6620")
extern "C" void F_8F5940();
__declspec(naked) void R008F6620()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f6260
		jne L8F6632
		mov eax, 0x8f62a0
L8F6632:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov edx, eax
		imul edx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], edx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5940
	}
}

#pragma code_seg(".text$008F6650")
extern "C" void F_8F5940();
__declspec(naked) void R008F6650()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f62c0
		jne L8F6662
		mov eax, 0x8f6320
L8F6662:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov edx, eax
		imul edx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], edx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5940
	}
}

#pragma code_seg(".text$008F6680")
extern "C" void F_8F5940();
__declspec(naked) void R008F6680()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f6370
		jne L8F6692
		mov eax, 0x8f63c0
L8F6692:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov edx, eax
		imul edx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], edx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5940
	}
}

#pragma code_seg(".text$008F66B0")
extern "C" void F_8F5940();
__declspec(naked) void R008F66B0()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f6410
		jne L8F66C2
		mov eax, 0x8f6460
L8F66C2:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov edx, eax
		imul edx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], edx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5940
	}
}

#pragma code_seg(".text$008F66E0")
extern "C" void F_8F5940();
__declspec(naked) void R008F66E0()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f64b0
		jne L8F66F2
		mov eax, 0x8f6500
L8F66F2:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov edx, eax
		imul edx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], edx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5940
	}
}

#pragma code_seg(".text$008F6710")
extern "C" void F_8F5940();
__declspec(naked) void R008F6710()
{
	__asm
	{
		mov al, byte ptr [esp + 0x38]
		test al, al
		mov eax, 0x8f6550
		jne L8F6722
		mov eax, 0x8f65a0
L8F6722:
		mov dword ptr [esp + 0x38], eax
		mov eax, dword ptr [esp + 0x10]
		mov edx, eax
		imul edx, dword ptr [esp + 0x2c]
		mov dword ptr [esp + 0x2c], edx
		mov dword ptr [esp + 0x10], eax
		jmp F_8F5940
	}
}

#pragma code_seg()

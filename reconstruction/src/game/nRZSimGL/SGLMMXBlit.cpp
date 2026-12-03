// MMX pixel helpers of the Direct3D 7 driver (names inferred), kept as inline assembly.
namespace nSGLDX7
{
#pragma code_seg(".text$008D0660")
__declspec(naked) void BlitMask16(const void *src, int srcStride, void *dst, int dstStride, int width, int height, int c, unsigned int mask)
{
	__asm
	{
		push ebp
		push edi
		push esi
		push ebx
		mov ebp, dword ptr [esp + 0x28]
		mov eax, dword ptr [esp + 0x24]
		mov ecx, dword ptr [esp + 0x14]
		mov edx, dword ptr [esp + 0x1c]
		mov esi, dword ptr [esp + 0x18]
		mov edi, dword ptr [esp + 0x20]
		lea ecx, [ecx + eax*2 - 0xf]
		lea edx, [edx + eax*2 - 0xf]
		movd mm5, dword ptr [esp + 0x2c]
		movd mm6, dword ptr [esp + 0x30]
		add eax, eax
		punpcklwd mm5, mm5
		neg eax
		punpckldq mm5, mm5
		mov dword ptr [esp + 0x24], eax
		punpcklwd mm6, mm6
		punpckldq mm6, mm6
		pand mm5, mm6
L8D06A5:
		mov ebx, dword ptr [esp + 0x24]
		add ebx, 0xf
		jb L8D06DE
L8D06AE:
		movq mm0, qword ptr [ecx + ebx]
		movq mm1, mm6
		movq mm2, qword ptr [ecx + ebx + 8]
		pand mm1, mm0
		movq mm3, mm6
		pcmpeqw mm1, mm5
		pand mm3, mm2
		add ebx, 0x10
		pandn mm1, mm0
		pcmpeqw mm3, mm5
		movq qword ptr [edx + ebx - 0x10], mm1
		pandn mm3, mm2
		movq qword ptr [edx + ebx - 8], mm3
		jae L8D06AE
L8D06DE:
		cmp ebx, 7
		jg L8D06FB
		movq mm0, qword ptr [ecx + ebx]
		movq mm1, mm6
		pand mm1, mm0
		add ebx, 8
		pcmpeqw mm1, mm5
		pandn mm1, mm0
		movq qword ptr [edx + ebx - 8], mm1
L8D06FB:
		cmp ebx, 0xb
		jg L8D0718
		movd mm0, dword ptr [ecx + ebx]
		movq mm1, mm6
		add ebx, 4
		pand mm1, mm0
		pcmpeqw mm1, mm5
		pandn mm1, mm0
		movd dword ptr [edx + ebx - 4], mm1
L8D0718:
		cmp ebx, 0xd
		jg L8D073B
		movzx eax, word ptr [ecx + ebx]
		add ebx, 2
		movd mm0, eax
		movq mm1, mm6
		pand mm1, mm0
		pcmpeqw mm1, mm5
		pandn mm1, mm0
		movd eax, mm1
		mov word ptr [edx + ebx - 2], ax
L8D073B:
		add ecx, esi
		add edx, edi
		dec ebp
		jne L8D06A5
		emms
		pop ebx
		pop esi
		pop edi
		pop ebp
		ret
	}
}

#pragma code_seg(".text$008D0750")
__declspec(naked) void BlitMask32(const void *src, int srcStride, void *dst, int dstStride, int width, int height, int c, unsigned int mask)
{
	__asm
	{
		push ebp
		push edi
		push esi
		push ebx
		mov ebp, dword ptr [esp + 0x28]
		mov eax, dword ptr [esp + 0x24]
		mov ecx, dword ptr [esp + 0x14]
		mov edx, dword ptr [esp + 0x1c]
		mov esi, dword ptr [esp + 0x18]
		mov edi, dword ptr [esp + 0x20]
		lea ecx, [ecx + eax*4 - 0xf]
		lea edx, [edx + eax*4 - 0xf]
		movd mm5, dword ptr [esp + 0x2c]
		movd mm6, dword ptr [esp + 0x30]
		shl eax, 2
		punpckldq mm5, mm5
		neg eax
		punpckldq mm6, mm6
		mov dword ptr [esp + 0x24], eax
		pand mm5, mm6
L8D0790:
		mov ebx, dword ptr [esp + 0x24]
		add ebx, 0xf
		jb L8D07C9
L8D0799:
		movq mm0, qword ptr [ecx + ebx]
		movq mm1, mm6
		movq mm2, qword ptr [ecx + ebx + 8]
		pand mm1, mm0
		movq mm3, mm6
		pcmpeqd mm1, mm5
		pand mm3, mm2
		add ebx, 0x10
		pandn mm1, mm0
		pcmpeqd mm3, mm5
		movq qword ptr [edx + ebx - 0x10], mm1
		pandn mm3, mm2
		movq qword ptr [edx + ebx - 8], mm3
		jae L8D0799
L8D07C9:
		cmp ebx, 7
		jg L8D07E6
		movq mm0, qword ptr [ecx + ebx]
		movq mm1, mm6
		pand mm1, mm0
		add ebx, 8
		pcmpeqd mm1, mm5
		pandn mm1, mm0
		movq qword ptr [edx + ebx - 8], mm1
L8D07E6:
		cmp ebx, 0xb
		jg L8D0803
		movd mm0, dword ptr [ecx + ebx]
		movq mm1, mm6
		add ebx, 4
		pand mm1, mm0
		pcmpeqd mm1, mm5
		pandn mm1, mm0
		movd dword ptr [edx + ebx - 4], mm1
L8D0803:
		add ecx, esi
		add edx, edi
		dec ebp
		jne L8D0790
		emms
		pop ebx
		pop esi
		pop edi
		pop ebp
		ret
	}
}

#pragma code_seg(".text$008DD210")
__declspec(naked) void CopyRowsMMX()
{
	__asm
	{
		push ebp
		mov ebp, esp
		push ecx
		mov eax, dword ptr [ebp + 0x10]
		mov ecx, dword ptr [ebp + 0x14]
		push ebx
		push esi
		shr eax, 2
		push edi
		mov dword ptr [ebp - 4], eax
		mov dword ptr [ebp + 0x10], ecx
		push esi
		push edi
		mov edx, dword ptr [ebp + 8]
		mov ebx, dword ptr [ebp + 0xc]
L8DD22E:
		mov edi, ebx
		mov esi, edx
		mov ecx, dword ptr [ebp - 4]
L8DD235:
		movq mm0, qword ptr [esi]
		movq mm2, qword ptr [esi + 8]
		movq qword ptr [edi], mm0
		movq qword ptr [edi + 8], mm2
		add esi, 0x10
		add edi, 0x10
		dec ecx
		jne L8DD235
		add edx, dword ptr [ebp + 0x18]
		add ebx, dword ptr [ebp + 0x1c]
		dec dword ptr [ebp + 0x10]
		jne L8DD22E
		pop edi
		pop esi
		emms
		pop edi
		pop esi
		pop ebx
		mov esp, ebp
		pop ebp
		ret
	}
}

#pragma code_seg(".text$008DD270")
__declspec(naked) void Pack32To24MMX()
{
	__asm
	{
		push ebp
		mov ebp, esp
		sub esp, 8
		mov eax, dword ptr [ebp + 0x10]
		mov ecx, dword ptr [ebp + 0x14]
		push ebx
		push esi
		shr eax, 2
		push edi
		mov dword ptr [ebp - 8], eax
		mov dword ptr [ebp + 0x10], ecx
		mov dword ptr [ebp + 0x14], 0xffffff
		mov dword ptr [ebp - 4], 0xffff
		push esi
		push edi
		mov edx, dword ptr [ebp + 8]
		mov ebx, dword ptr [ebp + 0xc]
L8DD29E:
		mov edi, ebx
		mov esi, edx
		mov ecx, dword ptr [ebp - 8]
		movd mm6, dword ptr [ebp - 4]
		movd mm7, dword ptr [ebp + 0x14]
L8DD2AD:
		movd mm0, dword ptr [esi]
		movd mm1, dword ptr [esi + 4]
		pand mm0, mm7
		movd mm2, dword ptr [esi + 8]
		psllq mm1, 0x18
		movd mm3, dword ptr [esi + 0xc]
		por mm0, mm1
		movd dword ptr [edi], mm0
		psrlq mm1, 0x20
		pand mm2, mm7
		pand mm3, mm7
		pand mm1, mm6
		psllq mm2, 0x10
		por mm1, mm2
		psrlq mm2, 0x20
		movd dword ptr [edi + 4], mm1
		pslld mm3, 8
		por mm2, mm3
		add esi, 0x10
		movd dword ptr [edi + 8], mm2
		add edi, 0xc
		dec ecx
		jne L8DD2AD
		add edx, dword ptr [ebp + 0x18]
		add ebx, dword ptr [ebp + 0x1c]
		dec dword ptr [ebp + 0x10]
		jne L8DD29E
		pop edi
		pop esi
		emms
		pop edi
		pop esi
		pop ebx
		mov esp, ebp
		pop ebp
		ret
	}
}

#pragma code_seg(".text$008DD310")
extern "C" char G_B16080[];
__declspec(naked) void ClearDepthMMX()
{
	__asm
	{
		push ebp
		mov ebp, esp
		push ebx
		push esi
		push edi
		mov edx, dword ptr [ebp + 0x10]
		mov ebx, dword ptr [ebp + 0x14]
		mov esi, dword ptr [ebp + 0xc]
		movq mm7, qword ptr [G_B16080]
L8DD326:
		mov ecx, dword ptr [ebp + 8]
		mov edi, edx
L8DD32B:
		movq qword ptr [edi], mm7
		movq qword ptr [edi + 8], mm7
		add edi, 0x10
		sub ecx, 8
		jg L8DD32B
		add edx, ebx
		dec esi
		jne L8DD326
		emms
		pop edi
		pop esi
		pop ebx
		pop ebp
		ret
	}
}

#pragma code_seg(".text$008DD350")
extern "C" char G_B5C490[];
__declspec(naked) void ClearColorMMX()
{
	__asm
	{
		push ebp
		mov ebp, esp
		push ebx
		push esi
		push edi
		mov edx, dword ptr [ebp + 0x10]
		mov ebx, dword ptr [ebp + 0x14]
		mov esi, dword ptr [ebp + 0xc]
		movq mm7, qword ptr [G_B5C490]
L8DD366:
		mov ecx, dword ptr [ebp + 8]
		mov edi, edx
L8DD36B:
		movq qword ptr [edi], mm7
		movq qword ptr [edi + 8], mm7
		movq qword ptr [edi + 0x10], mm7
		movq qword ptr [edi + 0x18], mm7
		add edi, 0x20
		sub ecx, 8
		jg L8DD36B
		add edx, ebx
		dec esi
		jne L8DD366
		emms
		pop edi
		pop esi
		pop ebx
		pop ebp
		ret
	}
}

#pragma code_seg(".text$008DD390")
extern "C" char G_B5C470[];
extern "C" char G_B5C468[];
extern "C" char G_B5C480[];
extern "C" char G_B16088[];
extern "C" char G_B16090[];
extern "C" char G_B5C460[];
extern "C" char G_B5C458[];
extern "C" char G_B5C478[];
__declspec(naked) void Convert32ToMMX()
{
	__asm
	{
		push ebp
		mov ebp, esp
		push ecx
		mov eax, dword ptr [ebp + 0x10]
		mov ecx, dword ptr [ebp + 0x14]
		push ebx
		push esi
		shr eax, 2
		push edi
		mov dword ptr [ebp - 4], eax
		mov dword ptr [ebp + 0x10], ecx
		push esi
		push edi
		mov edx, dword ptr [ebp + 8]
		mov ebx, dword ptr [ebp + 0xc]
		movq mm5, qword ptr [G_B5C470]
		pxor mm4, mm4
		movq mm6, qword ptr [G_B5C468]
		movq mm7, qword ptr [G_B5C480]
		xor eax, eax
L8DD3C8:
		push eax
		and eax, 3
		shl eax, 4
		movq mm0, qword ptr [eax + G_B16088]
		movq mm1, qword ptr [eax + G_B16090]
		movq qword ptr [G_B5C460], mm0
		movq qword ptr [G_B5C458], mm1
		mov edi, ebx
		mov esi, edx
		mov ecx, dword ptr [ebp - 4]
		movq mm0, qword ptr [esi]
		movq mm2, qword ptr [esi + 8]
L8DD3F9:
		paddusb mm0, qword ptr [G_B5C460]
		paddusb mm2, qword ptr [G_B5C458]
		movq mm1, mm0
		movq mm3, mm2
		pand mm0, mm5
		pmaddwd mm0, qword ptr [G_B5C478]
		pand mm2, mm5
		pmaddwd mm2, qword ptr [G_B5C478]
		pand mm1, mm6
		psrld mm1, mm7
		pand mm3, mm6
		psrld mm3, mm7
		add esi, 0x10
		psrld mm0, 6
		add edi, 8
		psrld mm2, 6
		por mm0, mm1
		por mm2, mm3
		movq mm1, mm0
		movq mm3, mm2
		psrlq mm1, 0x10
		por mm1, mm0
		movq mm0, qword ptr [esi]
		psrlq mm3, 0x10
		por mm3, mm2
		movq mm2, qword ptr [esi + 8]
		punpckldq mm1, mm3
		movq qword ptr [edi - 8], mm1
		dec ecx
		jne L8DD3F9
		add edx, dword ptr [ebp + 0x18]
		add ebx, dword ptr [ebp + 0x1c]
		pop eax
		inc eax
		mov ecx, dword ptr [ebp + 0x10]
		cmp ecx, eax
		jne L8DD3C8
		pop edi
		pop esi
		emms
		pop edi
		pop esi
		pop ebx
		mov esp, ebp
		pop ebp
		ret
	}
}

}
#pragma code_seg()

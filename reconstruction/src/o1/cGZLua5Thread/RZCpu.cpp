// flags: o1
// CPU / FPU helpers (unoptimized code: compiled without /O).
#include "gzcom.h"

#pragma optimize("", off)

extern int gCpuNo486;                 // 0x00B543BC
unsigned short RZCpuidInfo();         // 0x00892DB0
unsigned short RZIs8086Class();
unsigned short RZIs486Class();
unsigned short RZCpuidSupported();
extern "C" char *__cdecl strncpy(char *, const char *, unsigned int);

#pragma code_seg(".text$008929E0")
void FPUSetPrecision(int precision)
{
	unsigned int cw = 0;
	__asm fnstcw word ptr [cw]
	__asm and byte ptr [cw + 1], 0xFC
	if (precision == 1)
	{
		__asm or byte ptr [cw + 1], 2
	}
	else if (precision == 2)
	{
		__asm or byte ptr [cw + 1], 3
	}
	__asm fldcw word ptr [cw]
}

#pragma code_seg(".text$00892A0A")
int FPUGetPrecision()
{
	unsigned int cw = 0;
	__asm
	{
		fnstcw word ptr [cw]
		xor eax, eax
		and cw, 0x300
		je done
		cmp word ptr [cw], 0x200
		setne al
		inc eax
	done:
	}
}

#pragma optimize("", on)
#pragma optimize("sg", off)

#pragma code_seg(".text$00892B20")
unsigned short RZCpuidSupported()
{
	int r = 1;
	__asm
	{
		pushfd
		pop eax
		mov ecx, eax
		xor eax, 0x200000
		push eax
		popfd
		pushfd
		pop eax
		xor eax, ecx
		jne done
		mov r, 0
	done:
	}
	return (unsigned short)r;
}

#pragma code_seg(".text$00892D20")
unsigned short RZIs8086Class()
{
	short r = 0;
	__asm
	{
		mov ax, 0x5555
		xor dx, dx
		mov cx, 2
		div cx
		clc
		jne notzero
		jmp merge
	notzero:
		stc
	merge:
		pushf
		pop ax
		and al, 1
		xor al, 1
		mov r, ax
	}
	r &= 1;
	return r;
}

#pragma code_seg(".text$00892D60")
unsigned short RZIs486Class()
{
	short r = -1;
	__asm
	{
		mov bx, sp
		and sp, 0xfffc
		pushfd
		pop eax
		mov ecx, eax
		xor eax, 0x40000
		push eax
		popfd
		pushfd
		pop eax
		xor eax, ecx
		mov r, 3
		je same
		mov r, 0xffff
	same:
		push ecx
		popfd
		mov sp, bx
		mov ax, r
		and eax, 0xffff
	}
	return r;
}

#pragma code_seg(".text$00892B50")
unsigned short RZGetCpuClass()
{
	unsigned short r;
	if (RZCpuidSupported())
		r = RZCpuidInfo();
	else
	{
		gCpuNo486 = RZIs8086Class();
		r = RZIs486Class();
		if (r == 3)
		{
		}
		else
			r = 4;
	}
	if (gCpuNo486)
		r |= 0x8000;
	return r;
}

#pragma code_seg(".text$00892BC0")
unsigned short RZGetCpuVendor(char *out, int n)
{
	unsigned short s = RZCpuidSupported();
	if (s)
	{
		char vendor[13] = "------------";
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
		strncpy(out, vendor, n);
		return 1;
	}
	strncpy(out, "Unknown", n);
	return 0;
}

#pragma code_seg()

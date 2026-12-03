// flags: o1
// Framework misc helpers (0x910000 range).
typedef unsigned char uint8_t;

#pragma code_seg(".text$00910003")
__declspec(naked) void RZFillDwords(void *dest, unsigned value, unsigned count)
{
	__asm {
		push edi
		mov edi, [esp+8]
		mov eax, [esp+0xc]
		mov ecx, [esp+0x10]
		rep stosd
		pop edi
		ret
	}
}

#pragma code_seg(".text$009103B0")
bool RZIsUTF8LeadByte(uint8_t c)
{
	return c >= 0xC0 && c <= 0xFD;
}

#pragma code_seg(".text$009103C5")
bool RZIsUTF8TrailByte(uint8_t c)
{
	return c >= 0x80 && c <= 0xBF;
}
#pragma code_seg()

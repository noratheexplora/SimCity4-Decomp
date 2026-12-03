// flags: o1
// 008F714A vector/scalar deleting destructor stub of a 0x18-byte element class (dtor 0x8181E0); written as a __fastcall free function (this in ecx, flags on the stack); draft
extern void __fastcall d18ElemDtor(void *p);                                              // 0x8181E0 (thiscall)
extern void __stdcall d18VecDtor(void *p, unsigned size, int count, void (__fastcall *d)(void *));   // 0x41D3C0
extern void __cdecl d18Free(void *p);                                                     // 0x5E5620
#pragma code_seg(".text$008F714A")
void *__fastcall d18VecDel(char *p, int unused, unsigned flags)
{
	if (flags & 2) {
		char *base = p - 4;
		d18VecDtor(p, 0x18, *(int *)base, d18ElemDtor);
		if (flags & 1)
			d18Free(base);
		return base;
	}
	d18ElemDtor(p);
	if (flags & 1)
		d18Free(p);
	return p;
}
#pragma code_seg()

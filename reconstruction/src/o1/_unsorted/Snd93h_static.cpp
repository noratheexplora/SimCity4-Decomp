// flags: o1
// One-line stub at 0x00933C6B: a call with a data address (0x00A806F0) and
// the callee 0x009DD1D0 (cdecl, one argument). Names inferred from the call only.
void __cdecl h2CallStaticInit(void *p);   // 0x009DD1D0

#pragma code_seg(".text$00933C6B")
void h2RunStaticInit()
{
	h2CallStaticInit((void *)0x00A806F0);
}

#pragma code_seg()

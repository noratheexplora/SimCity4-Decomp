struct Sa79_005ECCC0 { int cap; void *heap; int inl[8]; void *New(unsigned n); };
void *__cdecl Al79_005E55E0(unsigned bytes);
#pragma code_seg(".text$005ECCC0")
void *Sa79_005ECCC0::New(unsigned n)
{
	if (cap == -1) {
		cap = n;
		if (n < 8) return inl;
		return heap = Al79_005E55E0(n * 4);
	}
	return Al79_005E55E0(n * 4);
}
#pragma code_seg()

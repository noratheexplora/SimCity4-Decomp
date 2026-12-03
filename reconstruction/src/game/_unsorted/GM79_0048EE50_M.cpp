struct Sa79_0048EE50 { int cap; void *heap; int inl[10]; void *New(unsigned n); };
void *__cdecl Al79_005E55E0(unsigned bytes);
#pragma code_seg(".text$0048EE50")
void *Sa79_0048EE50::New(unsigned n)
{
	if (cap == -1) {
		cap = n;
		if (n < 10) return inl;
		return heap = Al79_005E55E0(n * 4);
	}
	return Al79_005E55E0(n * 4);
}
#pragma code_seg()

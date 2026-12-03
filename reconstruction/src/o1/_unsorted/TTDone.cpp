// flags: o1
// Font rasteriser: object teardown (names inferred). FreeStrings takes its object in esi (file-static helper).
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
struct Mem;
extern "C" {
void Free(Mem *mem, void *p);                 // 0x89A7C6
#pragma code_seg(".text$008A9B82")
__declspec(noinline) static void FreeStrings(char *f)
{
	int i;
	for (i = 1; i <= M(int, f, 0x21fc); i++)
		Free(M(Mem *, f, 0x222c), M(void **, f, 0x21f4)[i]);
	if (M(void *, f, 0x21f4) != f + 0x2174)
		Free(M(Mem *, f, 0x222c), M(void *, f, 0x21f4));
	M(int, f, 0x21f8) = 0;
}
#pragma code_seg(".text$008AB42B")
void Exec_Done(char *f)
{
	if (f) {
		void *code = M(void *, f, 0x1c);
		if (code) {
			char *m = M(char *, f, 0x222c);
			if (code == M(void *, m, 0x64))
				M(int, m, 0x9c) = 1;
			else
				Free((Mem *)m, code);
		}
		FreeStrings(f);
		if (M(char *, f, 0x160) != f + 0xdc)
			Free(M(Mem *, f, 0x222c), M(void *, f, 0x160));
		if (M(char *, f, 0xd0) != f + 0x4c)
			Free(M(Mem *, f, 0x222c), M(void *, f, 0xd0));
		char *m = M(char *, f, 0x222c);
		if (f == M(char *, m, 0x60))
			M(int, m, 0x98) = 1;
		else
			Free((Mem *)m, f);
	}
}
#pragma code_seg()
}

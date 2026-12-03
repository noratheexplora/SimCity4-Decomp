//@@block 00706340
extern void __cdecl FUN_00704af0_00706340(int *first, int z, int n, int v, int x);
struct Cmp706_00706340 { int c; };
inline void pop_heap706_00706340(int *first, int *last, int comp)
{
	int *res = last - 1;
	int v = *res;
	*res = *first;
	FUN_00704af0_00706340(first, 0, res - first, v, comp);
}
#pragma code_seg(".text$00706340")
void __cdecl F_00706340_00706340(int *first, int *last, int comp)
{
	while (last - first > 1)
		pop_heap706_00706340(first, last--, comp);
}
#pragma code_seg()




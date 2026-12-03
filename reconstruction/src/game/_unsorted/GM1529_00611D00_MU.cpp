//@@block 00611D00
extern void __cdecl FUN_004899f0_00611D00(int *first, int z, int n, int v, int x);
struct Cmp611_00611D00 { int c; };
inline void pop_heap611_00611D00(int *first, int *last, int comp)
{
	int *res = last - 1;
	int v = *res;
	*res = *first;
	FUN_004899f0_00611D00(first, 0, res - first, v, comp);
}
#pragma code_seg(".text$00611D00")
void __cdecl F_00611D00_00611D00(int *first, int *last, int comp)
{
	while (last - first > 1)
		pop_heap611_00611D00(first, last--, comp);
}
#pragma code_seg()




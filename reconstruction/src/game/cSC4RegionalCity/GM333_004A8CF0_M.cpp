struct E_004A8CF0 { int a, b, c, d; };
typedef char (*Cmp)(E_004A8CF0 *, E_004A8CF0 *);
void __cdecl FUN_004a7c70(E_004A8CF0 *, E_004A8CF0 *, Cmp, int, int);
void __cdecl FUN_004a7a70(E_004A8CF0 *, int, int, E_004A8CF0, Cmp);
void __cdecl FUN_004a88c0(E_004A8CF0 *, E_004A8CF0 *, Cmp);
#pragma code_seg(".text$004A8CF0")
void F_004A8CF0(E_004A8CF0 *first, E_004A8CF0 *middle, E_004A8CF0 *last, int unused, Cmp cmp)
{
	FUN_004a7c70(first, middle, cmp, 0, 0);
	for (E_004A8CF0 *i = middle; i < last; ++i) {
		if (cmp(i, first)) {
			E_004A8CF0 v = *i;
			*i = *first;
			FUN_004a7a70(first, 0, middle - first, v, cmp);
		}
	}
	FUN_004a88c0(first, middle, cmp);
}

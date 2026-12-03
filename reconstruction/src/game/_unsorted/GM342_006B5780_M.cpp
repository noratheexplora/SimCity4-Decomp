struct E_006B5780 { int a, b, c; };
typedef char (*Cmp)(E_006B5780 *, E_006B5780 *);
void __cdecl FUN_006b5530(E_006B5780 *, E_006B5780 *, Cmp, int, int);
void __cdecl FUN_006b4a90(E_006B5780 *, int, int, E_006B5780, Cmp);
void __cdecl FUN_006b5650(E_006B5780 *, E_006B5780 *, Cmp);
#pragma code_seg(".text$006B5780")
void F_006B5780(E_006B5780 *first, E_006B5780 *middle, E_006B5780 *last, int unused, Cmp cmp)
{
	FUN_006b5530(first, middle, cmp, 0, 0);
	for (E_006B5780 *i = middle; i < last; ++i) {
		if (cmp(i, first)) {
			E_006B5780 v = *i;
			*i = *first;
			FUN_006b4a90(first, 0, middle - first, v, cmp);
		}
	}
	FUN_006b5650(first, middle, cmp);
}
#pragma code_seg()

void __cdecl G63A_00704AF0(int **first, int hole, int len, int *val, void *cmp);
#pragma code_seg(".text$00705550")
void __cdecl G63_00705550(int **first, int **last, void *cmp)
{
	int len = last - first;
	if (len >= 2) {
		int parent = (len - 2) / 2;
		for (;;) {
			G63A_00704AF0(first, parent, len, first[parent], cmp);
			if (parent == 0) return;
			parent--;
		}
	}
}
#pragma code_seg()

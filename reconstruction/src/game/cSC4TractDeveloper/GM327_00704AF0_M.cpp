typedef bool (__cdecl *CMP)(int, int);
void __cdecl Push_00704850(int *a, int hole, int top, int val, CMP cmp);
#pragma code_seg(".text$00704AF0")
void __cdecl Adj_00704AF0(int *a, int hole, int len, int val, CMP cmp)
{
	int top = hole;
	int c = hole * 2 + 2;
	while (c < len) {
		if (cmp(a[c], a[c - 1])) c--;
		a[hole] = a[c];
		hole = c;
		c = c * 2 + 2;
	}
	if (c == len) {
		a[hole] = a[c - 1];
		hole = c - 1;
	}
	Push_00704850(a, hole, top, val, cmp);
}
#pragma code_seg()

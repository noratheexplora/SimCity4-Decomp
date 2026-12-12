// flags: icl
int lib_A2DEA0(void *p, int n, int x);
void lib_A2DDE0(void *p, int v, int n, int x);
#pragma code_seg(".text$00A262B0")
int lib_A262B0(char *p, int set, int x)
{
	int a, b, n;
	if (p == 0)
		return 0;
	a = lib_A2DEA0(p + 4, 2, x);
	b = lib_A2DEA0(p + 0xe, 2, x);
	n = b >> 12;
	if ((n == 0) | (n == 15))
		n = 1;
	else
		n++;
	if (set)
		lib_A2DDE0(p + 0xe, ((set - 1) << 12) + (b & 0xfff), 2, x);
	if (a < (1 << (n - 1)))
		n = 1;
	return n;
}
#pragma code_seg()
// submitted: m3-a; model opus

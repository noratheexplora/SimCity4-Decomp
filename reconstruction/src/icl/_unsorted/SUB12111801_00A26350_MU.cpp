// flags: icl
#pragma code_seg(".text$00A26350")
extern "C" int lib_A2DEA0_00A26350(unsigned char *p, int n, int x);
int lib_A26350_00A26350(unsigned char *p, int x)
{
	int a, b;
	if (!p)
		return 0;
	a = lib_A2DEA0_00A26350(p + 4, 2, x);
	b = lib_A2DEA0_00A26350(p + 0xe, 2, x) >> 12;
	if ((b == 0) | (b == 15))
		b = 1;
	else
		b++;
	if (a < (1 << (b - 1)))
		b = 1;
	return b;
}
#pragma code_seg()
// submitted: n3-a; model opus

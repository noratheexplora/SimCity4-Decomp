// flags: icl
#pragma code_seg(".text$00A2BC40")
int lib_A2BC40_00A2BC40(int a, int b, int c, int d)
{
	int r;
	if (c == 0 && d == 0)
		r = 0x30;
	else if (a == 0 && b <= 5 && c <= 6 && d <= 5)
		r = 0x31;
	else
		r = 0x32;
	return r;
}
#pragma code_seg()
// submitted: n3-a; model opus

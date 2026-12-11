// flags: icl
#pragma code_seg(".text$00A2BB90")
int lib_A2BB90(int a, int b, int c, int d)
{
	int r;
	if (a <= 2 && b <= 5 && c <= 5 && d <= 5)
		r = 0x2d;
	else if (a <= 2 && b <= 5 && c <= 6 && d <= 5)
		r = 0x29;
	else if (a <= 2 && b <= 6 && c <= 6 && d <= 6)
		r = 0x22;
	else if (a <= 2 && b <= 8 && c <= 8 && d <= 8)
		r = 0x24;
	else if (b <= 5 && c <= 5 && d <= 5)
		r = 0x2e;
	else if (b <= 5 && c <= 6 && d <= 5)
		r = 0x2c;
	else {
		r = 0x2a;
	}
	return r;
}
#pragma code_seg()
// submitted: m3-a; model opus

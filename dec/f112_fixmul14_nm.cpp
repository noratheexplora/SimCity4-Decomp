// flags: o1
extern "C" {
#pragma code_seg(".text$008A1D20")
int FixMul14(int a, short b0)
{
	int s;
	short b = b0;
	if (a < 0) {
		a = -a; s = -1;
		if (b < 0) { s = 1; goto negb; }
	} else {
		s = 1;
		if (b < 0) { s = -1; negb: b = -b; }
	}
	unsigned short bl = b;
	unsigned short ah = a >> 16, al = a;
	return s * ((((unsigned)(al * bl) + 0x2000) >> 14) + ah * bl * 4);
}
#pragma code_seg()
}

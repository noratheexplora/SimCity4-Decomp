// flags: o1
extern "C" {
#pragma code_seg(".text$008A1CB8")
int FixMul6(int a, int b)
{
	int s;
	if (a < 0) {
		a = -a; s = -1;
		if (b < 0) { s = 1; goto negb; }
	} else {
		s = 1;
		if (b < 0) { s = -1; negb: b = -b; }
	}
	unsigned short ah = a >> 16, al = a;
	unsigned short bh = b >> 16, bl = b;
	return s * (((((unsigned)ah << 16) + al) * bh + bl * ah) * 1024 + ((unsigned)(al * bl) >> 6));
}
#pragma code_seg(".text$008A1D20")
int FixMul14(int a, int b)
{
	int s;
	if (a < 0) {
		a = -a; s = -1;
		if ((short)b < 0) { s = 1; goto negb; }
	} else {
		s = 1;
		if ((short)b < 0) { s = -1; negb: b = -b; }
	}
	unsigned short ah = a >> 16, al = a;
	unsigned short bl = b;
	return s * (((unsigned)(al * bl + 0x2000) >> 14) + ah * bl * 4);
}
#pragma code_seg()
}

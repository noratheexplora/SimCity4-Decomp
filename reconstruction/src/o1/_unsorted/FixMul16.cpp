// flags: o1
extern "C" {
#pragma code_seg(".text$008A1C52")
int FixMul16(int a, int b)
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
	return s * ((((unsigned)(al * bl)) >> 16) + ah * bl + al * bh + ((ah * bh) << 16));
}
#pragma code_seg()
}

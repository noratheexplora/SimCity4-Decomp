// flags: o1
extern "C" {
int FixMul16(int a, int b);              // 8A1C52

#pragma code_seg(".text$008A1D6C")
int FixDiv16(int a0, int b0)
{
	int s;
	int a = a0;
	int b = b0;
	if (a < 0) {
		a = -a; s = -1;
		if (b < 0) { s = 1; goto negb; }
	} else {
		s = 1;
		if (b < 0) { s = -1; negb: b = -b; }
	}
	unsigned q = (unsigned)a / (unsigned)b;
	unsigned r = (unsigned)a % (unsigned)b;
	q <<= 16;
	while (r > 0xffff) {
		r >>= 1;
		b >>= 1;
	}
	return s * (q + (r << 16) / (unsigned)b);
}
#pragma code_seg(".text$008A1DBD")
int Cos_Poly(int a)
{
	int x, t2, t3, t4, t5, r;
	if (a > 0x5a0000)
		a = 0x5a0000;
	else if (a < 0)
		a = 0;
	x = a / 0x5a - 0x8000;
	t2 = (x * x) >> 15;
	t3 = (t2 * x) >> 15;
	t4 = (t2 * t2) >> 15;
	t5 = (t3 * t2) >> 15;
	r = ((t4 * 0x2c7) >> 15) + ((t5 * 0x72) >> 15) + ((x * 0x4716) >> 14) + ((t2 * -0x37cc) >> 15) + ((t3 * -0xe9e) >> 15) + 0xb507;
	if (r > 0x10000)
		r = 0x10000;
	return r;
}
#pragma code_seg()
}

// flags: icl
int lib_A1D560(int, int, int);
#pragma code_seg(".text$00A0F6F0")
int lib_A0F6F0(unsigned char *p, int n)
{
	int r = 1;
	int i;
	for (i = 0; i < n; i++) {
		unsigned char *q = p + i * 4;
		if (q[2] != q[1] || q[2] != q[0]) { r = 0; break; }
	}
	return r;
}
#pragma code_seg()
// submitted: m4-a; model opus

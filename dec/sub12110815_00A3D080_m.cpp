// flags: icl
#pragma code_seg(".text$00A3D080")
void lib_A3D080(int *in, int *out, int shift, unsigned char *q, int s)
{
	int x = in[0];
	int d = 8 >> shift;
	int h = d >> 1;
	int i;
	int r;
	int o;
	if (x < 0)
		o = -((h - x) / d);
	else
		o = (x + h) / d;
	out[0] = o;
	for (i = 1; i < 64; i++) {
		int v = in[i];
		int qq = q[i];
		int a = v < 0 ? -v : v;
		int t = ((a << 5) + (qq >> 1)) / qq;
		t = (t + ((s * 3 + 2) >> 2)) / (s * 2);
		if (t > 255)
			t = 255;
		out[i] = v < 0 ? -t : t;
	}
}
#pragma code_seg()
// submitted: m4-a; model opus

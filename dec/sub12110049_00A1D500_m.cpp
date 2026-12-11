// flags: icl
extern void gx_A2DDE0(int a, int v, int n, int e);
#pragma code_seg(".text$00A1D500")
void gx_A1D500(int *a, int *b, int c, int d, int e)
{
	if (c) {
		if (*a) {
			int v = *b;
			if (v > 0x7fffff)
				v = 0;
			gx_A2DDE0(*a + 1, v, 3, e);
		}
		gx_A2DDE0(c + 1, 0, 3, e);
		*a = c;
		*b = d;
	}
}
// submitted: l1-a; model opus

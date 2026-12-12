// flags: icl
int lib_A1D560(int, int, int);
#pragma code_seg(".text$00A1D5D0")
int lib_A1D5D0(int w, int h, int a, int b, int al)
{
	int s;
	if (al) {
		w = (w + 3) & ~3;
		h = (h + 3) & ~3;
	}
	s = lib_A1D560(w, a, b);
	s *= h;
	return s;
}
#pragma code_seg()
// submitted: m4-a; model opus

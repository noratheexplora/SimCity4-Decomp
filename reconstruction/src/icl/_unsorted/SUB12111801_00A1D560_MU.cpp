// flags: icl
#pragma code_seg(".text$00A1D560")
int lib_A1D560_00A1D560(int w, int bpp, int fmt)
{
	int r;
	if (bpp == 15)
		bpp = 16;
	switch (fmt) {
	case 2: case 3: case 4: case 5: case 7: case 8:
		r = ((bpp * w + 7) & ~7) / 8;
		break;
	default:
		r = ((bpp * w + 15) & ~15) / 8;
		break;
	}
	return r;
}
#pragma code_seg()
// submitted: n1-a; model opus

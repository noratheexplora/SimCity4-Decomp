// flags: icl
#pragma code_seg(".text$00A1D560")
int lib_A1D560(int w, int bpp, int fmt)
{
	if (bpp == 15)
		bpp = 16;
	if (fmt != 2 && fmt != 3 && fmt != 4 && fmt != 5 && fmt != 7 && fmt != 8)
		return ((bpp * w + 15) & ~15) / 8;
	return ((bpp * w + 7) & ~7) / 8;
}
#pragma code_seg()
// submitted: m4-a; model opus
// improves: 00A1D560

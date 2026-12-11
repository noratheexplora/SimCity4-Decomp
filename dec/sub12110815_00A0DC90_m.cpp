// flags: icl
#pragma code_seg(".text$00A0DC90")
struct Pal { unsigned char b, g, r, a; };
int lib1_A0DC90(Pal *p, int n)
{
	int gray = 1;
	int i;
	for (i = 0; i < n && gray; i++) {
		if (p[i].r != p[i].g || p[i].r != p[i].b)
			gray = 0;
	}
	return gray;
}
#pragma code_seg()
// submitted: m2-a; model opus

// flags: icl
#pragma code_seg(".text$00A20AF0")
int lib_A20AF0(unsigned int v)
{
	int n = 0;
	if (v & 0xffff0000) { n = 16; v &= 0xffff0000; }
	if (v & 0xff00ff00) { n += 8; v &= 0xff00ff00; }
	if (v & 0xf0f0f0f0) { n += 4; v &= 0xf0f0f0f0; }
	if (v & 0xcccccccc) { n += 2; v &= 0xcccccccc; }
	if (v & 0xaaaaaaaa) n++;
	return n;
}
#pragma code_seg()
#pragma code_seg(".text$00A2BA90")
struct RGBA4 { unsigned char b, g, r, a; };
int lib_A2BA90(RGBA4 *p, int n)
{
	int ok = 1;
	int prev = -1;
	int i;
	if (p == 0)
		return 1;
	for (i = 0; i < n; i++) {
		int g = p[i].g;
		int r = p[i].r;
		if (r != g || r != p[i].b || g != p[i].b || r <= prev) {
			ok = 0;
			break;
		}
		prev = r;
	}
	return ok;
}
#pragma code_seg()
#pragma code_seg(".text$00A2BC90")
int lib_A2BC90(int a, int b, int c, int d)
{
	int r;
	if (c == 0 && d == 0)
		r = 0x30;
	else if (a == 0 && b <= 5 && c <= 6 && d <= 5)
		r = 0x31;
	else if (a <= 3 && b <= 5 && c <= 5 && d <= 5)
		r = 0x32;
	else
		r = 0x33;
	return r;
}
#pragma code_seg()
#pragma code_seg(".text$00A2BCF0")
int lib_A2BCF0(int a, int b, int c, int d)
{
	if (a <= 2 && b <= 5 && c <= 5 && d <= 5)
		return 0x20;
	return 0x21;
}
#pragma code_seg()
#pragma code_seg(".text$00A2BD30")
int lib_A2BD30(int a, int b, int c, int d)
{
	if (a <= 1 && b <= 5 && c <= 5 && d <= 5)
		return 0x39;
	return 0x38;
}
#pragma code_seg()
// submitted: m3-a; model opus

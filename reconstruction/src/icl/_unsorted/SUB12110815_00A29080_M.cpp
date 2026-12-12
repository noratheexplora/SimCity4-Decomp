// flags: icl
int lib_A2DEA0(void *p, int n, int x);
#pragma code_seg(".text$00A29080")
int lib_A29080(char *p, int fmt, int w, int h, int bpp)
{
	int ok = 0;
	int fl = lib_A2DEA0(p + 0xc, 2, fmt);
	if ((fl & 0x2000) && !(fl & 0x1000)) {
		if (fmt == 6 || fmt == 16) {
			if ((w & (w - 1)) == 0 && (h & (h - 1)) == 0)
				ok = 1;
		} else if (fmt == 5 || fmt == 15) {
			switch (bpp) {
			case 4:
				ok = 1;
				break;
			case 8:
				ok = 1;
				break;
			case 12:
			case 15:
			case 16:
			case 32:
				ok = 1;
				break;
			}
		} else if (fmt == 8 || fmt == 2 || fmt == 12 || fmt == 18) {
			ok = 1;
		}
	}
	return ok;
}
#pragma code_seg()
// submitted: m3-a; model opus

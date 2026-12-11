// flags: icl
int lib_A2DEA0(void *p, int n, int x);
#pragma code_seg(".text$00A263C0")
int lib_A263C0(char *p, int *first, int bits, int fmt)
{
	int start = 0;
	int cnt, len, max;
	if (fmt == 3 || fmt == 2 || fmt == 12 || fmt == 8 || fmt == 18 || fmt == 15 || fmt == 5 ||
	    fmt == 7 || fmt == 17 || fmt == 6 || fmt == 16 || fmt == 9 || fmt == 4) {
		start = lib_A2DEA0(p + 0xa, 2, fmt);
		if (start < 0 || start > 255)
			start = 0;
	}
	cnt = lib_A2DEA0(p + 8, 2, fmt);
	len = lib_A2DEA0(p + 4, 2, fmt) & 0xfff;
	max = 0xff;
	if (bits > 0 && bits <= 8)
		max = 1 << bits;
	if (cnt == 0)
		cnt = 1 << bits;
	if (cnt > 256)
		cnt = 256;
	if (cnt < 0 || cnt > max || start > max - 1 || start + cnt < 0 || start + cnt > max ||
	    (cnt != len && len != cnt * 3)) {
		start = 0;
		cnt = 1 << bits;
	}
	*first = start;
	return cnt;
}
#pragma code_seg()
// submitted: m3-a; model opus

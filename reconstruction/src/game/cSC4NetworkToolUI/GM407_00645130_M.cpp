extern int G645090(int, int);
#pragma code_seg(".text$00645130")
bool F645(int a, int b, int c) {
	int x = G645090(a, b);
	if (x < 0) return false;
	int y = G645090(b, c);
	if (y < 0) return false;
	if (x == y) return true;
	return ((x - 4) & 7) == y;
}
#pragma code_seg()

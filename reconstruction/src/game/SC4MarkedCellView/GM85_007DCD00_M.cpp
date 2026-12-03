struct G85E_007DCD00 { int a, b; };
struct G85_007DCD00 {
	char pad[0x10]; G85E_007DCD00 *first, *fin;
	void M();
};
#pragma code_seg(".text$007DCD00")
void G85_007DCD00::M()
{
	G85E_007DCD00 *src = fin, *dst = first;
	for (int n = fin - src; n > 0; n--) {
		*dst = *src;
		src++; dst++;
	}
	fin = dst;
}
#pragma code_seg()

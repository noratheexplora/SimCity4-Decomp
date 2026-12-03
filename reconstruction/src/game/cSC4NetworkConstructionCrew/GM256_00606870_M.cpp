struct E_00606870 { int a, b; };
struct C_00606870 {
	E_00606870 *first, *fin;
	void M();
};
#pragma code_seg(".text$00606870")
void C_00606870::M()
{
	E_00606870 *src = fin, *dst = first;
	for (int n = fin - src; n > 0; n--) {
		*dst = *src;
		src++; dst++;
	}
	fin = dst;
}
#pragma code_seg()

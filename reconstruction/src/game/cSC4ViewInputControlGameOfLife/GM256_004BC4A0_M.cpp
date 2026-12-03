struct E_004BC4A0 { int a, b; };
struct C_004BC4A0 {
	char pad[0x10]; E_004BC4A0 *first, *fin;
	void M();
	void N();
};
#pragma code_seg(".text$004BC4A0")
void C_004BC4A0::M()
{
	E_004BC4A0 *src = fin, *dst = first;
	for (int n = fin - src; n > 0; n--) {
		*dst = *src;
		src++; dst++;
	}
	fin = dst;
	N();
}
#pragma code_seg()

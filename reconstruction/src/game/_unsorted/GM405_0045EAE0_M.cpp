struct E405j_0045EAE0 { __int64 *p; int a, b; };
struct S405j_0045EAE0 { char pad[0x1c]; int sh; char pad2[0x18]; E405j_0045EAE0 *tab; __int64 F(int x, int y); };
#pragma code_seg(".text$0045EAE0")
__int64 S405j_0045EAE0::F(int x, int y) {
	return tab[x >> sh].p[y >> sh];
}
#pragma code_seg()

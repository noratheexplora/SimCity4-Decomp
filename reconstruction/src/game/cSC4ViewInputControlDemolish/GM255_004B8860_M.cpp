extern int DAT_00b217fc;
struct G255V_004B8860 { int x, y; G255V_004B8860(int a, int b) { x = a; y = b; } };
struct G255A_004B8860 { G255V_004B8860 p, q; G255A_004B8860 *F(); };
#pragma code_seg(".text$004B8860")
G255A_004B8860 *G255A_004B8860::F()
{
	G255V_004B8860 t(DAT_00b217fc, DAT_00b217fc);
	p = t; q = t;
	return this;
}
#pragma code_seg()

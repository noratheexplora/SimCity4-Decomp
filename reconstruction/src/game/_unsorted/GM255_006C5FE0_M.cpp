struct G255R_006C5FE0 { int a, b, c, d; };
struct G255C_006C5FE0 { G255R_006C5FE0 r; G255R_006C5FE0 *Get(G255R_006C5FE0 *o); };
#pragma code_seg(".text$006C5FE0")
G255R_006C5FE0 *G255C_006C5FE0::Get(G255R_006C5FE0 *o)
{
	*o = r;
	return o;
}
#pragma code_seg()

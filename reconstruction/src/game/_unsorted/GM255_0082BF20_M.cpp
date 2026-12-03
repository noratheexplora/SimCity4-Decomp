struct G255R_0082BF20 { int a, b, c, d; };
struct G255C_0082BF20 { char pad[0x54]; G255R_0082BF20 r; G255R_0082BF20 *Get(G255R_0082BF20 *o); };
#pragma code_seg(".text$0082BF20")
G255R_0082BF20 *G255C_0082BF20::Get(G255R_0082BF20 *o)
{
	*o = r;
	return o;
}
#pragma code_seg()

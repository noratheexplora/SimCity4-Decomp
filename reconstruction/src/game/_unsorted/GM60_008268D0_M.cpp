struct G60_V4_008268D0 { int a, b, c, d; };
struct G60_S_008268D0 { char pad[0x14]; G60_V4_008268D0 v; void G60_008268D0(G60_V4_008268D0 *out); };
#pragma code_seg(".text$008268D0")
void G60_S_008268D0::G60_008268D0(G60_V4_008268D0 *out)
{
	*out = v;
}
#pragma code_seg()

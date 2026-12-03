struct G60_V4_0082AD00 { int a, b, c, d; };
struct G60_S_0082AD00 { char pad[0x18]; G60_V4_0082AD00 v; void G60_0082AD00(G60_V4_0082AD00 *out); };
#pragma code_seg(".text$0082AD00")
void G60_S_0082AD00::G60_0082AD00(G60_V4_0082AD00 *out)
{
	*out = v;
}
#pragma code_seg()

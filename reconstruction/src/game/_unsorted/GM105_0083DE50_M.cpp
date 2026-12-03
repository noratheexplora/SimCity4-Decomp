void G105_Fill_0090ffc8(unsigned a, int b, unsigned c);
struct G105_R_0083DE50 {
	void RenderSolid(unsigned* span, int n, int* surf, int color);
};
#pragma code_seg(".text$0083DE50")
void G105_R_0083DE50::RenderSolid(unsigned* span, int n, int* surf, int color)
{
	do {
		unsigned s = *span;
		unsigned len = span[1] - s;
		unsigned addr = (s >> 16) * surf[1] + (s & 0xffff) * 2 + surf[0];
		span += 2;
		G105_Fill_0090ffc8(addr, color, len);
		n--;
	} while (n != 0);
}
#pragma code_seg()

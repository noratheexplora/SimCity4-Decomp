// flags: o1
// Font rasteriser: approximate hypotenuse by three Newton-style refinements (names inferred).
extern "C" {
int FixMul16(int a, int b);              // 8A1C52
int FixDiv16(int a, int b);              // 8A1D6C
#pragma code_seg(".text$008A1E46")
int Hypot_8a1e46(int x, int y)
{
	int g;
	if (x < 0)
		x = -x;
	if (y < 0)
		y = -y;
	if (x == 0)
		return y;
	if (y == 0)
		return x;
	if (x > y)
		g = x + (y >> 1);
	else
		g = y + (x >> 1);
	g = (FixMul16(x, FixDiv16(x, g)) + g + FixMul16(y, FixDiv16(y, g)) + 1) >> 1;
	g = (FixMul16(x, FixDiv16(x, g)) + g + FixMul16(y, FixDiv16(y, g)) + 1) >> 1;
	g = (FixMul16(x, FixDiv16(x, g)) + g + FixMul16(y, FixDiv16(y, g)) + 1) >> 1;
	return g;
}
#pragma code_seg()
}

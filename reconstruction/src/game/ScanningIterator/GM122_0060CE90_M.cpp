struct G122R_0060CE90 {
	int x0, y0, x1, y1;
	void Set(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; }
	bool Bad() const { return x0 > 0 || y0 > 0 || x1 < 0 || y1 < 0; }
};
struct G122_0060CE90 {
	char a; int p4, p8, c; G122R_0060CE90 r;
	G122_0060CE90();
};
#pragma code_seg(".text$0060CE90")
G122_0060CE90::G122_0060CE90()
{
	c = 1;
	r.Set(0x80000000, 0x80000000, 0x7fffffff, 0x7fffffff);
	p4 = 0;
	p8 = 0;
	a = 0;
	if (r.Bad())
		a = 2;
}
#pragma code_seg()

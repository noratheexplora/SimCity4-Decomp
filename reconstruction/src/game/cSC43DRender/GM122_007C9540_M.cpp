struct G122R_007C9540 { int a, b, c, d; };
struct G122_007C9540 {
	char pad[0x109]; bool locked;
	bool Check_007C2C70(G122R_007C9540 *r);
	void Do_007C8F30(int a, G122R_007C9540 *r, int c, int d);
	void Add(int a, const G122R_007C9540 *r, int c, int d);
};
#pragma code_seg(".text$007C9540")
void G122_007C9540::Add(int a, const G122R_007C9540 *r, int c, int d)
{
	if (!locked) {
		G122R_007C9540 t = *r;
		if (Check_007C2C70(&t))
			Do_007C8F30(a, &t, c, d);
	}
}
#pragma code_seg()

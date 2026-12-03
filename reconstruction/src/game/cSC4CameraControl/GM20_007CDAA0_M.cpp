struct G20Cam;
struct G20Disp { void F007f83f0(G20Cam *c); };
extern G20Disp *DAT_00b43dd8;
int __cdecl F007cc200(int a, int b, int c, int *d, int e);
struct G20Cam {
	char pad0[4];
	char en;
	char pad1[7];
	int m0c;
	char pad2[0x14c - 0x10];
	int v14c, v150;
	char pad3[4];
	float w, h;
	void F007cbe40();
	void F007cc290();
	void F007ccc60();
	void SetCitySize(float w_, float h_);
};
#pragma code_seg(".text$007CDAA0")
void G20Cam::SetCitySize(float w_, float h_)
{
	w = w_;
	h = h_;
	if (en) {
		int loc;
		v150 = F007cc200(v150, v150, v14c, &loc, 0);
		if (m0c) {
			F007cbe40();
			F007cc290();
			if (DAT_00b43dd8) {
				DAT_00b43dd8->F007f83f0(this);
				F007ccc60();
			}
		}
	}
}
#pragma code_seg()

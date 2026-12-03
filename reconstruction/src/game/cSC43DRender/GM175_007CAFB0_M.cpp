struct G175_R_007CAFB0 { int a, b, c, d; };
struct G175_Tm_007CAFB0 {
	char pad[0x18];
	bool Running();
	unsigned Elapsed();
	void Restart();
	void Reset();
};
struct G175_T_007CAFB0 {
	char pad[0x1fc]; char f1fc; char f1fd; char pad2[2];
	G175_R_007CAFB0 r; int w; int pad3; G175_Tm_007CAFB0 tm; unsigned f230;
	void Part(G175_R_007CAFB0 *p, int m);
	void F();
};
#pragma code_seg(".text$007CAFB0")
void G175_T_007CAFB0::F()
{
	if (f1fd && f1fc) {
		if (tm.Running()) {
			if (tm.Elapsed() > f230) {
				G175_R_007CAFB0 l = r;
				l.c = w + l.a;
				if (l.c > r.c) l.c = r.c;
				Part(&l, 9);
				r.a = l.c;
				if (l.c >= r.c) {
					f1fd = 0;
					tm.Reset();
				}
			}
		} else tm.Restart();
	}
}
#pragma code_seg()

struct G138R_00624860 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G138Q_00624860 { virtual void v0(); virtual void v1(); virtual void Release(); void F0061d120(G138R_00624860 *r, int a, int b); };
struct G138I_00624860 { virtual bool QI(unsigned iid, void *out); };
struct G138_00624860 {
	G138R_00624860 *F006244b0(int a, int b);
	void F(G138I_00624860 *o, int a2, int a3, int a4, int a5);
};
#pragma code_seg(".text$00624860")
void G138_00624860::F(G138I_00624860 *o, int a2, int a3, int a4, int a5)
{
	G138Q_00624860 *q = 0;
	if (o->QI(0x49c1a034, &q)) {
		G138R_00624860 *r = F006244b0(a2, a5);
		if (r) {
			q->F0061d120(r, a3, a4);
			r->Release();
		}
	}
	if (q) q->Release();
}
#pragma code_seg()

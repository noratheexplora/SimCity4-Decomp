struct G106A_00695570 { int p[9]; };
struct G106S_00695570 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual int Plop(int a, int b, int c, int d);
	int PlopBuilding(G106A_00695570* s);
};
#pragma code_seg(".text$00695570")
int G106S_00695570::PlopBuilding(G106A_00695570* s) { return Plop(s->p[5], s->p[7], s->p[8], s->p[6]); }
#pragma code_seg()

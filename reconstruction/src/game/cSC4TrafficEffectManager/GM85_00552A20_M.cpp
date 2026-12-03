struct G85R_00552A20 { virtual void d0(); virtual void d1(); virtual void Rel(); };
struct G85B_00552A20 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void Free(G85R_00552A20 *o); };
struct G85A_00552A20 { virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15(); virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19(); virtual void e20(); virtual void e21(); virtual void e22(); virtual void e23(); virtual void e24(); virtual void e25(); virtual void e26(); virtual void e27(); virtual void e28(); virtual void e29(); virtual void e30(); virtual void e31(); virtual void e32(); virtual void e33(); virtual void e34(); virtual void e35(); virtual void e36(); virtual void e37(); virtual void e38(); virtual void e39(); virtual void e40(); virtual void e41(); virtual void e42(); virtual void e43(); virtual void e44(); virtual void e45(); virtual void e46(); virtual G85B_00552A20 *B(); };
extern G85A_00552A20 *DAT_00b43cec;
struct G85N_00552A20 { G85N_00552A20 *next; char pad[0x30]; G85R_00552A20 *f34; char f38; char p[3]; int f3c; };
struct G85_00552A20 {
	G85N_00552A20 *head;
	void M();
	void Tail_00551FC0();
};
#pragma code_seg(".text$00552A20")
void G85_00552A20::M()
{
	for (G85N_00552A20 *n = head->next; n != head; n = n->next) {
		if (n->f38 && n->f34) {
			DAT_00b43cec->B()->Free(n->f34);
			n->f38 = 0;
		}
		G85R_00552A20 *r = n->f34;
		if (r != 0) {
			n->f34 = 0;
			r->Rel();
		}
		n->f3c = 0;
	}
	Tail_00551FC0();
}
#pragma code_seg()

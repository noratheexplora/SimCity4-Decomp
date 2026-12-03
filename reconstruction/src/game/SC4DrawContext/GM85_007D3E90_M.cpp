struct G85D_007D3E90 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void On(int x); virtual void Off(int x); };
struct G85C_007D3E90 { char pad[0x11c]; char f11c; };
struct G85B_007D3E90 { char pad[0xc]; G85C_007D3E90 *c; };
struct G85_007D3E90 {
	char pad[0x30]; G85D_007D3E90 *f30; char p2[4]; G85B_007D3E90 *f38; char p3[0x44]; unsigned f80;
	void M(bool on);
};
#pragma code_seg(".text$007D3E90")
void G85_007D3E90::M(bool on)
{
	if (on && !f38->c->f11c) {
		if (!(f80 & 8)) {
			f30->On(0);
			f80 |= 8;
		}
	} else if (f80 & 8) {
		f30->Off(0);
		f80 &= ~8;
	}
}
#pragma code_seg()

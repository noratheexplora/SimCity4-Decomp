struct G164P_005BCBF0_005BCBF0 {
    virtual void QI(unsigned id, void *out);
    virtual void AddRef();
    virtual void Release();
    virtual void s3_005BCBF0();
    virtual void s4_005BCBF0();
    virtual void s5_005BCBF0();
    virtual void s6_005BCBF0();
    virtual void s7_005BCBF0();
    virtual void M20(unsigned a, unsigned b, unsigned c, unsigned d);
    virtual void M24(unsigned a);
};
struct G164O_005BCBF0_005BCBF0 {
    virtual void QI(unsigned id, void *out);
    virtual void s1();
    virtual void s2();
    virtual void s3_005BCBF0();
    virtual void s4_005BCBF0();
    virtual void s5_005BCBF0();
    virtual void s6_005BCBF0();
    virtual G164O_005BCBF0_005BCBF0 *M1c(unsigned a);
};
struct G164S_005BCBF0_005BCBF0 {
    virtual void s0_005BCBF0();
    virtual void s1();
    virtual void s2();
    virtual void s3_005BCBF0();
    virtual void s4_005BCBF0();
    virtual void s5_005BCBF0();
    virtual void s6_005BCBF0();
    virtual void s7_005BCBF0();
    virtual void s8_005BCBF0();
    virtual void s9_005BCBF0();
    virtual void s10_005BCBF0();
    virtual void s11_005BCBF0();
    virtual void s12_005BCBF0();
    virtual void s13_005BCBF0();
    virtual void s14_005BCBF0();
    virtual void s15_005BCBF0();
    virtual void s16_005BCBF0();
    virtual void s17_005BCBF0();
    virtual void s18_005BCBF0();
    virtual void s19_005BCBF0();
    virtual void s20_005BCBF0();
    virtual void s21_005BCBF0();
    virtual void s22_005BCBF0();
    virtual void s23_005BCBF0();
    virtual void s24_005BCBF0();
    virtual void s25_005BCBF0();
    virtual void s26_005BCBF0();
    virtual void s27_005BCBF0();
    virtual void s28_005BCBF0();
    virtual void s29_005BCBF0();
    virtual void s30_005BCBF0();
    virtual void s31_005BCBF0();
    virtual void s32_005BCBF0();
    virtual void s33_005BCBF0();
    virtual void s34_005BCBF0();
    virtual void s35_005BCBF0();
    virtual void s36_005BCBF0();
    virtual void s37_005BCBF0();
    virtual void s38_005BCBF0();
    virtual void s39_005BCBF0();
    virtual void s40_005BCBF0();
    virtual void s41_005BCBF0();
    virtual void s42_005BCBF0();
    virtual void s43_005BCBF0();
    virtual void s44_005BCBF0();
    virtual void s45_005BCBF0();
    virtual void s46_005BCBF0();
    virtual void s47_005BCBF0();
    virtual void s48_005BCBF0();
    virtual void s49_005BCBF0();
    virtual void s50_005BCBF0();
    virtual void s51_005BCBF0();
    virtual void s52_005BCBF0();
    virtual void s53_005BCBF0();
    virtual void s54_005BCBF0();
    virtual void s55_005BCBF0();
    virtual void s56_005BCBF0();
    virtual void s57_005BCBF0();
    virtual void s58_005BCBF0();
    virtual void s59_005BCBF0();
    virtual void s60_005BCBF0();
    virtual void s61_005BCBF0();
    virtual void s62_005BCBF0();
    virtual void s63_005BCBF0();
    virtual void s64_005BCBF0();
    virtual void s65_005BCBF0();
    virtual void s66_005BCBF0();
    virtual void s67_005BCBF0();
    virtual void s68_005BCBF0();
    virtual void s69_005BCBF0();
    virtual void s70_005BCBF0();
    virtual void s71_005BCBF0();
    virtual G164O_005BCBF0_005BCBF0 *M120();
};
extern char DAT_00b43cec_005BCBF0[];
struct G164D_005BCBF0_005BCBF0 { char pad[0xc]; struct G164E_005BCBF0_005BCBF0 *e; char pad2[0xc]; unsigned f1c; unsigned f20; void Burn(); };
struct G164E_005BCBF0_005BCBF0 { char pad[0x24]; unsigned f24; };
struct SP_005BCBF0 { G164P_005BCBF0_005BCBF0 *p; SP_005BCBF0() : p(0) {} ~SP_005BCBF0() { if (p) p->Release(); } void Rel_005BCBF0() { if (p) p->Release(); } };
inline void *Out_005BCBF0(G164P_005BCBF0_005BCBF0 **pp) { *pp = 0; return pp; }
#pragma code_seg(".text$005BCBF0")
void G164D_005BCBF0_005BCBF0::Burn()
{
	G164O_005BCBF0_005BCBF0 *o = (*(G164S_005BCBF0_005BCBF0**)DAT_00b43cec_005BCBF0)->M120();
	if (o) {
		G164O_005BCBF0_005BCBF0 *q = o->M1c(0x621cda33);
		{
			G164P_005BCBF0_005BCBF0 *t = 0;
			q->QI(0x49b43f57, &t);
			G164P_005BCBF0_005BCBF0 *p = t;
			if (p) {
				p->AddRef();
				if (t) t->Release();
				p->M20(f1c, f20, 0, e->f24);
				p->M24(4);
				p->Release();
			}
		}
	}

}
#pragma code_seg()


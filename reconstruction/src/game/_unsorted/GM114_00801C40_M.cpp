struct G114T_Mod_00801C40 { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct G114T_Info_00801C40 { char p0[4]; unsigned char f4; char p5[4]; unsigned char f9; unsigned char fa; char pb[0xd]; unsigned char f18; };
struct G114T_00801C40 {
	char p0[0x10]; G114T_Info_00801C40 *info; char p14[0x28-0x14]; G114T_Mod_00801C40 *model;
	char p2c[0x7c-0x2c]; unsigned char f7c; char p7d[0x96-0x7d]; unsigned short f96;
	void M(G114T_Mod_00801C40 *m);
};
#pragma code_seg(".text$00801C40")
void G114T_00801C40::M(G114T_Mod_00801C40 *m)
{
	G114T_Mod_00801C40 *old = model;
	if (m != old) {
		if (m) m->AddRef();
		model = m;
		if (old) old->Release();
	}
	G114T_Info_00801C40 *i = info;
	if (i->f9 == 8 && i->fa == 1) {
		f96 = (f96 & 0xfffd) | 4;
		i->f4 &= 0x7f;
		f7c |= 0xe;
		i->f18 = 0;
	} else if (i->f4 & 0x10) {
		f96 = (f96 & 0xfffd) | 4;
	}
}
#pragma code_seg()

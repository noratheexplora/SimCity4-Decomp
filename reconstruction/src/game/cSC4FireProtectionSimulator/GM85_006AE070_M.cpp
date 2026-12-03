struct G85M_006AE070 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual unsigned Type(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual unsigned A(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual unsigned B(); };
struct G85P_006AE070 { void Handle_006ADDA0(); };
struct G85_006AE070 {
	char pad[8];
	bool Base_006F62C0(G85M_006AE070 *m);
	bool M(G85M_006AE070 *m);
};
#pragma code_seg(".text$006AE070")
bool G85_006AE070::M(G85M_006AE070 *m)
{
	if (!Base_006F62C0(m) && m->Type() == 0xc53d10aa) {
		unsigned a = m->A();
		unsigned b = m->B();
		if (a == 0xe7e2c2db && b == 0x68f5524a)
			((G85P_006AE070 *)((char *)this - 8))->Handle_006ADDA0();
	}
	return 1;
}
#pragma code_seg()

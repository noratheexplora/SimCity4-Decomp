struct G85M_00585A90 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual unsigned Type(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual int Data(); };
struct G85P_00585A90 { void Handle_00585520(int d); };
struct G85_00585A90 {
	char pad[0xc];
	bool M(G85M_00585A90 *m);
};
#pragma code_seg(".text$00585A90")
bool G85_00585A90::M(G85M_00585A90 *m)
{
	if (m->Type() != 0x86ad10ee) return 0;
	((G85P_00585A90 *)((char *)this - 0xc))->Handle_00585520(m->Data());
	return 1;
}
#pragma code_seg()

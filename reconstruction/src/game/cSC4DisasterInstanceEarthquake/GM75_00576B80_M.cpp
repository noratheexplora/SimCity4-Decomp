struct G75_00576B80_M_00576B80 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual unsigned Type(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual int Data(); };
struct G75_00576B80 {
	char pad[0xc];
	void Handle(int);
	bool Msg(G75_00576B80_M_00576B80 *m);
};
#pragma code_seg(".text$00576B80")
bool G75_00576B80::Msg(G75_00576B80_M_00576B80 *m){ if (m->Type() == 0x86ad10ee) ((G75_00576B80*)((char*)this - 0xc))->Handle(m->Data()); return true; }
#pragma code_seg()

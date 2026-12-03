struct G255M_00420100 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual unsigned Type(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual int Data(); };
struct G255T_00420100 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void Handle(int); };
struct G255_00420100 {
	char pad[4];
	bool Msg(G255M_00420100 *m);
};
#pragma code_seg(".text$00420100")
bool G255_00420100::Msg(G255M_00420100 *m){ if (m->Type() == 0x86ad10ee) { int d = m->Data(); ((G255T_00420100*)((char*)this - 4))->Handle(d); } return true; }
#pragma code_seg()

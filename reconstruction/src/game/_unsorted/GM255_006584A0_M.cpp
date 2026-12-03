struct G255M_006584A0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual unsigned Type(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual int Data(); };
struct G255_006584A0 {
	char pad[0xc];
	void Handle_006583F0(int);
	bool Msg(G255M_006584A0 *m);
};
#pragma code_seg(".text$006584A0")
bool G255_006584A0::Msg(G255M_006584A0 *m){ if (m->Type() == 0x99ef1142) ((G255_006584A0*)((char*)this - 0xc))->Handle_006583F0(m->Data()); return true; }
#pragma code_seg()

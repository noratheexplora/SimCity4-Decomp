struct G87_Msg_00768620 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual unsigned Type_00768620(); };
struct G87_Out_00768620 { void Upd_00767990(); };
struct G87_C_00768620 {
	char pad[0x192]; char flag;
	bool Do_00768620(G87_Msg_00768620 *m);
};
#pragma code_seg(".text$00768620")
bool G87_C_00768620::Do_00768620(G87_Msg_00768620 *m)
{
	switch (m->Type_00768620()) {
	case 0x8dac3e7:
	case 0x8dac3e8:
		flag = 1;
		break;
	case 0x86ad10ee:
		if (flag) {
			flag = 0;
			((G87_Out_00768620 *)((char *)this - 0xc))->Upd_00767990();
		}
		break;
	}
	return true;
}
#pragma code_seg()

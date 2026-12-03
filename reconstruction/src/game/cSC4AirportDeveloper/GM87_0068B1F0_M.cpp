struct G87_Msg_0068B1F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual unsigned Type_0068B1F0(); };
struct G87_Out_0068B1F0 { void Act_006E9BD0(); };
struct G87_C_0068B1F0 {
	bool Base_006EA1C0(G87_Msg_0068B1F0 *m);
	bool Do_0068B1F0(G87_Msg_0068B1F0 *m);
};
#pragma code_seg(".text$0068B1F0")
bool G87_C_0068B1F0::Do_0068B1F0(G87_Msg_0068B1F0 *m)
{
	switch (m->Type_0068B1F0()) {
	case 0xcb3be815:
	case 0x0b3be81a:
	case 0x2b3be44a:
	case 0x6b3be6d8:
	case 0xea394b74:
	case 0xeb3be415:
		((G87_Out_0068B1F0 *)((char *)this - 4))->Act_006E9BD0();
		return true;
	}
	return Base_006EA1C0(m);
}
#pragma code_seg()

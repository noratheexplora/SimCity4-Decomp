struct G137Msg_00578E10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual unsigned Type(); };
struct G137Pri_00578E10 { void A_00578BA0(G137Msg_00578E10* m); void B_005784B0(G137Msg_00578E10* m); };
struct G137Sec_00578E10 {
	bool DoMessage(G137Msg_00578E10* m);
};
#pragma code_seg(".text$00578E10")
bool G137Sec_00578E10::DoMessage(G137Msg_00578E10* m)
{
	m->Type();
	unsigned t = m->Type();
	switch (t) {
	case 0x99ef1143:
		((G137Pri_00578E10*)((char*)this - 0xc))->A_00578BA0(m);
		break;
	case 0x894671f6:
	case 0xe94671eb:
	case 0xe94671ec:
	case 0xe94671ed:
		((G137Pri_00578E10*)((char*)this - 0xc))->B_005784B0(m);
		break;
	}
	return true;
}
#pragma code_seg()

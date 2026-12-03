struct G103Y_Obj_00734D30 {
	virtual void a0();
	virtual void a1();
	virtual void a2();
	virtual void a3();
	virtual void a4();
	virtual void a5();
	virtual void a6();
	virtual void a7();
	virtual void a8();
	virtual void a9();
	virtual void a10();
	virtual void a11();
	virtual void a12();
	virtual void a13();
	virtual void a14();
	virtual void a15();
	virtual void a16();
	virtual void a17();
	virtual void a18();
	virtual void a19();
	virtual void a20();
	virtual void a21();
	virtual void a22();
	virtual void a23();
	virtual void a24();
	virtual void a25();
	virtual void a26();
	virtual void a27();
	virtual void a28();
	virtual void a29();
	virtual void a30();
	virtual void a31();
	virtual void a32();
	virtual void a33();
	virtual void a34();
	virtual void a35();
	virtual void a36();
	virtual void a37();
	virtual void a38();
	virtual void a39();
	virtual void a40();
	virtual void a41();
	virtual void a42();
	virtual void a43();
	virtual void a44();
	virtual void a45();
	virtual void a46();
	virtual void a47();
	virtual void a48();
	virtual void a49();
	virtual void a50();
	virtual void a51();
	virtual void a52();
	virtual void a53();
	virtual void a54();
	virtual void a55();
	virtual void a56();
	virtual void a57();
	virtual void a58();
	virtual void a59();
	virtual void a60();
	virtual void a61();
	virtual void a62();
	virtual unsigned V0fc();
};
struct G103Y_Srv_00734D30 {
	virtual void b0();
	virtual void b1();
	virtual void b2();
	virtual void b3();
	virtual void b4();
	virtual void b5();
	virtual void b6();
	virtual void b7();
	virtual void b8();
	virtual void V24(int a, G103Y_Obj_00734D30 *o, unsigned id);
};
struct G103Y_Msg_00734D30 { int kind; unsigned sub; unsigned id; };
G103Y_Srv_00734D30 *G103Y_Get_00913C46();
struct G103Y_00734D30 {
	bool DoMessage(G103Y_Obj_00734D30 *o, G103Y_Msg_00734D30 *m);
};
#pragma code_seg(".text$00734D30")
bool G103Y_00734D30::DoMessage(G103Y_Obj_00734D30 *o, G103Y_Msg_00734D30 *m)
{
	if (o->V0fc() != 0x6a4d0a59)
		return false;
	if (m->kind != 3 || m->sub != 0x287259f6)
		return false;
	unsigned id = m->id;
	G103Y_Srv_00734D30 *s = G103Y_Get_00913C46();
	if (id == 0x6a4d0a6b)
		s->V24(0xf, o, 0x6a4d0a6b);
	return true;
}
#pragma code_seg()

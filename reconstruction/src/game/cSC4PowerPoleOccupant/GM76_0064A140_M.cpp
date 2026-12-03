struct G76M_0064A140 {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
	virtual unsigned Type();
	virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
	virtual int Data();
};
struct G76B_0064A140 { char pad[4]; };
struct G76W_0064A140 : G76B_0064A140 {
	int x;
	void Do_0064A0F0(int a);
	bool Msg(G76M_0064A140 *m);
};
#pragma code_seg(".text$0064A140")
bool G76W_0064A140::Msg(G76M_0064A140 *m)
{
	if (m->Type() == 0x99ef1142) ((G76W_0064A140*)((char*)this - 4))->Do_0064A0F0(m->Data());
	return true;
}
#pragma code_seg()

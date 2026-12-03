struct G76M_007750D0 {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
	virtual unsigned Type();
};
struct G76P_007750D0 {
	void A_00774FC0();
	void B_00774620();
};
struct G76W_007750D0 {
	char pad[0xc];
	bool Msg(G76M_007750D0 *m);
};
#pragma code_seg(".text$007750D0")
bool G76W_007750D0::Msg(G76M_007750D0 *m)
{
	if (m->Type() == 0xcc327b60) {
		G76P_007750D0 *p = (G76P_007750D0*)((char*)this - 0xc);
		p->A_00774FC0();
		p->B_00774620();
	}
	return true;
}
#pragma code_seg()

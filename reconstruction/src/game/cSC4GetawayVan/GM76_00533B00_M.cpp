struct G76I_00533B00 {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6();
	virtual void S7(int a); virtual void S8(int a);
};
void __cdecl G76F_005D9FD0(G76I_00533B00 *p, int a);
struct G76W_00533B00 {
	bool Chk_0055F640(G76I_00533B00 *p);
	bool Run(G76I_00533B00 *p);
};
#pragma code_seg(".text$00533B00")
bool G76W_00533B00::Run(G76I_00533B00 *p)
{
	p->S7(3);
	bool r = Chk_0055F640(p);
	if (r) { G76F_005D9FD0(p, 0); p->S8(0); }
	return r;
}
#pragma code_seg()

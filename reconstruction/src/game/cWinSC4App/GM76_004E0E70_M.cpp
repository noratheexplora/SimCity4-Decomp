struct G76R_004E0E70 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G76W_004E0E70 {
	 virtual void d0(){} virtual void d1(){} virtual void d2(){} virtual void d3(){} virtual void d4(){} virtual void d5(){} virtual void d6(){} virtual void d7(){} virtual void d8(){} virtual void d9(){} virtual void d10(){} virtual void d11(){} virtual void d12(){} virtual void d13(){} virtual void d14(){} virtual void d15(){}
	virtual void S16(G76R_004E0E70 *p);
	char pad[0xec - 4];
	G76R_004E0E70 *scr;
	int q;
	bool Run();
};
#pragma code_seg(".text$004E0E70")
bool G76W_004E0E70::Run()
{
	if (scr) {
		S16(scr);
		if (scr) { G76R_004E0E70 *t = scr; scr = 0; t->Release(); }
		q = 0;
		return true;
	}
	return false;
}
#pragma code_seg()

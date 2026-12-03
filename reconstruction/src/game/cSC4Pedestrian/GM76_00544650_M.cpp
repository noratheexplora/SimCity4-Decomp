struct G76S_00544650 {
	 virtual void d0(){} virtual void d1(){} virtual void d2(){} virtual void d3(){} virtual void d4(){} virtual void d5(){} virtual void d6(){} virtual void S7(int a);
	virtual void d8();
	virtual void S9(int a);
	virtual void d10(); virtual void d11();
	virtual void S12(int a);
	 virtual void d13(){} virtual void d14(){} virtual void d15(){} virtual void d16(){} virtual void d17(){} virtual bool S18();
};
void __cdecl G76F_005D9FD0(G76S_00544650 *s, unsigned char a);
void __cdecl G76F_005DA580(G76S_00544650 *s, void *p);
struct G76W_00544650 {
	char pad[0x24c];
	int f24c;
	unsigned char f250;
	char pad1[3];
	char f254[0x10];
	int f264;
	bool Chk_00551DE0(G76S_00544650 *s);
	bool Write(G76S_00544650 *s);
};
#pragma code_seg(".text$00544650")
bool G76W_00544650::Write(G76S_00544650 *s)
{
	s->S7(5);
	if (Chk_00551DE0(s)) {
		G76F_005D9FD0(s, f250);
		G76F_005DA580(s, f254);
		s->S12(f264);
		s->S9(f24c);
	}
	return !s->S18();
}
#pragma code_seg()

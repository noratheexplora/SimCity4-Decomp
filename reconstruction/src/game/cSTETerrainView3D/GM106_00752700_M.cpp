struct G106I_00752700 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Pick(int,int,int,int,int); };
struct G106T_00752700 {
	int pad[3];
	void Pick(int a, int b, int c, int d);
};
#pragma code_seg(".text$00752700")
void G106T_00752700::Pick(int a, int b, int c, int d) { ((G106I_00752700*)((char*)this + 0xc))->Pick(a,b,c,d,0); }
#pragma code_seg()

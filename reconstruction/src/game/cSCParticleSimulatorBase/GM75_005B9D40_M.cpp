struct G75_005B9D40 {
	virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void A14(); virtual void v6(); virtual void B1c(); virtual void C20(int,int);
	int p4, p8; char c; char d; char pad[2]; int p10; int cnt;
	bool Check();
};
#pragma code_seg(".text$005B9D40")
bool G75_005B9D40::Check(){ if (cnt == 0) { if (c) { C20(0,0); return true; } if (d) { A14(); Release(); return true; } } return false; }
#pragma code_seg()

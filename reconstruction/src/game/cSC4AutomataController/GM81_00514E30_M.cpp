struct G81X_00514E30 { char pad[0x4c]; int a; char p2[8]; int b; };
struct G81_00514E30 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual void Cmd(int a, int b);
	char pad[0xc]; G81X_00514E30 *src; char p2[0x40]; int f54; int f58;
	void NotifySourceDataChanged();
};
#pragma code_seg(".text$00514E30")
void G81_00514E30::NotifySourceDataChanged(){
	if (src) {
		Cmd(src->b, 1);
		Cmd(2, 1);
		f54 = src->a;
		f58 = 0;
	}
}
#pragma code_seg()

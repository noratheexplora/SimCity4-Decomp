struct G81V_00506910 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22();  virtual void Set(int v); };
struct G81R_00506910 { virtual void Q(); virtual void AddRef(); virtual void Release(); };
extern G81V_00506910 *DAT_00b43d44;
extern int DAT_00b21bc8;
extern G81R_00506910 *DAT_00b21d74;
#pragma code_seg(".text$00506910")
void G81F_00506910(){
	if (DAT_00b43d44) DAT_00b43d44->Set(DAT_00b21bc8);
	if (DAT_00b21d74) {
		G81R_00506910 *t = DAT_00b21d74;
		DAT_00b21d74 = 0;
		t->Release();
	}
}
#pragma code_seg()

struct G76R_00425150 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G76M_00425150 {  virtual void d0(){} virtual void d1(){} virtual void d2(){} virtual void d3(){} virtual void d4(){} virtual void d5(){} virtual void d6(){} virtual void d7(){} virtual void d8(){} virtual void d9(){} virtual void d10(){} virtual void d11(){} virtual void d12(){} virtual void d13(){} virtual void d14(){} virtual void d15(){} virtual void d16(){} virtual void d17(){} virtual void d18(){} virtual void d19(){} virtual void d20(){} virtual void d21(){} virtual void d22(){} virtual void d23(){} virtual G76R_00425150 *Get(); virtual void d25(); virtual void Set(int a); };
extern G76M_00425150 *DAT_00b43dc4;
extern G76R_00425150 *DAT_00b20e0c;
#pragma code_seg(".text$00425150")
void __cdecl G76F_00425150()
{
	if (DAT_00b43dc4) {
		G76R_00425150 *s = DAT_00b20e0c;
		if (!s) return;
		if (DAT_00b43dc4->Get() == s) DAT_00b43dc4->Set(0);
	}
	if (DAT_00b20e0c) {
		G76R_00425150 *t = DAT_00b20e0c;
		DAT_00b20e0c = 0;
		t->Release();
	}
}
#pragma code_seg()

struct G81R_0057F740 { virtual void Q(); virtual void AddRef(); virtual void Release(); void Func75e720(); };
struct G81Y_0057F740 { virtual void p0_0(); virtual void p0_1(); virtual void p0_2(); virtual void p0_3(); virtual void p0_4(); virtual void p0_5(); virtual void p0_6(); virtual void p0_7(); virtual void p0_8();  virtual void Pre(); virtual void p1_0(); virtual void p1_1(); virtual void p1_2(); virtual void p1_3();  virtual void Do(void *p); };
struct G81Z_0057F740 { virtual void p2_0(); virtual void p2_1(); virtual void p2_2(); virtual void p2_3(); virtual void p2_4(); virtual void p2_5(); virtual void p2_6(); virtual void p2_7(); virtual void p2_8(); virtual void p2_9(); virtual void p2_10(); virtual void p2_11(); virtual void p2_12(); virtual void p2_13(); virtual void p2_14(); virtual void p2_15(); virtual void p2_16(); virtual void p2_17(); virtual void p2_18(); virtual void p2_19(); virtual void p2_20(); virtual void p2_21(); virtual void p2_22(); virtual void p2_23(); virtual void p2_24(); virtual void p2_25(); virtual void p2_26(); virtual void p2_27(); virtual void p2_28(); virtual void p2_29(); virtual void p2_30(); virtual void p2_31(); virtual void p2_32(); virtual void p2_33(); virtual void p2_34(); virtual void p2_35(); virtual void p2_36(); virtual void p2_37(); virtual void p2_38(); virtual void p2_39(); virtual void p2_40(); virtual void p2_41(); virtual void p2_42(); virtual void p2_43(); virtual void p2_44(); virtual void p2_45(); virtual void p2_46(); virtual void p2_47(); virtual void p2_48(); virtual void p2_49(); virtual void p2_50(); virtual void p2_51(); virtual void p2_52(); virtual void p2_53(); virtual void p2_54(); virtual void p2_55(); virtual void p2_56(); virtual void p2_57(); virtual void p2_58(); virtual void p2_59(); virtual void p2_60(); virtual void p2_61(); virtual void p2_62(); virtual void p2_63(); virtual void p2_64(); virtual void p2_65(); virtual void p2_66(); virtual void p2_67(); virtual void p2_68(); virtual void p2_69(); virtual void p2_70(); virtual void p2_71();  virtual G81Y_0057F740 *Get120(); };
extern G81Z_0057F740 *DAT_00b43cec;
struct G81_0057F740 {
	virtual void v0(); virtual void v1(); virtual void Notify();
	char pad[0x3c]; bool a; char p1[2]; bool c; bool b; char p2[7]; G81R_0057F740 *r;
	void Func75e720();
	void EndLava();
};
#pragma code_seg(".text$0057F740")
void G81_0057F740::EndLava(){
	if (a) {
		r->Func75e720();
		r->Release();
		a = false;
		c = true;
		Notify();
	}
	if (b) {
		G81Y_0057F740 *y = DAT_00b43cec->Get120();
		if (y) { y->Pre(); y->Do(this); }
		b = false;
	}
}
#pragma code_seg()

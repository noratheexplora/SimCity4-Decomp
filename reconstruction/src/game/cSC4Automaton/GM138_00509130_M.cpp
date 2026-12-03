struct G138E_00509130 { virtual void v0(); virtual void v1(); virtual void V2(int x); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void V7(int x); };
struct G138_00509130 {
	virtual void v0();
	virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15(); virtual void q16(); virtual void q17(); virtual void q18(); virtual void q19(); virtual void q20(); virtual void q21(); virtual void q22(); virtual void q23(); virtual void q24(); virtual void q25(); virtual void q26(); virtual void q27(); virtual void q28(); virtual void q29(); virtual void Flag(unsigned m, int v); virtual void q31(); virtual void q32(); virtual void Set(int a, int b);
	virtual void r34(); virtual void r35(); virtual void r36(); virtual void r37(); virtual void r38(); virtual void r39(); virtual void r40(); virtual void r41(); virtual void r42(); virtual void r43(); virtual void r44(); virtual void r45(); virtual void r46(); virtual void r47(); virtual void r48(); virtual void r49(); virtual void r50(); virtual void r51(); virtual void r52(); virtual void r53(); virtual void r54(); virtual void r55(); virtual void r56(); virtual void r57(); virtual void r58(); virtual void r59(); virtual void r60(); virtual void r61(); virtual void r62(); virtual void r63(); virtual void r64(); virtual void r65(); virtual void r66(); virtual void r67(); virtual void r68(); virtual void r69(); virtual void r70(); virtual void r71(); virtual void r72(); virtual void r73(); virtual void r74(); virtual void r75(); virtual void r76(); virtual void r77(); virtual void r78(); virtual void r79(); virtual void r80(); virtual void r81(); virtual void r82(); virtual void r83(); virtual void r84(); virtual void r85(); virtual void r86(); virtual void r87(); virtual void r88(); virtual void r89(); virtual void r90(); virtual void r91(); virtual void r92(); virtual void r93(); virtual void r94(); virtual void r95(); virtual void r96(); virtual void r97(); virtual void r98(); virtual void r99(); virtual void r100(); virtual void r101(); virtual void Mode(int a, int b);
	char pad[0x18c - 4]; G138E_00509130 e;
	void Remove(bool b);
};
extern int DAT_00b21c84;
#pragma code_seg(".text$00509130")
void G138_00509130::Remove(bool b)
{
	Flag(1, 1);
	Flag(0x10000000, 1);
	if (b) {
		Set(0, 0);
		e.V7(0);
		return;
	}
	Mode(2, 0);
	Set(0, DAT_00b21c84);
	e.V7(1);
	e.V2(0);
}
#pragma code_seg()

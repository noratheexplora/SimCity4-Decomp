struct G115P_00619970;
struct G115P_00619970 {
virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); 
virtual G115P_00619970 *AddRef();
virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67(); virtual void w68(); virtual void w69(); virtual void w70(); virtual void w71(); virtual void w72(); 
virtual unsigned *GetOrigin();
};
struct G115S_00619970 {
virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
virtual G115P_00619970 *Query(unsigned id);
};
struct G115O_00619970 {
char pad[0xc];
G115S_00619970 sub;
bool GetComplexPieceOrigin(int *x, int *z);
};
#pragma code_seg(".text$00619970")
bool G115O_00619970::GetComplexPieceOrigin(int *x, int *z)
{
	G115P_00619970 *p = sub.Query(0x4835c6ab);
	if (p) {
		p = p->AddRef();
		unsigned v = *p->GetOrigin();
		*x = v & 0xffff;
		*z = v >> 16;
		return true;
	}
	return false;
}
#pragma code_seg()

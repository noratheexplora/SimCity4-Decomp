struct G74S_A_007E62C0 { int Count_007CBC40(); };
struct G74S_Z_007E62C0 {
virtual void v0_0(); virtual void v0_1(); virtual void v0_2(); virtual void v0_3(); virtual void v0_4(); virtual void v0_5(); virtual void v0_6(); virtual void v0_7(); virtual void v0_8(); virtual void v0_9(); virtual void v0_10(); virtual void v0_11(); virtual void v0_12(); virtual void v0_13(); virtual void v0_14(); virtual void v0_15(); virtual void v0_16(); virtual void v0_17(); virtual void v0_18(); virtual void v0_19(); virtual void v0_20(); virtual void v0_21(); virtual void v0_22(); virtual void v0_23(); virtual void v0_24(); virtual void v0_25(); virtual void v0_26(); virtual void v0_27(); virtual void v0_28(); virtual void v0_29(); virtual void v0_30(); virtual void v0_31(); virtual void v0_32(); virtual void v0_33(); virtual void v0_34(); virtual void v0_35();
	virtual bool Zoom();
};
struct G74S_T_007E62C0 {
virtual void v1_0(); virtual void v1_1(); virtual void v1_2(); virtual void v1_3(); virtual void v1_4(); virtual void v1_5(); virtual void v1_6(); virtual void v1_7(); virtual void v1_8(); virtual void v1_9();
	virtual void Go();
};
struct G74S_Sub_007E62C0 { void F_0089058F(); };
struct G74S_Win_007E62C0 {
	char pad0[0xf0];
	G74S_A_007E62C0* a;
	G74S_Z_007E62C0* z;
	char pad1[0x154 - 0xf8];
	G74S_T_007E62C0* t;
	char pad2[0x160 - 0x158];
	G74S_Sub_007E62C0 sub;
	char pad3[0x178 - 0x160 - 1];
	char flag;
	char pad4[0x368 - 0x179];
	int limit;
	bool ZoomIn();
};
#pragma code_seg(".text$007E62C0")
bool G74S_Win_007E62C0::ZoomIn()
{
	if (a->Count_007CBC40() < limit) {
		bool r = z->Zoom();
		if (r) {
			if (!flag && t) {
				flag = 1;
				t->Go();
			}
			sub.F_0089058F();
		}
		return r;
	}
	return false;
}
#pragma code_seg()

struct G175_W_0043FBD0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void S2c(int); virtual void d12(); virtual void d13(); virtual void d14(); virtual char S3c(int); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual int S60(int); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void S84(int); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void S98(int); virtual void d39(); };
struct G175_X_0043FBD0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void S10(int); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void S58(int,int); };
struct G175_Y_0043FBD0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual int S14(); };
struct G175_T_0043FBD0 {
	char pad[0x80]; char flag; char pad2[3]; G175_W_0043FBD0 *w;
	bool F(G175_Y_0043FBD0 *a, G175_X_0043FBD0 *b);
};
#pragma code_seg(".text$0043FBD0")
bool G175_T_0043FBD0::F(G175_Y_0043FBD0 *a, G175_X_0043FBD0 *b)
{
	if (flag) {
		b->S58(0, -1);
		w->S84(a->S14());
		w->S98(-2);
		if (!w->S3c(-1)) {
			w->S2c(1);
			return false;
		}
		b->S10(w->S60(-1));
		w->S2c(1);
		return true;
	}
	return false;
}
#pragma code_seg()

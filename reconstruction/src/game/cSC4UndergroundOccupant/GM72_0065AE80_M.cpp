struct G72_G_0065AE80 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void A(); };
struct G72_R_0065AE80 { void Set_007D2B50(int a,int b,int c,int d,int e,int f,int g,int h,int i,int j,int k,float l,int m,int n); };
extern G72_G_0065AE80 *DAT_00b43dd0;
extern char DAT_00b46878[], DAT_00b46880[], DAT_00b46888[];
#pragma code_seg(".text$0065AE80")
void G72_0065AE80()
{
	if (DAT_00b43dd0) {
		DAT_00b43dd0->A();
		((G72_R_0065AE80*)DAT_00b46878)->Set_007D2B50(1,1,1,0,0,1,0,3,-1,-1,-1,-1.0f,1,-1);
		((G72_R_0065AE80*)DAT_00b46880)->Set_007D2B50(1,1,1,0,1,1,0,3,4,5,-1,-1.0f,1,-1);
		((G72_R_0065AE80*)DAT_00b46888)->Set_007D2B50(1,1,1,0,1,0,0,3,4,5,-1,-1.0f,1,-1);
	}
}
#pragma code_seg()

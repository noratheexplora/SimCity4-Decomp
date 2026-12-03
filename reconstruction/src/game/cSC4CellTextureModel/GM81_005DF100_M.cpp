struct G81V_005DF100 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9();  virtual void Fn(); };
struct G81T_005DF100 { void F(int,int,int,int,int,int,int,int,int,int,int,float,int,int); };
extern G81V_005DF100 *DAT_00b43dd0;
extern char DAT_00b23090[], DAT_00b23098[], DAT_00b230a0[];
extern unsigned char DAT_00b0a878;
extern unsigned char DAT_00b0a879;
extern unsigned char DAT_00b0a87a;
extern unsigned char DAT_00b0a87b;
extern unsigned char DAT_00b0a87c;
extern unsigned char DAT_00b0a87d;
extern unsigned char DAT_00b0a87e;
#pragma code_seg(".text$005DF100")
void G81F_005DF100(){
	if (DAT_00b43dd0) {
		DAT_00b43dd0->Fn();
		((G81T_005DF100*)DAT_00b23090)->F(1,1,1,0,0,1,0,3,-1,-1,-1,-1.0f,1,-1);
		((G81T_005DF100*)DAT_00b23098)->F(1,1,1,1,1,1,0,3,4,5,4,0,1,-1);
		((G81T_005DF100*)DAT_00b230a0)->F(1,0,1,0,1,1,0,1,4,5,-1,-1.0f,-1,-1);
		DAT_00b0a878 = 0;
		DAT_00b0a879 = 0;
		DAT_00b0a87a = 2;
		DAT_00b0a87b = 33;
		DAT_00b0a87c = 1;
		DAT_00b0a87d = 0;
		DAT_00b0a87e = 3;
	}
}
#pragma code_seg()

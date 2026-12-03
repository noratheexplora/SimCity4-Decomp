struct G78W_0079BCD0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void V9(int, void *, int); virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17(); virtual void x18(); virtual void x19(); virtual void x20(); virtual void x21(); virtual void x22(); virtual void x23(); virtual void x24(); virtual void x25(); virtual void x26(); virtual void V37(int); };
extern int DAT_00b43dc8;
struct G78_0079BCD0 {
	int pad; G78W_0079BCD0 *w;
	void Run(int a);
};
#pragma code_seg(".text$0079BCD0")
void G78_0079BCD0::Run(int a)
{
	w->V9(0xf, this, a);
	if (DAT_00b43dc8) w->V37(DAT_00b43dc8);
}
#pragma code_seg()

struct G138O_007E5F40 { virtual void v0(); virtual void AddRef(); virtual void Release(); void F00734b90(int *v); G138O_007E5F40 *F00734d20(); };
struct G138S_007E5F40 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void SetV(int v); virtual int GetV(); };
extern G138S_007E5F40 *DAT_00b43cf4;
void *__cdecl F005e55e0(int n);
struct G138_007E5F40 { static void F(); };
#pragma code_seg(".text$007E5F40")
void G138_007E5F40::F()
{
	G138S_007E5F40 *t = DAT_00b43cf4;
	if (t) {
		int v = t->GetV();
		G138O_007E5F40 *p = (G138O_007E5F40*)F005e55e0(12);
		G138O_007E5F40 *o = p ? p->F00734d20() : 0;
		o->AddRef();
		o->F00734b90(&v);
		o->Release();
		t->SetV(v);
	}
}
#pragma code_seg()

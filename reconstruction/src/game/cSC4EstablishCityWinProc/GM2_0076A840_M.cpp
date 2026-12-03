struct cIGZWinGen { virtual void s0(); virtual int AddRef(); };
struct cEstablishCityWinProc
{
	virtual void v0();
	int f4, f8, fc, f10, f14, f18;
	cIGZWinGen *gen;
	cEstablishCityWinProc(cIGZWinGen *g);
	void InitDialog();
};
#pragma code_seg(".text$0076A840")
cEstablishCityWinProc::cEstablishCityWinProc(cIGZWinGen *g)
{
	f4 = 0; f8 = 0; fc = 0; f10 = 0; f14 = 0; f18 = 0;
	gen = g;
	if (g) g->AddRef();
	InitDialog();
}
#pragma code_seg()

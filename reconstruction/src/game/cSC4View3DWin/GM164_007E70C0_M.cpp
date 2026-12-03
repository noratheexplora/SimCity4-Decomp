struct G164Clk_007E70C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void SetMode(int m); virtual char GetMode(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void V74(int a); };
struct G164Sc_007E70C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual char *GetP(); };
struct G164W_007E70C0 { void Upd(); void DoDayNight(unsigned id); };
extern char DAT_00b43dbc[];
extern char DAT_00b43c94[];
#pragma code_seg(".text$007E70C0")
void G164W_007E70C0::DoDayNight(unsigned id)
{
	G164Clk_007E70C0 *c = *(G164Clk_007E70C0**)DAT_00b43dbc;
	char *p = (*(G164Sc_007E70C0**)DAT_00b43c94)->GetP();
	c->V74(1);
	switch (id) {
	case 0xca35cb74: c->SetMode(0); break;
	case 0xca35cb76: c->SetMode(1); break;
	case 0xca35cb78: c->SetMode(2); break;
	}
	*p = c->GetMode();
	Upd();
}
#pragma code_seg()

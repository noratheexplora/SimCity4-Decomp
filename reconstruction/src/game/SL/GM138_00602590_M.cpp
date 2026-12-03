struct G138C_00602590 { void *F004e0960(); };
struct G138A_00602590 { virtual void v0(); virtual void v1(); virtual void v2(); virtual int G3(); virtual void* G4(); virtual int G5(); virtual void v6(); virtual void v7(); virtual int G8(); virtual int G9(); };
extern G138C_00602590 *DAT_00b43cbc;
extern G138A_00602590 *DAT_00b43dc4;
extern int DAT_00b43dc8, DAT_00b43dcc, DAT_00b43dd8, DAT_00b43ddc;
extern G138A_00602590 *DAT_00b43dd0;
struct G138_00602590 { bool F(); };
#pragma code_seg(".text$00602590")
bool G138_00602590::F()
{
	if (DAT_00b43cbc) {
	DAT_00b43dc4 = (G138A_00602590*)DAT_00b43cbc->F004e0960();
	DAT_00b43dc8 = DAT_00b43dc4->G3();
	DAT_00b43dcc = DAT_00b43dc4->G5();
	DAT_00b43dd0 = (G138A_00602590*)DAT_00b43dc4->G4();
	DAT_00b43dd8 = DAT_00b43dd0->G8();
	DAT_00b43ddc = DAT_00b43dd0->G9();
	return true;
	}
	return false;
}
#pragma code_seg()

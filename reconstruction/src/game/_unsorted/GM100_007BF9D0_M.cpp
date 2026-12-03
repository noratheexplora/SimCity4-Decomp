struct G100I_007BF9D0 { virtual void v0(); virtual void v1(); virtual void Release(); };
extern G100I_007BF9D0 *DAT_00b4e1dc;
struct G100B_007BF9D0 { void Shutdown(); };
struct G100V_007BF9D0 : G100B_007BF9D0 { void Shut(); };
#pragma code_seg(".text$007BF9D0")
void G100V_007BF9D0::Shut()
{
	G100I_007BF9D0 *p = DAT_00b4e1dc;
	if (p) {
		p->Release();
		DAT_00b4e1dc = 0;
	}
	Shutdown();
}
#pragma code_seg()

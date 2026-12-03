struct G100I_004B86F0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G100B_004B86F0 { void Body(); };
struct G100D_004B86F0 : G100B_004B86F0 {
	char pad[0x2c]; G100I_004B86F0 *a; G100I_004B86F0 *b;
	void DtorBody();
};
#pragma code_seg(".text$004B86F0")
void G100D_004B86F0::DtorBody()
{
	G100I_004B86F0 *p = b; if (p) p->Release();
	G100I_004B86F0 *q = a; if (q) q->Release();
	Body();
}
#pragma code_seg()

struct G115A_004FA550 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
 virtual G115A_004FA550 *Get(); };
struct G115B_004FA550 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int GetVal(); };
struct G115V_004FA550 {
	char pad[0x14]; int vol;
	bool HandleSetMasterVolume(G115A_004FA550 *m);
	void Apply_004FA180();
};
#pragma code_seg(".text$004FA550")

bool G115V_004FA550::HandleSetMasterVolume(G115A_004FA550 *m)
{
	G115B_004FA550 *p;
	if (m && (p = (G115B_004FA550 *)m->Get()) != 0) {
		p->AddRef();
		vol = p->GetVal();
		Apply_004FA180();
		p->Release();
	}
	return false;
}

#pragma code_seg()

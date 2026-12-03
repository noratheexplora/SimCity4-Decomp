struct G71_R_006C20B0 { virtual void d0(); virtual void AddRef(); virtual void Rel(); };
struct G71_006C20B0 {
	char pad[0x4c]; G71_R_006C20B0 *u;
	void SetUnit(G71_R_006C20B0 *n);
};
#pragma code_seg(".text$006C20B0")
void G71_006C20B0::SetUnit(G71_R_006C20B0 *n)
{
	if (n != u) {
		if (u) u->Rel();
		u = n;
		if (n) n->AddRef();
	}
}
#pragma code_seg()

struct G67V_005C6670 { void Dtor_005C6230(); };
struct G67N_005C6670 { int color; G67N_005C6670 *parent; G67N_005C6670 *left; G67N_005C6670 *right; int pad; G67V_005C6670 val; };
void __cdecl G67Free_0090CF63(void *p);
struct G67_005C6670 {
	void Erase(G67N_005C6670 *x);
};
#pragma code_seg(".text$005C6670")
void G67_005C6670::Erase(G67N_005C6670 *x)
{
	while (x) {
		Erase(x->right);
		G67N_005C6670 *y = x->left;
		x->val.Dtor_005C6230();
		G67Free_0090CF63(x);
		x = y;
	}
}
#pragma code_seg()

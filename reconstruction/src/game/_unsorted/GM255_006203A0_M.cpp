struct G255O_006203A0 { void Dtor_008090E0(); };
struct G255N_006203A0 { int color; G255N_006203A0 *parent; G255N_006203A0 *left; G255N_006203A0 *right; char pad[0x6c]; G255O_006203A0 *p7c; };
void __cdecl G255Free_0090CF63(void *p);
struct G255_006203A0 {
	void Erase(G255N_006203A0 *x);
};
#pragma code_seg(".text$006203A0")
void G255_006203A0::Erase(G255N_006203A0 *x)
{
	while (x) {
		Erase(x->right);
		G255N_006203A0 *y = x->left;
		if (x->p7c) x->p7c->Dtor_008090E0();
		G255Free_0090CF63(x);
		x = y;
	}
}
#pragma code_seg()

struct G68N_0063D700 { int color; G68N_0063D700 *parent; G68N_0063D700 *left; G68N_0063D700 *right; int key; void *p14; int pad[2]; void *p20; };
void __cdecl G68Free_0090CF63(void *p);
struct G68_0063D700 {
	void Erase(G68N_0063D700 *x);
};
#pragma code_seg(".text$0063D700")
void G68_0063D700::Erase(G68N_0063D700 *x)
{
	while (x) {
		Erase(x->right);
		G68N_0063D700 *y = x->left;
		if (x->p20) G68Free_0090CF63(x->p20);
		if (x->p14) G68Free_0090CF63(x->p14);
		G68Free_0090CF63(x);
		x = y;
	}
}
#pragma code_seg()

struct G255N_00622190 { int color; G255N_00622190 *parent; G255N_00622190 *left; G255N_00622190 *right; int pad[6]; };
void __cdecl G255Free_0090CF63(void *p);
struct G255_00622190 {
	void Erase(G255N_00622190 *x);
};
#pragma code_seg(".text$00622190")
void G255_00622190::Erase(G255N_00622190 *x)
{
	while (x) {
		Erase(x->right);
		G255N_00622190 *y = x->left;
		if (*(void**)((char*)x + 36)) G255Free_0090CF63(*(void**)((char*)x + 36));
		if (*(void**)((char*)x + 24)) G255Free_0090CF63(*(void**)((char*)x + 24));
		G255Free_0090CF63(x);
		x = y;
	}
}
#pragma code_seg()

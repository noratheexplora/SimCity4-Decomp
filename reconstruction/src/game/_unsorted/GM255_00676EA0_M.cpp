struct G255N_00676EA0 { int color; G255N_00676EA0 *parent; G255N_00676EA0 *left; G255N_00676EA0 *right; int pad[4]; };
void __cdecl G255Free_0090CF63(void *p);
struct G255_00676EA0 {
	void Erase(G255N_00676EA0 *x);
};
#pragma code_seg(".text$00676EA0")
void G255_00676EA0::Erase(G255N_00676EA0 *x)
{
	while (x) {
		Erase(x->right);
		G255N_00676EA0 *y = x->left;
		if (*(void**)((char*)x + 28)) G255Free_0090CF63(*(void**)((char*)x + 28));
		if (*(void**)((char*)x + 16)) G255Free_0090CF63(*(void**)((char*)x + 16));
		G255Free_0090CF63(x);
		x = y;
	}
}
#pragma code_seg()

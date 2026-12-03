struct G255N_0059BD10 { int color; G255N_0059BD10 *parent; G255N_0059BD10 *left; G255N_0059BD10 *right; int pad[5]; };
void __cdecl G255Free_0090CF63(void *p);
struct G255_0059BD10 {
	void Erase(G255N_0059BD10 *x);
};
#pragma code_seg(".text$0059BD10")
void G255_0059BD10::Erase(G255N_0059BD10 *x)
{
	while (x) {
		Erase(x->right);
		G255N_0059BD10 *y = x->left;
		if (*(void**)((char*)x + 32)) G255Free_0090CF63(*(void**)((char*)x + 32));
		if (*(void**)((char*)x + 16)) G255Free_0090CF63(*(void**)((char*)x + 16));
		G255Free_0090CF63(x);
		x = y;
	}
}
#pragma code_seg()

struct G71_N_0057C640 { G71_N_0057C640 *next; int pv; int a; };
struct G71_0057C640 {
	char pad[0x24]; int mode; G71_N_0057C640 *list;
	void M_57C5B0(void *p);
	void Set(int *v);
};
#pragma code_seg(".text$0057C640")
void G71_0057C640::Set(int *v)
{
	if (*v != mode) {
		G71_N_0057C640 *h = list;
		mode = *v;
		for (G71_N_0057C640 *n = h->next; n != h; n = n->next)
			M_57C5B0(&n->a);
	}
}
#pragma code_seg()

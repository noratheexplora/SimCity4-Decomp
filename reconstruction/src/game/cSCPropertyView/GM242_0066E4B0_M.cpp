struct V0066E4B0_0066E4B0 { unsigned key; int f4; int f8; int f12; int f16; };
struct N0066E4B0_0066E4B0 { int color; N0066E4B0_0066E4B0* parent; N0066E4B0_0066E4B0* left; N0066E4B0_0066E4B0* right; V0066E4B0_0066E4B0 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(N0066E4B0_0066E4B0* z, N0066E4B0_0066E4B0** root);
struct T0066E4B0_0066E4B0 {
	N0066E4B0_0066E4B0* head; int count;
	N0066E4B0_0066E4B0** Ins(N0066E4B0_0066E4B0** out, N0066E4B0_0066E4B0* x, N0066E4B0_0066E4B0* y, const V0066E4B0_0066E4B0* v, int w);
};
#pragma code_seg(".text$0066E4B0")
N0066E4B0_0066E4B0** T0066E4B0_0066E4B0::Ins(N0066E4B0_0066E4B0** out, N0066E4B0_0066E4B0* x, N0066E4B0_0066E4B0* y, const V0066E4B0_0066E4B0* v, int w)
{
	N0066E4B0_0066E4B0* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		N0066E4B0_0066E4B0* t = (N0066E4B0_0066E4B0*)G242_Alloc_0090CF54(0x24);
		V0066E4B0_0066E4B0* p = &t->val;
		if (p) { p->key = v->key; p->f4 = v->f4; p->f8 = v->f8; p->f12 = v->f12; p->f16 = v->f16; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		N0066E4B0_0066E4B0* t = (N0066E4B0_0066E4B0*)G242_Alloc_0090CF54(0x24);
		V0066E4B0_0066E4B0* p = &t->val;
		if (p) { p->key = v->key; p->f4 = v->f4; p->f8 = v->f8; p->f12 = v->f12; p->f16 = v->f16; }
		y->right = t;
		z = t;
		if (y == head->right)
			head->right = t;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G242_Rebal_0040D5E0(z, &head->parent);
	count++;
	*out = z;
	return out;
}
#pragma code_seg()

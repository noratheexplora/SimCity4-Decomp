struct V0047C090_0047C090 { unsigned key; };
struct N0047C090_0047C090 { int color; N0047C090_0047C090* parent; N0047C090_0047C090* left; N0047C090_0047C090* right; V0047C090_0047C090 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(N0047C090_0047C090* z, N0047C090_0047C090** root);
struct T0047C090_0047C090 {
	N0047C090_0047C090* head; int count;
	N0047C090_0047C090** Ins(N0047C090_0047C090** out, N0047C090_0047C090* x, N0047C090_0047C090* y, const V0047C090_0047C090* v, int w);
};
#pragma code_seg(".text$0047C090")
N0047C090_0047C090** T0047C090_0047C090::Ins(N0047C090_0047C090** out, N0047C090_0047C090* x, N0047C090_0047C090* y, const V0047C090_0047C090* v, int w)
{
	N0047C090_0047C090* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		N0047C090_0047C090* t = (N0047C090_0047C090*)G242_Alloc_0090CF54(0x14);
		V0047C090_0047C090* p = &t->val;
		if (p) { p->key = v->key; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		N0047C090_0047C090* t = (N0047C090_0047C090*)G242_Alloc_0090CF54(0x14);
		V0047C090_0047C090* p = &t->val;
		if (p) { p->key = v->key; }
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

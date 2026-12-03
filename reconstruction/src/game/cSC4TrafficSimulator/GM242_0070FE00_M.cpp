struct V0070FE00_0070FE00 { unsigned short key; char padend[2]; };
struct N0070FE00_0070FE00 { int color; N0070FE00_0070FE00* parent; N0070FE00_0070FE00* left; N0070FE00_0070FE00* right; V0070FE00_0070FE00 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(N0070FE00_0070FE00* z, N0070FE00_0070FE00** root);
struct T0070FE00_0070FE00 {
	N0070FE00_0070FE00* head; int count;
	N0070FE00_0070FE00** Ins(N0070FE00_0070FE00** out, N0070FE00_0070FE00* x, N0070FE00_0070FE00* y, const V0070FE00_0070FE00* v, int w);
};
#pragma code_seg(".text$0070FE00")
N0070FE00_0070FE00** T0070FE00_0070FE00::Ins(N0070FE00_0070FE00** out, N0070FE00_0070FE00* x, N0070FE00_0070FE00* y, const V0070FE00_0070FE00* v, int w)
{
	N0070FE00_0070FE00* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		N0070FE00_0070FE00* t = (N0070FE00_0070FE00*)G242_Alloc_0090CF54(0x14);
		V0070FE00_0070FE00* p = &t->val;
		if (p) { p->key = v->key; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		N0070FE00_0070FE00* t = (N0070FE00_0070FE00*)G242_Alloc_0090CF54(0x14);
		V0070FE00_0070FE00* p = &t->val;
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

struct V004322F0_004322F0 { int key; int f4; int f8; int f12; int f16; };
struct N004322F0_004322F0 { int color; N004322F0_004322F0* parent; N004322F0_004322F0* left; N004322F0_004322F0* right; V004322F0_004322F0 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(N004322F0_004322F0* z, N004322F0_004322F0** root);
struct T004322F0_004322F0 {
	N004322F0_004322F0* head; int count;
	N004322F0_004322F0** Ins(N004322F0_004322F0** out, N004322F0_004322F0* x, N004322F0_004322F0* y, const V004322F0_004322F0* v, int w);
};
#pragma code_seg(".text$004322F0")
N004322F0_004322F0** T004322F0_004322F0::Ins(N004322F0_004322F0** out, N004322F0_004322F0* x, N004322F0_004322F0* y, const V004322F0_004322F0* v, int w)
{
	N004322F0_004322F0* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		N004322F0_004322F0* t = (N004322F0_004322F0*)G242_Alloc_0090CF54(0x24);
		V004322F0_004322F0* p = &t->val;
		if (p) { p->key = v->key; p->f4 = v->f4; p->f8 = v->f8; p->f12 = v->f12; p->f16 = v->f16; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		N004322F0_004322F0* t = (N004322F0_004322F0*)G242_Alloc_0090CF54(0x24);
		V004322F0_004322F0* p = &t->val;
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

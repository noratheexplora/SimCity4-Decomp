struct V0076BA40_0076BA40 { unsigned f0; char f4; char padend[3]; };
struct N0076BA40_0076BA40 { int color; N0076BA40_0076BA40* parent; N0076BA40_0076BA40* left; N0076BA40_0076BA40* right; V0076BA40_0076BA40 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(N0076BA40_0076BA40* z, N0076BA40_0076BA40** root);
struct T0076BA40_0076BA40 {
	N0076BA40_0076BA40* head; int count;
	N0076BA40_0076BA40** Ins(N0076BA40_0076BA40** out, N0076BA40_0076BA40* x, N0076BA40_0076BA40* y, const V0076BA40_0076BA40* v, int w);
};
#pragma code_seg(".text$0076BA40")
N0076BA40_0076BA40** T0076BA40_0076BA40::Ins(N0076BA40_0076BA40** out, N0076BA40_0076BA40* x, N0076BA40_0076BA40* y, const V0076BA40_0076BA40* v, int w)
{
	N0076BA40_0076BA40* z;
	if (y == head || (w == 0 && (x != 0 || (v->f0 < y->val.f0)))) {
		N0076BA40_0076BA40* t = (N0076BA40_0076BA40*)G242_Alloc_0090CF54(0x18);
		V0076BA40_0076BA40* p = &t->val;
		if (p) { p->f0 = v->f0; p->f4 = v->f4; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		N0076BA40_0076BA40* t = (N0076BA40_0076BA40*)G242_Alloc_0090CF54(0x18);
		V0076BA40_0076BA40* p = &t->val;
		if (p) { p->f0 = v->f0; p->f4 = v->f4; }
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

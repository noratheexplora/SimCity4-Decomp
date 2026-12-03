struct S00419F40_00419F40 { int q[4]; };
struct Sub00419F40_00419F40 { int a,b,c,d,e,f,g; void Init_00419180(const Sub00419F40_00419F40* v); };
struct Val00419F40_00419F40 { int key; Sub00419F40_00419F40 s; };
struct Node00419F40_00419F40 { int color; Node00419F40_00419F40* parent; Node00419F40_00419F40* left; Node00419F40_00419F40* right; Val00419F40_00419F40 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl Rebal_0040D5E0(Node00419F40_00419F40* z, Node00419F40_00419F40** root);
struct Tree00419F40_00419F40 {
	Node00419F40_00419F40* head; int count;
	Node00419F40_00419F40** Ins(Node00419F40_00419F40** out, Node00419F40_00419F40* x, Node00419F40_00419F40* y, const Val00419F40_00419F40* v, int w);
};
#pragma code_seg(".text$00419F40")
Node00419F40_00419F40** Tree00419F40_00419F40::Ins(Node00419F40_00419F40** out, Node00419F40_00419F40* x, Node00419F40_00419F40* y, const Val00419F40_00419F40* v, int w)
{
	Node00419F40_00419F40* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		Node00419F40_00419F40* t = (Node00419F40_00419F40*)G242_Alloc_0090CF54(0x20);
		Val00419F40_00419F40* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_00419180(&v->s); }
		y->left = t; z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		Node00419F40_00419F40* t = (Node00419F40_00419F40*)G242_Alloc_0090CF54(0x20);
		Val00419F40_00419F40* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_00419180(&v->s); }
		y->right = t; z = t;
		if (y == head->right)
			head->right = t;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	Rebal_0040D5E0(z, &head->parent);
	count++;
	*out = z; return out;
}
#pragma code_seg()

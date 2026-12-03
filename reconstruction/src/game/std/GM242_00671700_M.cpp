struct S00671700_00671700 { int q[4]; };
struct Sub00671700_00671700 { int a,b,c,d,e,f,g; void Init_0066ED80(const Sub00671700_00671700* v); };
struct Val00671700_00671700 { unsigned key; Sub00671700_00671700 s; };
struct Node00671700_00671700 { int color; Node00671700_00671700* parent; Node00671700_00671700* left; Node00671700_00671700* right; Val00671700_00671700 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl Rebal_0040D5E0(Node00671700_00671700* z, Node00671700_00671700** root);
struct Tree00671700_00671700 {
	Node00671700_00671700* head; int count;
	Node00671700_00671700** Ins(Node00671700_00671700** out, Node00671700_00671700* x, Node00671700_00671700* y, const Val00671700_00671700* v, int w);
};
#pragma code_seg(".text$00671700")
Node00671700_00671700** Tree00671700_00671700::Ins(Node00671700_00671700** out, Node00671700_00671700* x, Node00671700_00671700* y, const Val00671700_00671700* v, int w)
{
	Node00671700_00671700* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		Node00671700_00671700* t = (Node00671700_00671700*)G242_Alloc_0090CF54(0x84);
		Val00671700_00671700* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_0066ED80(&v->s); }
		y->left = t; z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		Node00671700_00671700* t = (Node00671700_00671700*)G242_Alloc_0090CF54(0x84);
		Val00671700_00671700* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_0066ED80(&v->s); }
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

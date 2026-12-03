struct S005104F0_005104F0 { int q[4]; };
struct Sub005104F0_005104F0 { int a,b,c,d,e,f,g; void Init_00462F00(const Sub005104F0_005104F0* v); };
struct Val005104F0_005104F0 { unsigned key; Sub005104F0_005104F0 s; };
struct Node005104F0_005104F0 { int color; Node005104F0_005104F0* parent; Node005104F0_005104F0* left; Node005104F0_005104F0* right; Val005104F0_005104F0 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl Rebal_0040D5E0(Node005104F0_005104F0* z, Node005104F0_005104F0** root);
struct Tree005104F0_005104F0 {
	Node005104F0_005104F0* head; int count;
	Node005104F0_005104F0** Ins(Node005104F0_005104F0** out, Node005104F0_005104F0* x, Node005104F0_005104F0* y, const Val005104F0_005104F0* v, int w);
};
#pragma code_seg(".text$005104F0")
Node005104F0_005104F0** Tree005104F0_005104F0::Ins(Node005104F0_005104F0** out, Node005104F0_005104F0* x, Node005104F0_005104F0* y, const Val005104F0_005104F0* v, int w)
{
	Node005104F0_005104F0* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		Node005104F0_005104F0* t = (Node005104F0_005104F0*)G242_Alloc_0090CF54(0x20);
		Val005104F0_005104F0* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_00462F00(&v->s); }
		y->left = t; z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		Node005104F0_005104F0* t = (Node005104F0_005104F0*)G242_Alloc_0090CF54(0x20);
		Val005104F0_005104F0* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_00462F00(&v->s); }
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

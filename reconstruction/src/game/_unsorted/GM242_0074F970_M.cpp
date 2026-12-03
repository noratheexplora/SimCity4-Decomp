struct S0074F970_0074F970 { int q[4]; };
struct Sub0074F970_0074F970 { int a,b,c,d,e,f,g; void Init_0074D4F0(const Sub0074F970_0074F970* v); };
struct Val0074F970_0074F970 { unsigned key; Sub0074F970_0074F970 s; };
struct Node0074F970_0074F970 { int color; Node0074F970_0074F970* parent; Node0074F970_0074F970* left; Node0074F970_0074F970* right; Val0074F970_0074F970 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl Rebal_0040D5E0(Node0074F970_0074F970* z, Node0074F970_0074F970** root);
struct Tree0074F970_0074F970 {
	Node0074F970_0074F970* head; int count;
	Node0074F970_0074F970** Ins(Node0074F970_0074F970** out, Node0074F970_0074F970* x, Node0074F970_0074F970* y, const Val0074F970_0074F970* v, int w);
};
#pragma code_seg(".text$0074F970")
Node0074F970_0074F970** Tree0074F970_0074F970::Ins(Node0074F970_0074F970** out, Node0074F970_0074F970* x, Node0074F970_0074F970* y, const Val0074F970_0074F970* v, int w)
{
	Node0074F970_0074F970* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		Node0074F970_0074F970* t = (Node0074F970_0074F970*)G242_Alloc_0090CF54(0x84);
		Val0074F970_0074F970* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_0074D4F0(&v->s); }
		y->left = t; z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		Node0074F970_0074F970* t = (Node0074F970_0074F970*)G242_Alloc_0090CF54(0x84);
		Val0074F970_0074F970* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_0074D4F0(&v->s); }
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

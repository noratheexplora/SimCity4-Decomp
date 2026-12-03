struct S0046F050_0046F050 { int q[4]; };
struct Sub0046F050_0046F050 { int a,b,c,d,e,f,g; void Init_0046D420(const Sub0046F050_0046F050* v); };
struct Val0046F050_0046F050 { unsigned char key; Sub0046F050_0046F050 s; };
struct Node0046F050_0046F050 { int color; Node0046F050_0046F050* parent; Node0046F050_0046F050* left; Node0046F050_0046F050* right; Val0046F050_0046F050 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl Rebal_0040D5E0(Node0046F050_0046F050* z, Node0046F050_0046F050** root);
struct Tree0046F050_0046F050 {
	Node0046F050_0046F050* head; int count;
	Node0046F050_0046F050** Ins(Node0046F050_0046F050** out, Node0046F050_0046F050* x, Node0046F050_0046F050* y, const Val0046F050_0046F050* v, int w);
};
#pragma code_seg(".text$0046F050")
Node0046F050_0046F050** Tree0046F050_0046F050::Ins(Node0046F050_0046F050** out, Node0046F050_0046F050* x, Node0046F050_0046F050* y, const Val0046F050_0046F050* v, int w)
{
	Node0046F050_0046F050* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		Node0046F050_0046F050* t = (Node0046F050_0046F050*)G242_Alloc_0090CF54(0x124);
		Val0046F050_0046F050* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_0046D420(&v->s); }
		y->left = t; z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		Node0046F050_0046F050* t = (Node0046F050_0046F050*)G242_Alloc_0090CF54(0x124);
		Val0046F050_0046F050* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_0046D420(&v->s); }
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

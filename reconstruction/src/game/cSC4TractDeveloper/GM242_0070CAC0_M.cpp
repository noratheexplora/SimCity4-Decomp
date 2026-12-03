struct S0070CAC0_0070CAC0 { int q[4]; };
struct Sub0070CAC0_0070CAC0 { int a,b,c,d,e,f,g; void Init_0070C6A0(const Sub0070CAC0_0070CAC0* v); };
struct Val0070CAC0_0070CAC0 { int key; Sub0070CAC0_0070CAC0 s; };
struct Node0070CAC0_0070CAC0 { int color; Node0070CAC0_0070CAC0* parent; Node0070CAC0_0070CAC0* left; Node0070CAC0_0070CAC0* right; Val0070CAC0_0070CAC0 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl Rebal_0040D5E0(Node0070CAC0_0070CAC0* z, Node0070CAC0_0070CAC0** root);
struct Tree0070CAC0_0070CAC0 {
	Node0070CAC0_0070CAC0* head; int count;
	Node0070CAC0_0070CAC0** Ins(Node0070CAC0_0070CAC0** out, Node0070CAC0_0070CAC0* x, Node0070CAC0_0070CAC0* y, const Val0070CAC0_0070CAC0* v, int w);
};
#pragma code_seg(".text$0070CAC0")
Node0070CAC0_0070CAC0** Tree0070CAC0_0070CAC0::Ins(Node0070CAC0_0070CAC0** out, Node0070CAC0_0070CAC0* x, Node0070CAC0_0070CAC0* y, const Val0070CAC0_0070CAC0* v, int w)
{
	Node0070CAC0_0070CAC0* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		Node0070CAC0_0070CAC0* t = (Node0070CAC0_0070CAC0*)G242_Alloc_0090CF54(0x20);
		Val0070CAC0_0070CAC0* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_0070C6A0(&v->s); }
		y->left = t; z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		Node0070CAC0_0070CAC0* t = (Node0070CAC0_0070CAC0*)G242_Alloc_0090CF54(0x20);
		Val0070CAC0_0070CAC0* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_0070C6A0(&v->s); }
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

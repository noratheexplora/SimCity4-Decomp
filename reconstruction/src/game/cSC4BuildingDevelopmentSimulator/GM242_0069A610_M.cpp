struct S0069A610_0069A610 { int q[4]; };
struct Sub0069A610_0069A610 { int a,b,c,d,e,f,g; void Init_00698A80(const Sub0069A610_0069A610* v); };
struct Val0069A610_0069A610 { unsigned key; Sub0069A610_0069A610 s; };
struct Node0069A610_0069A610 { int color; Node0069A610_0069A610* parent; Node0069A610_0069A610* left; Node0069A610_0069A610* right; Val0069A610_0069A610 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl Rebal_0040D5E0(Node0069A610_0069A610* z, Node0069A610_0069A610** root);
struct Tree0069A610_0069A610 {
	Node0069A610_0069A610* head; int count;
	Node0069A610_0069A610** Ins(Node0069A610_0069A610** out, Node0069A610_0069A610* x, Node0069A610_0069A610* y, const Val0069A610_0069A610* v, int w);
};
#pragma code_seg(".text$0069A610")
Node0069A610_0069A610** Tree0069A610_0069A610::Ins(Node0069A610_0069A610** out, Node0069A610_0069A610* x, Node0069A610_0069A610* y, const Val0069A610_0069A610* v, int w)
{
	Node0069A610_0069A610* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		Node0069A610_0069A610* t = (Node0069A610_0069A610*)G242_Alloc_0090CF54(0x20);
		Val0069A610_0069A610* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_00698A80(&v->s); }
		y->left = t; z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		Node0069A610_0069A610* t = (Node0069A610_0069A610*)G242_Alloc_0090CF54(0x20);
		Val0069A610_0069A610* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_00698A80(&v->s); }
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

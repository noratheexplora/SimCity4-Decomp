struct S00673260_00673260 { int q[4]; };
struct Sub00673260_00673260 { int a,b,c,d,e,f,g; void Init_00672110(const Sub00673260_00673260* v); };
struct Val00673260_00673260 { unsigned key; Sub00673260_00673260 s; };
struct Node00673260_00673260 { int color; Node00673260_00673260* parent; Node00673260_00673260* left; Node00673260_00673260* right; Val00673260_00673260 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl Rebal_0040D5E0(Node00673260_00673260* z, Node00673260_00673260** root);
struct Tree00673260_00673260 {
	Node00673260_00673260* head; int count;
	Node00673260_00673260** Ins(Node00673260_00673260** out, Node00673260_00673260* x, Node00673260_00673260* y, const Val00673260_00673260* v, int w);
};
#pragma code_seg(".text$00673260")
Node00673260_00673260** Tree00673260_00673260::Ins(Node00673260_00673260** out, Node00673260_00673260* x, Node00673260_00673260* y, const Val00673260_00673260* v, int w)
{
	Node00673260_00673260* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		Node00673260_00673260* t = (Node00673260_00673260*)G242_Alloc_0090CF54(0x20);
		Val00673260_00673260* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_00672110(&v->s); }
		y->left = t; z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		Node00673260_00673260* t = (Node00673260_00673260*)G242_Alloc_0090CF54(0x20);
		Val00673260_00673260* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_00672110(&v->s); }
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

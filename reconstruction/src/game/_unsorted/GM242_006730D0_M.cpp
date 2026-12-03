struct S006730D0_006730D0 { int q[4]; };
struct Sub006730D0_006730D0 { int a,b,c,d,e,f,g; void Init_00672060(const Sub006730D0_006730D0* v); };
struct Val006730D0_006730D0 { unsigned key; Sub006730D0_006730D0 s; };
struct Node006730D0_006730D0 { int color; Node006730D0_006730D0* parent; Node006730D0_006730D0* left; Node006730D0_006730D0* right; Val006730D0_006730D0 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl Rebal_0040D5E0(Node006730D0_006730D0* z, Node006730D0_006730D0** root);
struct Tree006730D0_006730D0 {
	Node006730D0_006730D0* head; int count;
	Node006730D0_006730D0** Ins(Node006730D0_006730D0** out, Node006730D0_006730D0* x, Node006730D0_006730D0* y, const Val006730D0_006730D0* v, int w);
};
#pragma code_seg(".text$006730D0")
Node006730D0_006730D0** Tree006730D0_006730D0::Ins(Node006730D0_006730D0** out, Node006730D0_006730D0* x, Node006730D0_006730D0* y, const Val006730D0_006730D0* v, int w)
{
	Node006730D0_006730D0* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		Node006730D0_006730D0* t = (Node006730D0_006730D0*)G242_Alloc_0090CF54(0x20);
		Val006730D0_006730D0* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_00672060(&v->s); }
		y->left = t; z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		Node006730D0_006730D0* t = (Node006730D0_006730D0*)G242_Alloc_0090CF54(0x20);
		Val006730D0_006730D0* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_00672060(&v->s); }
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

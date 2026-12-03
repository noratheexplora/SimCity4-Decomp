struct S004A9C50_004A9C50 { int q[4]; };
struct Sub004A9C50_004A9C50 { int a,b,c,d,e,f,g; void Init_00624D60(const Sub004A9C50_004A9C50* v); };
struct Val004A9C50_004A9C50 { int key; Sub004A9C50_004A9C50 s; };
struct Node004A9C50_004A9C50 { int color; Node004A9C50_004A9C50* parent; Node004A9C50_004A9C50* left; Node004A9C50_004A9C50* right; Val004A9C50_004A9C50 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl Rebal_0040D5E0(Node004A9C50_004A9C50* z, Node004A9C50_004A9C50** root);
struct Tree004A9C50_004A9C50 {
	Node004A9C50_004A9C50* head; int count;
	Node004A9C50_004A9C50** Ins(Node004A9C50_004A9C50** out, Node004A9C50_004A9C50* x, Node004A9C50_004A9C50* y, const Val004A9C50_004A9C50* v, int w);
};
#pragma code_seg(".text$004A9C50")
Node004A9C50_004A9C50** Tree004A9C50_004A9C50::Ins(Node004A9C50_004A9C50** out, Node004A9C50_004A9C50* x, Node004A9C50_004A9C50* y, const Val004A9C50_004A9C50* v, int w)
{
	Node004A9C50_004A9C50* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		Node004A9C50_004A9C50* t = (Node004A9C50_004A9C50*)G242_Alloc_0090CF54(0x20);
		Val004A9C50_004A9C50* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_00624D60(&v->s); }
		y->left = t; z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		Node004A9C50_004A9C50* t = (Node004A9C50_004A9C50*)G242_Alloc_0090CF54(0x20);
		Val004A9C50_004A9C50* p = &t->val;
		if (p) { p->key = v->key; p->s.Init_00624D60(&v->s); }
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

struct Obj005D28C0_005D28C0 { virtual void d0(); virtual void AddRef(); };
struct V005D28C0_005D28C0 { unsigned key; Obj005D28C0_005D28C0* p; };
struct N005D28C0_005D28C0 { int color; N005D28C0_005D28C0* parent; N005D28C0_005D28C0* left; N005D28C0_005D28C0* right; V005D28C0_005D28C0 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(N005D28C0_005D28C0* z, N005D28C0_005D28C0** root);
struct T005D28C0_005D28C0 {
	N005D28C0_005D28C0* head; int count;
	N005D28C0_005D28C0** Ins(N005D28C0_005D28C0** out, N005D28C0_005D28C0* x, N005D28C0_005D28C0* y, const V005D28C0_005D28C0* v, int w);
};
#pragma code_seg(".text$005D28C0")
N005D28C0_005D28C0** T005D28C0_005D28C0::Ins(N005D28C0_005D28C0** out, N005D28C0_005D28C0* x, N005D28C0_005D28C0* y, const V005D28C0_005D28C0* v, int w)
{
	N005D28C0_005D28C0* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		N005D28C0_005D28C0* t = (N005D28C0_005D28C0*)G242_Alloc_0090CF54(0x18);
		V005D28C0_005D28C0* p = &t->val;
		if (p) { p->key = v->key; Obj005D28C0_005D28C0* o = v->p; p->p = o; if (o) o->AddRef(); }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		N005D28C0_005D28C0* t = (N005D28C0_005D28C0*)G242_Alloc_0090CF54(0x18);
		V005D28C0_005D28C0* p = &t->val;
		if (p) { p->key = v->key; Obj005D28C0_005D28C0* o = v->p; p->p = o; if (o) o->AddRef(); }
		y->right = t;
		z = t;
		if (y == head->right)
			head->right = t;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G242_Rebal_0040D5E0(z, &head->parent);
	count++;
	*out = z;
	return out;
}
#pragma code_seg()

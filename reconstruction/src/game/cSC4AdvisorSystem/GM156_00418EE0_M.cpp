struct G156R_00418EE0 { virtual void d0(); virtual void AddRef(); };
struct G156V_00418EE0 { int key; G156R_00418EE0 *ref; };
struct G156N_00418EE0;
struct G156It_00418EE0 { G156N_00418EE0 *p; };
struct G156N_00418EE0 { int color; G156N_00418EE0 *parent; G156N_00418EE0 *left; G156N_00418EE0 *right; G156V_00418EE0 val; };
void *__cdecl G156_Alloc_0090CF54(unsigned n);
void __cdecl G156_Rebal_0040D5E0(G156N_00418EE0 *z, G156N_00418EE0 **root);
struct G156_00418EE0 {
	G156N_00418EE0 *head; int count;
	G156It_00418EE0 Ins(G156N_00418EE0 *x, G156N_00418EE0 *y, const G156V_00418EE0 *v, int w);
};
#pragma code_seg(".text$00418EE0")
G156It_00418EE0 G156_00418EE0::Ins(G156N_00418EE0 *x, G156N_00418EE0 *y, const G156V_00418EE0 *v, int w)
{
	G156N_00418EE0 *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		z = (G156N_00418EE0 *)G156_Alloc_0090CF54(0x18);
		G156V_00418EE0 *p = &z->val;
		if (p) { p->key = v->key; p->ref = v->ref; if (p->ref) p->ref->AddRef(); }
		y->left = z;
		if (y == head) {
			head->parent = z;
			head->right = z;
		} else if (y == head->left)
			head->left = z;
	} else {
		z = (G156N_00418EE0 *)G156_Alloc_0090CF54(0x18);
		G156V_00418EE0 *p = &z->val;
		if (p) { p->key = v->key; p->ref = v->ref; if (p->ref) p->ref->AddRef(); }
		y->right = z;
		if (y == head->right)
			head->right = z;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G156_Rebal_0040D5E0(z, &head->parent);
	count++;
	G156It_00418EE0 r; r.p = z;
	return r;
}
#pragma code_seg()

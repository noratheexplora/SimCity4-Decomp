struct G272R_00418DB0 { virtual void d0(); virtual void d1(); virtual void Rel(); };
struct G272N_00418DB0 { int color; G272N_00418DB0 *parent, *left, *right; int pad; struct H_00418DB0 { G272R_00418DB0 *p; void Rel() { if (p) p->Rel(); } } obj; };
G272N_00418DB0 *__cdecl G272Erase_0040DAF0(G272N_00418DB0 *z, G272N_00418DB0 **root, G272N_00418DB0 **l, G272N_00418DB0 **r);
void __cdecl G272Free_0090CF63(void *p);
struct G272_00418DB0 {
	G272N_00418DB0 *head; int count;
	void M(G272N_00418DB0 *it);
};
#pragma code_seg(".text$00418DB0")
void G272_00418DB0::M(G272N_00418DB0 *it)
{
	G272N_00418DB0 *h = head;
	G272N_00418DB0 *r = G272Erase_0040DAF0(it, &h->parent, &h->left, &h->right);
	r->obj.Rel();
	if (r) G272Free_0090CF63(r);
	count = count - 1;
}
#pragma code_seg()

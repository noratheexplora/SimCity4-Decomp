struct G272R_0049A3D0 { virtual void d0(); virtual void d1(); virtual void Rel(); };
struct G272N_0049A3D0 { int color; G272N_0049A3D0 *parent, *left, *right; };
G272N_0049A3D0 *__cdecl G272Erase_0040DAF0(G272N_0049A3D0 *z, G272N_0049A3D0 **root, G272N_0049A3D0 **l, G272N_0049A3D0 **r);
void __cdecl G272Free_0090CF63(void *p);
struct G272T_0049A3D0 {
	G272N_0049A3D0 *head; int count;
	void Find_00497520(G272N_0049A3D0 **out, G272R_0049A3D0 **key);
};
struct G272_0049A3D0 {
	char pad[0x148]; G272T_0049A3D0 t;
	void M(G272R_0049A3D0 *o);
};
#pragma code_seg(".text$0049A3D0")
void G272_0049A3D0::M(G272R_0049A3D0 *o)
{
	G272T_0049A3D0 *tp = &t;
	G272N_0049A3D0 *it0;
	tp->Find_00497520(&it0, &o);
	G272N_0049A3D0 *it = it0;
	if (it != tp->head) {
		o->Rel();
		G272N_0049A3D0 *h = tp->head;
		G272N_0049A3D0 *r = G272Erase_0040DAF0(it, &h->parent, &h->left, &h->right);
		if (r) G272Free_0090CF63(r);
		tp->count--;
	}
}
#pragma code_seg()

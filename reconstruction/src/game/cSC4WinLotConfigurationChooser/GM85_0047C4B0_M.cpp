struct G85R_0047C4B0 { virtual void d0(); virtual void d1(); virtual void Rel(); };
struct G85N_0047C4B0 { int color; G85N_0047C4B0 *parent, *left, *right; };
G85N_0047C4B0 *__cdecl G85Erase_0040DAF0(G85N_0047C4B0 *z, G85N_0047C4B0 **root, G85N_0047C4B0 **l, G85N_0047C4B0 **r);
void __cdecl G85Free_0090CF63(void *p);
struct G85T_0047C4B0 {
	G85N_0047C4B0 *head; int count;
	void Find_00497520(G85N_0047C4B0 **out, G85R_0047C4B0 **key);
};
struct G85_0047C4B0 {
	char pad[0x140]; G85T_0047C4B0 t;
	void M(G85R_0047C4B0 *o);
};
#pragma code_seg(".text$0047C4B0")
void G85_0047C4B0::M(G85R_0047C4B0 *o)
{
	G85T_0047C4B0 *tp = &t;
	G85N_0047C4B0 *it0;
	tp->Find_00497520(&it0, &o);
	G85N_0047C4B0 *it = it0;
	if (it != tp->head) {
		o->Rel();
		G85N_0047C4B0 *h = tp->head;
		G85N_0047C4B0 *r = G85Erase_0040DAF0(it, &h->parent, &h->left, &h->right);
		if (r) G85Free_0090CF63(r);
		tp->count--;
	}
}
#pragma code_seg()

struct G161O_00584B30 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G161D_00584B30 {
	void *p;
	G161O_00584B30 *o;
	int c;
	int a;
	int b;
};
struct G161N_00584B30 {
	G161N_00584B30 *next, *prev;
	G161D_00584B30 d;
};
struct G161Pool_00584B30 { void F005bb9e0(void *p); };
void __cdecl G161Del_0090cf63(void *p);
struct G161_00584B30 {
	char pad0[0x10];
	G161N_00584B30 *head;
	char pad14[0x20];
	G161Pool_00584B30 pool;
	void F00584740(int a, int b, int c);
	void DeleteParticle(G161D_00584B30 *key);
};
#pragma code_seg(".text$00584B30")
void G161_00584B30::DeleteParticle(G161D_00584B30 *key)
{
	G161N_00584B30 *h = head;
	for (G161N_00584B30 *n = h->next; n != h; n = n->next) {
		G161D_00584B30 *d = &n->d;
		if (key == d) {
			if ((d->a | d->b) >= 0)
				F00584740(d->a, d->b, d->c);
			if (d->p)
				pool.F005bb9e0(d->p);
			G161N_00584B30 *nx = n->next;
			G161N_00584B30 *pv = n->prev;
			pv->next = nx;
			nx->prev = pv;
			{ G161O_00584B30 *o = n->d.o; if (o) o->Release(); }
			G161Del_0090cf63(n);
			return;
		}
	}
}
#pragma code_seg()




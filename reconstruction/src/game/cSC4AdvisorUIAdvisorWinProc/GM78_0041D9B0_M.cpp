struct G78V_0041D9B0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G78N_0041D9B0 { G78N_0041D9B0 *next, *prev; G78V_0041D9B0 *val; };
void __cdecl G78Free_0090CF63(void *);
struct G78_0041D9B0 {
	char pad[0x60]; G78N_0041D9B0 *head;
	void Remove(G78V_0041D9B0 *v);
};
#pragma code_seg(".text$0041D9B0")
void G78_0041D9B0::Remove(G78V_0041D9B0 *v)
{
	G78N_0041D9B0 *h = head;
	for (G78N_0041D9B0 *n = h->next; n != h; n = n->next) {
		if (n->val == v) {
			G78N_0041D9B0 *x = n->next;
			G78N_0041D9B0 *p = n->prev;
			p->next = x;
			x->prev = p;
			G78V_0041D9B0 *o = n->val;
			if (o) o->Release();
			G78Free_0090CF63(n);
			return;
		}
	}
}
#pragma code_seg()

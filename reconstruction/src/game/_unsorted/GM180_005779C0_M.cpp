void __cdecl G180_Free_005779C0(void *p);   // 0x0090CF63
struct G180_N_005779C0 { G180_N_005779C0 *next; G180_N_005779C0 *prev; unsigned val; };
struct G180_Sub_005779C0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void A(unsigned v);
	virtual void B(unsigned v);
};
struct G180_M_005779C0
{
	void *vt;
	char pad4[4];
	G180_Sub_005779C0 sub;
	char pad[0x1c - 8 - sizeof(G180_Sub_005779C0)];
	G180_N_005779C0 *l1;
	G180_N_005779C0 *l2;
	void F();
};
#pragma code_seg(".text$005779C0")
void G180_M_005779C0::F()
{
	G180_N_005779C0 *p;
	G180_N_005779C0 *h = l1;
	for (p = h->next; p != h; p = p->next)
		sub.A(p->val);
	p = l1->next;
	while (p != l1) {
		G180_N_005779C0 *q = p;
		p = p->next;
		G180_Free_005779C0(q);
	}
	l1->next = l1;
	l1->prev = l1;
	h = l2;
	for (p = h->next; p != h; p = p->next)
		sub.B(p->val);
	p = l2->next;
	while (p != l2) {
		G180_N_005779C0 *q = p;
		p = p->next;
		G180_Free_005779C0(q);
	}
	l2->next = l2;
	l2->prev = l2;
}
#pragma code_seg()

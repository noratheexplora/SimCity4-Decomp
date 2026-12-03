//@@block 00625860
struct G122N_00625860 { G122N_00625860 *next; unsigned key; int val; };
struct G122T_00625860 {
	int pad;
	struct Vec { G122N_00625860 **bb, **be; unsigned size() const { return be - bb; } G122N_00625860 *&operator[](unsigned i) { return bb[i]; } } buckets;
	G122N_00625860 *Find(unsigned k) {
		unsigned n = buckets.size();
		unsigned idx = k % n;
		G122N_00625860 *p = buckets[idx];
		for (; p; p = p->next)
			if (p->key == k)
				break;
		return p;
	}
};
struct G122O_00625860 { char pad[0x3c]; G122T_00625860 t; };
struct G122_00625860 {
	char pad[0x358]; G122O_00625860 *o;
	int *Get(unsigned k);
};
#pragma code_seg(".text$00625860")
int *G122_00625860::Get(unsigned k)
{
	G122T_00625860 *t = &o->t;
	G122N_00625860 *n = t->buckets[k % t->buckets.size()];
	while (n)
	{
		if (n->key == k)
		{
			break;
		}
		G122N_00625860 *c_1 = n->next;
		n = c_1;
	}
	G122N_00625860 *c_2 = n;
	if (c_2 == 0)
	{
		return 0;
	}
	else
	{
		return &c_2->val;
	}
}
#pragma code_seg()






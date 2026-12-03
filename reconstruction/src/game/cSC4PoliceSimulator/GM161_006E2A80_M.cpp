struct G161O_006E2A80 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void *Get(); };
struct G161N_006E2A80 { G161N_006E2A80 *next, *prev; G161O_006E2A80 *obj; };
struct G161P_006E2A80 { char pad[0xe0]; int amt; char pade4[0x124 - 0xe4]; float rate; void F006e1240(); void F006e2570(); void F006e11f0(); void F006e1190(); };
void __cdecl G161Get_005fd480(void *o, unsigned id, void *out);
struct G161_006E2A80 {
	char pad0[0xcc];
	G161N_006E2A80 *list;
	char padd0[8];
	int amt2;
	void F00407990();
	void DoMonthlySimulation();
};
#pragma code_seg(".text$006E2A80")
void G161_006E2A80::DoMonthlySimulation()
{
	F00407990();
	G161P_006E2A80 *p = (G161P_006E2A80 *)((char *)this - 8);
	float f = (float)amt2 * p->rate + 12582912.0f;
	int d = *(int *)&f - 0x4b400000;
	if (d != 0) {
		p->amt -= d;
		if (p->amt < 0) p->amt = 0;
		p->F006e1240();
	}
	p->F006e2570();
	G161N_006E2A80 *h = list;
	G161N_006E2A80 *n = h->next;
	while (n != h) {
		G161N_006E2A80 *c = n;
		n = n->next;
		void *o = c->obj->Get();
		int a = 0, b = 0, e = 0;
		G161Get_005fd480(o, 0x48d71ee0, &a);
		G161Get_005fd480(o, 0x48d71ee1, &b);
		G161Get_005fd480(o, 0x48d71ee4, &e);
	}
	p->F006e11f0();
	p->F006e1190();
}
#pragma code_seg()

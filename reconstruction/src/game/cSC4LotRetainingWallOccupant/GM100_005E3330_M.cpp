struct G100P_005E3330 { void *next; int pad; void *head; int cnt; };
struct G100H_005E3330 { int pad; G100P_005E3330 *p; void **Refill(); };
extern G100H_005E3330 DAT_00b0a8ac;
struct G100T_005E3330 {
	G100T_005E3330();
	void *operator new(unsigned)
	{
		void **n = (void **)DAT_00b0a8ac.p->head;
		if (!n) { n = DAT_00b0a8ac.Refill(); }
		DAT_00b0a8ac.p->head = *n;
		DAT_00b0a8ac.p->cnt++;
		return n;
	}
};
#pragma code_seg(".text$005E3330")
G100T_005E3330 *G100F_005E3330() { return new G100T_005E3330; }
#pragma code_seg()

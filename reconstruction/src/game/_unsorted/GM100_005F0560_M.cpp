struct G100P_005F0560 { void *next; int pad; void *head; int cnt; };
struct G100H_005F0560 { int pad; G100P_005F0560 *p; void **Refill(); };
extern G100H_005F0560 DAT_00b0a8fc;
struct G100B1_005F0560 { virtual void a(); };
struct G100B2_005F0560 { virtual void b(); };
struct G100T_005F0560 : G100B1_005F0560, G100B2_005F0560 {
	G100T_005F0560();
	void *operator new(unsigned)
	{
		void **n = (void **)DAT_00b0a8fc.p->head;
		if (!n) { n = DAT_00b0a8fc.Refill(); }
		DAT_00b0a8fc.p->head = *n;
		DAT_00b0a8fc.p->cnt++;
		return n;
	}
};
#pragma code_seg(".text$005F0560")
G100B2_005F0560 *G100F_005F0560() { return new G100T_005F0560; }
#pragma code_seg()

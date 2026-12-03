struct G191N_005171D0 { G191N_005171D0 *next, *prev; int *val; };
struct G191C_005171D0 { virtual void v0(); };
struct G191Q_005171D0 {
	char a, b, c, d;
};
struct G191V_005171D0 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
	virtual G191Q_005171D0 *Get();
};
void __cdecl FUN_0090cf63(void *);
struct G191_005171D0 {
	G191N_005171D0 **first, **last;
	void Remove(G191V_005171D0 *ctl);
};
#pragma code_seg(".text$005171D0")
void G191_005171D0::Remove(G191V_005171D0 *ctl)
{
	G191N_005171D0 **it = first;
	if (it != last) {
		do {
			G191N_005171D0 *n = (*it)->next;
			if (n != *it) {
				do {
					if ((G191V_005171D0 *)n->val == ctl) {
						G191N_005171D0 *nx = n->next;
						G191N_005171D0 *pv = n->prev;
						pv->next = nx;
						nx->prev = pv;
						FUN_0090cf63(n);
						n = nx;
					} else
						n = n->next;
				} while (n != *it);
			}
			++it;
		} while (it != last);
	}
	G191Q_005171D0 *q = ctl->Get();
	q->a = 0; q->b = 0; q->c = 0; q->d = 0;
}
#pragma code_seg()

struct G103G_Str_004974C0 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
	virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
	virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
	virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
	virtual void V70(int n);
};
struct G103G_Node_004974C0 { G103G_Node_004974C0 *next, *prev; G103G_Str_004974C0 val; };
void __cdecl G103G_Free90cf63(void *p);
struct G103G_004974C0 {
	G103G_Node_004974C0 *head;
	void pop_front();
};
#pragma code_seg(".text$004974C0")
void G103G_004974C0::pop_front()
{
	G103G_Node_004974C0 *n = head->next;
	G103G_Node_004974C0 *x = n->next;
	G103G_Node_004974C0 *p = n->prev;
	p->next = x;
	x->prev = p;
	n->val.V70(0);
	G103G_Free90cf63(n);
}
#pragma code_seg()

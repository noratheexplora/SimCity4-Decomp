struct G100L_0068FF80 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void *Line(int x);
};
struct G100I_0068FF80 { int a, b; };
struct G100B_0068FF80 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual G100L_0068FF80 *Find(int id);
	void *GetLineItemFromBudgetItem(G100I_0068FF80 *it);
};
#pragma code_seg(".text$0068FF80")
void *G100B_0068FF80::GetLineItemFromBudgetItem(G100I_0068FF80 *it)
{
	G100L_0068FF80 *l = Find(it->a);
	if (l) return l->Line(it->b);
	return 0;
}
#pragma code_seg()

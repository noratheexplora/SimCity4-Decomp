struct G67I_0043F500 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual int v25();
};
struct G67J_0043F500 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual G67I_0043F500 *v9();
};
struct G67_0043F500 {
	char pad[0x40]; G67J_0043F500 *p;
	bool F();
};
#pragma code_seg(".text$0043F500")
bool G67_0043F500::F()
{
	G67J_0043F500 *a = p;
	if (a) {
		G67I_0043F500 *q = a->v9();
		if (q) return q->v25() != 0;
	}
	return true;
}
#pragma code_seg()

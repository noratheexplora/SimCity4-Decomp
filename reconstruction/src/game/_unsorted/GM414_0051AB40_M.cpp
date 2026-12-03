struct A51AB40_0051AB40 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
	virtual void *Get(int x); };
struct S51AB40_0051AB40 { char pad[0x44]; A51AB40_0051AB40 *p; bool F_0051a350(void *q, int x); bool M(int a, int b); };
#pragma code_seg(".text$0051AB40")
bool S51AB40_0051AB40::M(int a, int b)
{
	if (p) {
		void *q = p->Get(a);
		if (q)
			return F_0051a350(q, b);
	}
	return false;
}
#pragma code_seg()


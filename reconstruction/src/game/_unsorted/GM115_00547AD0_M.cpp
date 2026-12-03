struct G115X_00547AD0 {
	virtual void v0(); virtual void AddRef(); virtual void Release();
	virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void SetVal(int v);
};
struct G115C_00547AD0 {
	char p0[0x278]; char mode;
	char p1[0x290 - 0x279]; G115X_00547AD0 *ref;
	void SetRef(G115X_00547AD0 *r, bool flag);
};
#pragma code_seg(".text$00547AD0")
void G115C_00547AD0::SetRef(G115X_00547AD0 *r, bool flag)
{
	int k = 2;
	if (mode == 2)
		k = 1;
	else if (flag)
		k = 3;
	if (ref)
		ref->SetVal(-k);
	G115X_00547AD0 *old = ref;
	if (r != old) {
		if (r)
			r->AddRef();
		ref = r;
		if (old)
			old->Release();
	}
	if (ref)
		ref->SetVal(k);
}
#pragma code_seg()

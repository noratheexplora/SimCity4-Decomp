struct X361d_0048F4D0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct R361d_0048F4D0 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void M14(X361d_0048F4D0 *p); };
struct C361d_0048F4D0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual void v32();
	virtual void M84(unsigned a, unsigned b, X361d_0048F4D0 **arr, int cnt, int *n);
};
struct B361d_0048F4D0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16();
	virtual void M44(unsigned a, unsigned b, X361d_0048F4D0 **arr, int cnt, int *n);
};
struct O361d_0048F4D0 {
	virtual bool Q(unsigned id, C361d_0048F4D0 **out);
	virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual unsigned M1C();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18();
	virtual R361d_0048F4D0 *M4C();
};
struct K361d_0048F4D0 { bool F(O361d_0048F4D0 *o, unsigned a, unsigned b); };
#pragma code_seg(".text$0048F4D0")
bool K361d_0048F4D0::F(O361d_0048F4D0 *o, unsigned a, unsigned b)
{
	X361d_0048F4D0 *arr[10];
	int n = 0;
	if (o->M1C() == 0x2890d4de) {
		B361d_0048F4D0 *p = (B361d_0048F4D0 *)((char *)o - 8);
		p->M44(a, b, arr, 10, &n);
	} else {
		C361d_0048F4D0 *c;
		if (o->Q(0xa821ef94, &c)) {
			c->M84(a, b, arr, 10, &n);
			((X361d_0048F4D0 *)c)->Release();
		}
	}
	R361d_0048F4D0 *r = o->M4C();
	if (r) r->AddRef();
	int i = 0;
	if (n > 0) {
		do {
			r->M14(arr[i]);
			arr[i]->Release();
			++i;
		} while (i < n);
	}
	bool ok = n > 0;
	if (r) r->Release();
	return ok;
}
#pragma code_seg()


struct G178_R_0048F5B0 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void M14(void *p); };
struct G178_X_0048F5B0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G178_O_0048F5B0 {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual int M1C();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual G178_R_0048F5B0 *M4C();
	virtual void v20();
	virtual void v21();
	virtual void v22();
	virtual void v23();
	virtual void v24();
	virtual void v25();
	virtual void v26();
	virtual void v27();
	virtual void v28();
	virtual void v29();
	virtual void v30();
	virtual void v31();
	virtual void v32();
	virtual void v33();
	virtual void v34();
	virtual void v35();
	virtual void M90(unsigned a, unsigned b, G178_X_0048F5B0 **arr, int cnt, int *n);
};
struct G178_C_0048F5B0 {
	bool F(G178_O_0048F5B0 *o, unsigned a, unsigned b);
};
#pragma code_seg(".text$0048F5B0")
bool G178_C_0048F5B0::F(G178_O_0048F5B0 *o, unsigned a, unsigned b)
{
	int n = 0;
	G178_X_0048F5B0 *arr[10];
	if (o->M1C() == 0x2a183167 || o->M1C() == 0x8a13918a)
		o->M90(a, b, arr, 10, &n);
	G178_R_0048F5B0 *r = o->M4C();
	if (r) r->AddRef();
	for (int i = 0; i < n; i++) {
		r->M14(arr[i]);
		arr[i]->Release();
	}
	bool res = n > 0;
	if (r) r->Release();
	return res;
}
#pragma code_seg()

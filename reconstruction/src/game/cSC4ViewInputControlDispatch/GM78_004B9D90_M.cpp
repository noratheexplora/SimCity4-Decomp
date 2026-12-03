struct G78O_004B9D90 {
	virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void V6(int);
};
struct G78_004B9D90 {
	char pad[0x5c]; G78O_004B9D90 *m;
	void Set(G78O_004B9D90 *p);
};
#pragma code_seg(".text$004B9D90")
void G78_004B9D90::Set(G78O_004B9D90 *p)
{
	if (p == m) return;
	if (m) {
		m->V6(1);
		m->Release();
		m = 0;
	}
	m = p;
	if (p) {
		p->AddRef();
		m->V6(3);
	}
}
#pragma code_seg()

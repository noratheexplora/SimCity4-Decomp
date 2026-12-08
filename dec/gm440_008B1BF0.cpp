template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define FLD(t, o) (*(t *)((char *)this + (o)))
struct cIRel { virtual void v0(); virtual void v1(); virtual void Release(); };
struct cSvcReg : Fill<6> { virtual void Reg(void *p, unsigned id) = 0; };
struct cSvcMgr : Fill<5> { virtual void Q(unsigned a, unsigned b, void *out) = 0; };
struct SvcP { cSvcReg *p; ~SvcP(); };
struct cVec150 { void Clear(); };
cSvcMgr *GetSvcMgr8793EC();
struct cDbgWinX {
	bool Base99BC31();
	void SetA(int);
	void SetB(int);
	void SetC(int);
	void *Base99A804();
	void *Shutdown8B1BF0();
};
#pragma code_seg(".text$008B1BF0")
void *cDbgWinX::Shutdown8B1BF0() {
	if (Base99BC31()) {
		SetA(0);
		SetB(0);
		SetC(0);
		if (FLD(cIRel *, 0x12c)) {
			cIRel *t = FLD(cIRel *, 0x12c);
			FLD(cIRel *, 0x12c) = 0;
			t->Release();
		}
		if (FLD(cIRel *, 0x134)) {
			cIRel *t = FLD(cIRel *, 0x134);
			FLD(cIRel *, 0x134) = 0;
			t->Release();
		}
		if (FLD(cIRel *, 0x13c)) {
			cIRel *t = FLD(cIRel *, 0x13c);
			FLD(cIRel *, 0x13c) = 0;
			t->Release();
		}
		((cVec150 *)((char *)this + 0x150))->Clear();
		{
			SvcP svc;
			svc.p = 0;
			cSvcMgr *m = GetSvcMgr8793EC();
			if (m)
				m->Q(0x04fa845b, 0x652294c7, &svc.p);
			if (svc.p) {
				svc.p->Reg(this ? (char *)this + 0x128 : 0, 0xcba990d3);
				svc.p->Reg(this ? (char *)this + 0x128 : 0, 0xebaaf9be);
				svc.p->Reg(this ? (char *)this + 0x128 : 0, 0x8bd13ee2);
			}
		}
	}
	return Base99A804();
}
#pragma code_seg()


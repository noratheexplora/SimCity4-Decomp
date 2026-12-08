struct G164P_004FA1F0 { virtual void v0(); virtual void v1(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual unsigned V24(unsigned a); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual unsigned V38(unsigned a); virtual void v15(); virtual void v16(); virtual void v17(); virtual bool V48(); virtual unsigned V4c(); };
struct G164E_004FA1F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual G164P_004FA1F0 *V18(); };
struct G164M_004FA1F0 { void Start(unsigned a); bool Handle(G164E_004FA1F0 *e); };
//@@block 004FA1F0
#pragma code_seg(".text$004FA1F0")
bool G164M_004FA1F0::Handle(G164E_004FA1F0 *e)
{
	if (!e) return false;
	G164P_004FA1F0 *p = e->V18();
	if (p) {
		p->v1();
		unsigned x = 0;
		if (p->V48()) x = p->V4c();
		unsigned y = p->V38(x);
		Start(p->V24(y));
		p->Release();
		return true;
	}
	return false;
}
#pragma code_seg()




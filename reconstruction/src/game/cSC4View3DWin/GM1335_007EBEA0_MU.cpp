//@@block 007EBEA0
#include <vector>
struct G161B2_007EBEA0_007EBEA0 { virtual void b2_007EBEA0(); };
struct G161C_007EBEA0_007EBEA0 {
	virtual void v0_007EBEA0();
	virtual void AddRef();
	virtual void v2_007EBEA0();
	virtual bool Ok();
	virtual void v4();
	virtual void v5_007EBEA0();
	virtual void v6_007EBEA0();
	virtual void v7_007EBEA0();
	virtual void v8_007EBEA0();
	virtual void v9_007EBEA0();
	virtual void SetOwner(G161B2_007EBEA0_007EBEA0 *o);
	virtual void v11_007EBEA0();
	virtual void v12_007EBEA0();
	virtual void v13_007EBEA0();
	virtual void v14_007EBEA0();
	virtual void v15_007EBEA0();
	virtual void v16_007EBEA0();
	virtual void v17_007EBEA0();
	virtual void v18_007EBEA0();
	virtual void v19_007EBEA0();
	virtual void v20_007EBEA0();
	virtual void v21_007EBEA0();
	virtual void v22_007EBEA0();
	virtual void Added();
};
struct G161V_007EBEA0_007EBEA0 {
	G161C_007EBEA0_007EBEA0 **begin, **finish, **eos;
	void F0051ca60_007EBEA0(G161C_007EBEA0_007EBEA0 **pos, G161C_007EBEA0_007EBEA0 **val, G161C_007EBEA0_007EBEA0 **tag, int n, int m);
};
struct G161P_007EBEA0_007EBEA0 { virtual void p0_007EBEA0(); int a, b; };
struct G161_007EBEA0_007EBEA0 : G161P_007EBEA0_007EBEA0, G161B2_007EBEA0_007EBEA0 {
	char pad[0x140 - 0x10];
	std::vector<G161C_007EBEA0_007EBEA0 *> v;
	bool AddPersistentViewInputControl(G161C_007EBEA0_007EBEA0 *c);
};
#pragma code_seg(".text$007EBEA0")
bool G161_007EBEA0_007EBEA0::AddPersistentViewInputControl(G161C_007EBEA0_007EBEA0 *p)
{
    G161C_007EBEA0_007EBEA0 *c = p;
    if (c && c->Ok())
    {
        c->SetOwner(this);
        c->AddRef();
        v.push_back(p);
        c->Added();
    }
    return true;
}
#pragma code_seg()




